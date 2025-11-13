steps=0

def fibo(n):
    global steps
    """using Linear Approach"""
    
    prev=0
    curr=1
    if n==0:
        return 0
    steps+=1
    for i in range(2,n+1):
        
        steps+=1
        next=prev+curr
        prev=curr
        curr=next
    return curr

# Example usage
n = int(input("Enter n: "))
steps = 0
result = fibo(n)
print(f"Fibonacci({n}) = {result}")
print(f"Step count = {steps}")


for i in range(1, n+1):
    print(fibo(i))