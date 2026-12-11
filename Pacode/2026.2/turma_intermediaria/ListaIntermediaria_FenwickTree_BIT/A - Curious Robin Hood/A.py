import sys
input=sys.stdin.readline
def add(bit,i,v):
    i+=1
    while i<len(bit):
        bit[i]+=v
        i+=i&-i
def soma(bit,i):
    i+=1
    s=0
    while i:
        s+=bit[i]
        i-=i&-i
    return s
t=int(input())
for caso in range(1,t+1):
    n,q=map(int,input().split())
    a=list(map(int,input().split()))
    bit=[0]*(n+1)
    for i in range(n):
        add(bit,i,a[i])
    print("Case %d:"%caso)
    for _ in range(q):
        x=list(map(int,input().split()))
        if x[0]==1:
            i=x[1]
            print(a[i])
            add(bit,i,-a[i])
            a[i]=0
        elif x[0]==2:
            i=x[1]
            v=x[2]
            a[i]+=v
            add(bit,i,v)
        else:
            l=x[1]
            r=x[2]
            print(soma(bit,r)-(soma(bit,l-1) if l else 0))
