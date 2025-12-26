import random

n = random.randint(0,8)
x = random.uniform(0,33)
y = random.random()

items = ['a', 'b', 'c', 'd','e']

print(random.choices(items, k=3))
print(random.choice(items))

print(n)
print(x)
print(y)