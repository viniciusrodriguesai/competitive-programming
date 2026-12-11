import sys


def main() -> None:
    data = list(map(int, sys.stdin.buffer.read().split()))
    size = data[0]
    numbers = data[1:]

    answer = numbers[size - 1 :: -2] + numbers[size % 2 :: 2]
    print(*answer)


if __name__ == "__main__":
    main()
