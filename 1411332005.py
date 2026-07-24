import sys


def calculate_bonus(size, animals, eco):
    # 平均空間 (size / animals) × 環保等級 × 動物數,animals 會約掉
    return size * eco


def main():
    input = sys.stdin.readline

    n = int(input())

    for _ in range(n):
        f = int(input())
        total = 0

        for _ in range(f):
            size, animals, eco = map(int, input().split())
            total += calculate_bonus(size, animals, eco)

        print(total)


if __name__ == "__main__":
    main()