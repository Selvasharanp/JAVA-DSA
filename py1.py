class Student:
    def __init__(self,name,age):
        self.name=name
        self.age=age
    def show(self):
        print("Student name is:",self.name)
        print("Student age is:",self.age)
s1=Student("John",20)
s2=Student("Jane",21)
s1.name="Sharan"
s1.show()
s2.show()