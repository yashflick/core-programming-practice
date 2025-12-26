class Student:
    branch = "CSE"

    def __init__(self, fullname, marks):
        self.name = fullname
        self.marks = marks
        print("Adding new object...")

    def hello(self):
        print("Hello student", self.name)

s1 = Student("abch", 55)
print(s1.name, s1.marks, s1.branch)

s2 = Student("hcba", 580)
print(s2.name, s2.marks, s2.branch)

s2.hello()
