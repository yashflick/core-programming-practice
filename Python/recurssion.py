def show(n):
    if(n == 0):
        return
    print(n)
    show (n-1)

def factorial(n):
    if(n == 1 or n == 0):
        return 1
    else:
        return n * factorial(n-1)

def sum(n):
    if(n == 0):
        return 0
    else:
        return n + sum(n-1)
    

print(sum(10))



