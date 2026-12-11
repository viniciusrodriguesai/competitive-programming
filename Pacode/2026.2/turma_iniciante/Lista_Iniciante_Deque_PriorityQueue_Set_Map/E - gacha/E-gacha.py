import sys


def main() -> None:
    data = sys.stdin.buffer.read().split()
    item_count = int(data[0])
    print(len(set(data[1 : item_count + 1])))


if __name__ == "__main__":
    main()
