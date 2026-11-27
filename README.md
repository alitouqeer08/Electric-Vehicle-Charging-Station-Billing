

# ⚡ Electric Vehicle Charging Station Billing System

### 🔋 A C++ OOPs Lab Project
**A console-based C++ application for calculating EV charging bills using charger-specific tariffs and idle fees.**

## 📌 Project Overview

The **Electric Vehicle Charging Station Billing System** is a C++ console-based project developed as part of the **Object-Oriented Programming (OOPs) Lab**.

The application calculates electricity bills for Electric Vehicle (EV) charging sessions. It supports three types of chargers, each with its own electricity tariff and idle fee calculation.

### 🔌 Charger Types

| Charger | Description |
|:--|:--|
| 🐢 **Slow Charger** | Uses the slow-charging tariff |
| ⚡ **Fast Charger** | Uses the fast-charging tariff |
| 🚀 **Super Charger** | Uses the super-charging tariff |

Each charger type calculates the session cost according to its own tariff rules.

---

## 🎯 Project Objective

To implement an EV charging billing system using **inheritance, virtual functions, and function overloading** for charger-specific tariff computation.

The project demonstrates how Object-Oriented Programming concepts can be applied to a practical electricity-billing scenario.

---

## 🧠 OOP Concepts Used

Inheritance

Virtual Functions

Runtime Polymorphism

Function Overriding

Constructors

Constant Data Members

Function Overloading

## 🧾 Billing Components

The bill calculation considers:

- ⚡ Energy consumed (kWh)
- 💰 Charger-specific rate per kWh
- ⏱️ Idle time
- 🧮 Charger-specific idle fee
- 🛡️ Minimum charge

> **Note:** The exact tariff values, idle fees, and minimum charge are defined in the program.

---

## 🖥️ Expected Output

The console application is expected to generate sample bills for **four charging sessions**.

Each receipt will display the relevant charging-session details and calculated charges. The project will also demonstrate the use of overloaded `printBill()` functions for short and detailed receipts.

---

## 🛠️ Technology Stack

| Tool | Usage |
|:--|:--|
| **C++** | Programming language |
| **Visual Studio Code** | Code editor |
| **MinGW GCC** | C++ compiler |

---

## 📂 Project Structure

```text
EV-Charging-Station-Billing-System/
│
├── main.cpp       # Main C++ source file
└── README.md      # Project documentation
```

The project structure may be expanded as development progresses.

---

## ▶️ How to Compile and Run

### Prerequisites

- Visual Studio Code (or another C++ editor)
- MinGW GCC installed
- `g++` available in your terminal's PATH

### Steps

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Open the project folder**

Open the downloaded folder in Visual Studio Code.

**3. Compile the program**

```bash
g++ main.cpp -o main
```

**4. Run the executable**

For Windows PowerShell:

```powershell
.\main.exe
```

---

## 🚧 Project Status

**Currently in Development**

This project is being developed step by step. Source code, features, sample output, and documentation will be updated as progress is made.

---

## 📚 Learning Purpose

This project is intended for academic learning and practical implementation of **C++ Object-Oriented Programming** concepts, particularly inheritance, runtime polymorphism, virtual functions, function overriding, and function overloading.

---

<div align="center">

### ⚡ Learning C++ Through Real-World Applications

**Electric Vehicle Charging Station Billing System**

</div>
