number1 = float(input("First number: "))
operator = input("Operation: ")
number2 = float(input("Second number: "))

if operator == "+":
    result = number1 + number2
if operator == "-":
    result = number1 - number2
if operator == "*":
    result = number1 * number2
if operator == "/":
    result = number1 / number2

print(result)  