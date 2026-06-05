# 🛒 Department Store Billing System (C++)

A console-based Department Store Billing System developed using C++. This project demonstrates Object-Oriented Programming (OOP) concepts, input validation, bill generation, and discount calculation.

## 🚀 Features

* 📦 Supports multiple products in a single bill
* 📝 Accepts product name, quantity, and price
* ✅ Validates user inputs
* 💰 Calculates amount for each product automatically
* 📊 Computes the total bill amount
* 🎁 Applies discounts based on the total purchase amount:

  * 5% discount for bills between ₹5,000 and ₹10,000
  * 10% discount for bills above ₹10,000
* 📋 Displays a formatted bill with product details

## 📚 OOP Concepts Used

* Classes and Objects
* Encapsulation
* Member Functions
* Arrays of Objects

## 🛠️ Technologies Used

* C++
* Standard Libraries:

  * iostream
  * string
  * iomanip

## ▶️ How to Run

### Step 1: Compile

```bash
g++ Department_Store_Billing_System.cpp -o billing
```

### Step 2: Execute

```bash
./billing
```

## 📌 Sample Output

```text
ENTER NUMBER OF PRODUCTS: 2

ENTER THE PRODUCT DETAILS ONE BY ONE:

ENTER PRODUCT NAME: Rice
ENTER QUANTITY: 10
ENTER PRICE: 60

ENTER PRODUCT NAME: Oil
ENTER QUANTITY: 5
ENTER PRICE: 200

------------------------------BILL------------------------------

PRODUCT NAME         QUANTITY    PRICE       AMOUNT

Rice                 10          60          600
Oil                  5           200         1000

----------------------------------------------------------------

TOTAL AMOUNT IN NUMERICALS = 1600

DISCOUNT NOT APPLICABLE BELOW 5000!

FINAL BILL AMOUNT TO BE PAID = 1600

----------------------------------------------------------------
```

## ⚠️ Input Validation

The program ensures that:

* Number of products must be greater than 0
* Quantity must be greater than 0
* Price must be greater than 0

Invalid inputs prompt the user to enter values again.

## 🎯 Learning Outcomes

Through this project, I learned:

* Object-Oriented Programming in C++
* Working with arrays of objects
* Input validation techniques
* Formatted output using iomanip
* Bill generation and discount calculation
* Building a complete console-based application

## 📈 Future Enhancements

* Save and retrieve bills using file handling
* Add GST calculation
* Maintain product inventory
* Search and update product records
* Generate bill reports
* Develop a graphical user interface (GUI)

## 👨‍💻 Author

**Vidhyaa Lakshmi S**

## ⭐ Support

If you found this project useful, consider giving it a ⭐ on GitHub!
