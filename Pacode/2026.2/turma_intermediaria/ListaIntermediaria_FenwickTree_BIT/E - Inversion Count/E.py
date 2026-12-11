import sys
d=list(map(int,sys.stdin.buffer.read().split()))
p=0
t=d[p]
p+=1
for _ in range(t):
    n=d[p]
    p+=1
    a=d[p:p+n]
    p+=n
    b=sorted(a)
    pos={x:i+1 for i,x in enumerate(b)}
    bit=[0]*(n+1)
    ans=0
    for i,x in enumerate(a):
        k=pos[x]
        s=0
        j=k
        while j>0:
            s+=bit[j]
            j-=j&-j
        ans+=i-s
        j=k
        while j<=n:
            bit[j]+=1
            j+=j&-j
    print(ans)
