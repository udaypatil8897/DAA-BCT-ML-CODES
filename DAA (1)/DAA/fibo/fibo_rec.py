steps=0

def fibo(n):
    global steps
    steps+=1
    if n<=1:
        return n
    return fibo(n-1)+fibo(n-2)


# Example usage
n = int(input("Enter n: "))
steps = 0
result = fibo(n)
print(f"Fibonacci({n}) = {result}")
print(f"Step count = {steps}")  