import sys
from bisect import bisect_left,bisect_right
input=sys.stdin.readline
n,q=map(int,input().split())
a=list(map(int,input().split()))
qs=[]
v=a[:]
for _ in range(q):
    op,x,y=input().split()
    x=int(x)
    y=int(y)
    qs.append((op,x,y))
    if op=="!":
        v.append(y)
v=sorted(set(v))
bit=[0]*(len(v)+1)
def add(i,x):
    while i<len(bit):
        bit[i]+=x
        i+=i&-i
def soma(i):
    s=0
    while i:
        s+=bit[i]
        i-=i&-i
    return s
def pos(x):
    return bisect_left(v,x)+1
for x in a:
    add(pos(x),1)
for op,x,y in qs:
    if op=="!":
        x-=1
        add(pos(a[x]),-1)
        a[x]=y
        add(pos(a[x]),1)
    else:
        r=bisect_right(v,y)
        l=bisect_left(v,x)
        print(soma(r)-soma(l))
