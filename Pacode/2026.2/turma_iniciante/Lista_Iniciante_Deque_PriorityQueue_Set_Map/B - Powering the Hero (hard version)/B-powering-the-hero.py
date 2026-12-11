import heapq
import sys


def main() -> None:
    data = list(map(int, sys.stdin.buffer.read().split()))
    iterator = iter(data)
    test_cases = next(iterator)
    answers: list[str] = []

    for _ in range(test_cases):
        card_count = next(iterator)
        bonuses: list[int] = []
        total_power = 0

        for _ in range(card_count):
            power = next(iterator)
            if power > 0:
                heapq.heappush(bonuses, -power)
            elif bonuses:
                total_power -= heapq.heappop(bonuses)

        answers.append(str(total_power))

    sys.stdout.write("\n".join(answers))


if __name__ == "__main__":
    main()
