🛒 Department Store Billing System (C++)

A console-based Department Store Billing System developed using C++. This project demonstrates Object-Oriented Programming (OOP) concepts, input validation, formatted output, and bill generation with discount calculations.

🚀 Features
📦 Enter details for multiple products
📝 Input product name, quantity, and price
✅ Validates quantity and price inputs
💰 Automatically calculates:
Amount for each product
Total bill amount
🎁 Applies discounts:
5% discount for bills between ₹5,000 and ₹10,000
10% discount for bills above ₹10,000
📊 Displays a neatly formatted bill
📚 OOP Concepts Used
Classes and Objects
Encapsulation
Member Functions
Arrays of Objects
🛠️ Technologies Used
C++
Standard Libraries:
iostream
string
iomanip
▶️ How to Run
Step 1: Compile
g++ Billing_System.cpp -o billing
Step 2: Execute
./billing
📌 Sample Output
ENTER NUMBER OF PRODUCTS: 2

ENTER THE PRODUCT DETAILS ONE BY ONE:

ENTER PRODUCT NAME: Rice
ENTER QUANTITY: 10
ENTER PRICE: 60

ENTER PRODUCT NAME: Oil
ENTER QUANTITY: 5
ENTER PRICE: 200

------------------------------BILL------------------------------

PRODUCT NAME         QUANTITY   PRICE      AMOUNT

Rice                 10         60         600
Oil                  5          200        1000

----------------------------------------------------------------

TOTAL AMOUNT IN NUMERICALS = 1600

DISCOUNT NOT APPLICABLE BELOW 5000!

FINAL BILL AMOUNT TO BE PAID = 1600

----------------------------------------------------------------
⚠️ Input Validation

The program ensures:

Number of products must be greater than 0
Quantity must be greater than 0
Price must be greater than 0

Invalid inputs prompt the user to enter values again.

🎯 What I Learned
Designing classes and objects in C++
Using arrays of objects
Implementing input validation
Generating formatted reports using iomanip
Applying conditional business logic
Building a complete console-based application
📈 Future Enhancements
🔹 File handling for saving bills
🔹 GST calculation
🔹 Product inventory management
🔹 Search and update product records
🔹 Graphical User Interface (GUI)
👨‍💻 Author

Vidhyaa Lakshmi S

⭐ Support

If you found this project helpful, consider giving it a ⭐ on GitHub!
