import heapq
import sys


def main() -> None:
    heap: list[int] = []
    answer: list[str] = []

    for line in sys.stdin.buffer:
        command = line.split()
        if not command:
            continue
        if command[0] == b"insert":
            heapq.heappush(heap, -int(command[1]))
        elif command[0] == b"extract":
            answer.append(str(-heapq.heappop(heap)))
        else:  # end
            break

    sys.stdout.write("\n".join(answer))


if __name__ == "__main__":
    main()
