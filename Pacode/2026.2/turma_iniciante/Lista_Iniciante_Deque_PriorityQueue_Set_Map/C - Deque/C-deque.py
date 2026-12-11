import sys


def main() -> None:
    data = list(map(int, sys.stdin.buffer.read().split()))
    query_count = data[0]
    values = [0] * (2 * query_count + 5)
    left = query_count + 2
    right = left
    position = 1
    answer: list[str] = []

    for _ in range(query_count):
        operation = data[position]
        position += 1

        if operation == 0:
            side = data[position]
            value = data[position + 1]
            position += 2
            if side == 0:
                left -= 1
                values[left] = value
            else:
                values[right] = value
                right += 1
        elif operation == 1:
            index = data[position]
            position += 1
            answer.append(str(values[left + index]))
        else:
            side = data[position]
            position += 1
            if side == 0:
                left += 1
            else:
                right -= 1

    sys.stdout.write("\n".join(answer))


if __name__ == "__main__":
    main()
