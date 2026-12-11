import bisect
import sys


def main() -> None:
    tokens = sys.stdin.buffer.read().split()
    size, query_count = int(tokens[0]), int(tokens[1])
    salaries = list(map(int, tokens[2 : 2 + size]))
    position = 2 + size
    queries: list[tuple[bytes, int, int]] = []
    coordinates = salaries[:]

    for _ in range(query_count):
        query_type = tokens[position]
        first = int(tokens[position + 1])
        second = int(tokens[position + 2])
        position += 3
        queries.append((query_type, first, second))
        if query_type == b"!":
            coordinates.append(second)

    coordinates = sorted(set(coordinates))
    tree = [0] * (len(coordinates) + 1)

    def add(index: int, value: int) -> None:
        index += 1
        while index < len(tree):
            tree[index] += value
            index += index & -index

    def prefix_sum(end: int) -> int:
        total = 0
        while end > 0:
            total += tree[end]
            end -= end & -end
        return total

    for salary in salaries:
        add(bisect.bisect_left(coordinates, salary), 1)

    output: list[str] = []
    for query_type, first, second in queries:
        if query_type == b"!":
            employee = first - 1
            add(bisect.bisect_left(coordinates, salaries[employee]), -1)
            salaries[employee] = second
            add(bisect.bisect_left(coordinates, second), 1)
        else:
            left = bisect.bisect_left(coordinates, first)
            right = bisect.bisect_right(coordinates, second)
            output.append(str(prefix_sum(right) - prefix_sum(left)))

    sys.stdout.write("\n".join(output))


if __name__ == "__main__":
    main()
