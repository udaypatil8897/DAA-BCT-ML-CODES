# 🚀 Combined Fibonacci Program with Step Count for All Methods

# 1️⃣ Recursive Fibonacci
def fib_recursive(n):
    global recursive_steps
    recursive_steps += 1
    if n <= 1:
        return n
    return fib_recursive(n-1) + fib_recursive(n-2)


# 2️⃣ Iterative Fibonacci
def fib_iterative(n):
    steps = 0
    a, b = 0, 1
    for _ in range(n):
        steps += 1
        a, b = b, a + b
    return a, steps




# 🧮 Main Program
if __name__ == "__main__":
    n = int(input("Enter the Value of n: "))

    # Recursive
    recursive_steps = 0
    fib_r = fib_recursive(n)
    print(f"\nRecursive: Fibonacci({n}) = {fib_r}, Step count = {recursive_steps}")

    # Iterative
    fib_i, iterative_steps = fib_iterative(n)
    print(f"Iterative: Fibonacci({n}) = {fib_i}, Step count = {iterative_steps}")

    