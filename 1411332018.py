n = int(input())

for _ in range(n):
    m = int(input())
    ans = 0
    
    for _ in range(m):
        a, b, c = map(int, input().split())
        ans += a * c
        
    print(ans)