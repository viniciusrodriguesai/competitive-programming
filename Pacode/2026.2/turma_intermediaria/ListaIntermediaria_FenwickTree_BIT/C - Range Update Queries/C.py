import sys
input=sys.stdin.readline
n,q=map(int,input().split())
a=list(map(int,input().split()))
bit=[0]*(n+2)
def add(i,v):
    while i<len(bit):
        bit[i]+=v
        i+=i&-i
def soma(i):
    s=0
    while i:
        s+=bit[i]
        i-=i&-i
    return s
for _ in range(q):
    x=list(map(int,input().split()))
    if x[0]==1:
        l=x[1]
        r=x[2]
        v=x[3]
        add(l,v)
        add(r+1,-v)
    else:
        k=x[1]
        print(a[k-1]+soma(k))
