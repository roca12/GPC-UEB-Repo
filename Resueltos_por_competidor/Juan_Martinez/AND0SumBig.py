'''
 * Autor: Juan Martinez
 * Problema: AND 0, Sum Big (1514B)
 * Juez online: Codeforces
 * Veredicto: Accepted
 * Url: https://codeforces.com/problemset/problem/1514/B
 * Difficulty: 1200
'''
t = int(input())
while t > 0:
    t -= 1
    n, k = map(int, input().split())
    print(int(pow(n, k) % (1000000000 + 7)))
