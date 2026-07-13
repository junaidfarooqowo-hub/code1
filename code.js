const prompt = require("prompt-sync")();

function calculator() {
    let num1 = parseFloat(prompt("Enter first number: "));
    let num2 = parseFloat(prompt("Enter second number: "));

    console.log("1. Addition");
    console.log("2. Subtraction");
    console.log("3. Multiplication");
    console.log("4. Division");

    let choice = prompt("Enter your choice (1-4): ");

    switch (choice) {
        case "1":
            console.log("Result:", num1 + num2);
            break;
        case "2":
            console.log("Result:", num1 - num2);
            break;
        case "3":
            console.log("Result:", num1 * num2);
            break;
        case "4":
            console.log(num2 !== 0 ? num1 / num2 : "Division by zero");
            break;
        default:
            console.log("Invalid choice");
    }
}

calculator();
