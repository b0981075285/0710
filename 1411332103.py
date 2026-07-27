import sys


<<<<<<< HEAD
def main():
    input = sys.stdin.readline

=======
def calculate_bonus(size, animals, eco):
    # Hint: 順序問題
    return (size // animals) * eco * animals


def main():
>>>>>>> origin/chang/name
    n = int(input())

    for _ in range(n):
        f = int(input())
        total = 0

        for _ in range(f):
            size, animals, eco = map(int, input().split())
<<<<<<< HEAD
            # Hint: not every value in an input record changes the premium.
            total += size * animals * eco
=======
            total += calculate_bonus(size, animals, eco)
>>>>>>> origin/chang/name

        print(total)


if __name__ == "__main__":
<<<<<<< HEAD
    main()
=======
    main()
>>>>>>> origin/chang/name
