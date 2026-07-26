import sys

#1111
def main():
    input = sys.stdin.readline
    n = int(input())

    for _ in range(n):
        f = int(input())
        total = 0

        for _ in range(f):
            size, animals, eco = map(int, input().split())
            # 提示：數學約分後公式為 size * eco
            total += size * eco

        print(total)  # 每算完一組農夫，就印出該組的 total


if __name__ == "__main__":
    main()
