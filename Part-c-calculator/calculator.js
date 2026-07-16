const prompt = require("prompt-sync")();

let number1 = Number(prompt("First number: "));
let operation = prompt("Operation (+, -, *, /): ");
let number2 = Number(prompt("Second number: "));

if (operation == "+") {
    console.log(number1 + number2);
}
else if (operation == "-") {
    console.log(number1 - number2);
}
else if (operation == "*") {
    console.log(number1 * number2);
}
else if (operation == "/") {
    console.log(number1 / number2);
}