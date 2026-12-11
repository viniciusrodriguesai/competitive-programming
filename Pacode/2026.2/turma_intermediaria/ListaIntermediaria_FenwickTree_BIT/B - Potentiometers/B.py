import sys
input=sys.stdin.readline
def add(bit,i,v):
    while i<len(bit):
        bit[i]+=v
        i+=i&-i
def soma(bit,i):
    s=0
    while i:
        s+=bit[i]
        i-=i&-i
    return s
caso=1
while True:
    n=int(input())
    if n==0:
        break
    a=[0]*(n+1)
    bit=[0]*(n+1)
    for i in range(1,n+1):
        a[i]=int(input())
        add(bit,i,a[i])
    if caso>1:
        print()
    print("Case %d:"%caso)
    caso+=1
    while True:
        x=input().split()
        if x[0]=="END":
            break
        if x[0]=="S":
            i=int(x[1])
            v=int(x[2])
            add(bit,i,v-a[i])
            a[i]=v
        else:
            l=int(x[1])
            r=int(x[2])
            print(soma(bit,r)-soma(bit,l-1))
