l = [ 1, 2, 55, 3, 9, 42, 9, 66]

print(l)
l.append(33)
l2 = l.copy()
print(l.count(9))
l.extend([13,66])
print(l.index(9))
print(l.insert(1, 3))
l.pop(-3)
l.sort(reverse= True)
l.reverse()
l.remove(9)

print(l)
l.pop()
print(l)
print(l[2:3])

t= (1, 2 ,66, 599, 33)

print(t.count(2))
print(t.index(66))

