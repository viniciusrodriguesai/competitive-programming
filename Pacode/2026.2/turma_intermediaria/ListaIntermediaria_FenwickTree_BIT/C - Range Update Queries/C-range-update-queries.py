import sys


def main() -> None:
    data = list(map(int, sys.stdin.buffer.read().split()))
    size, query_count = data[0], data[1]
    values = data[2 : 2 + size]
    tree = [0] * (size + 1)

    previous = 0
    for index, value in enumerate(values, 1):
        difference = value - previous
        previous = value
        current = index
        while current <= size:
            tree[current] += difference
            current += current & -current

    def add(index: int, value: int) -> None:
        while index <= size:
            tree[index] += value
            index += index & -index

    position = 2 + size
    output: list[str] = []

    for _ in range(query_count):
        query_type = data[position]
        position += 1
        if query_type == 1:
            left, right, value = data[position : position + 3]
            position += 3
            add(left, value)
            if right < size:
                add(right + 1, -value)
        else:
            index = data[position]
            position += 1
            total = 0
            while index > 0:
                total += tree[index]
                index -= index & -index
            output.append(str(total))

    sys.stdout.write("\n".join(output))


if __name__ == "__main__":
    main()
