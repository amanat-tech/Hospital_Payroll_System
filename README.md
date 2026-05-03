# Hospital Staff Payroll System (C++)

## 🏥 Overview
This is a professional payroll management application developed in C++ for a private hospital. The system replaces traditional Excel-based tracking with a robust Object-Oriented approach to handle complex salary formulas and tax slabs for different staff categories.

## 🚀 Key Features
- **Dynamic Salary Calculation:** Handles unique pay rules for Doctors, Nurses, Ward Boys, and Admin staff.
- **Tax Management:** Automatically calculates tax based on specific percentage slabs (0%, 5%, 12.5%, and 15%).
- **Bonus Logic:** Includes special calculations for night shifts, seniority allowances, and Eid month bonuses.
- **Professional Payslip Generation:** Uses Method Overloading to generate slips by month or specific date ranges.

## 🛠️ OOP Concepts Applied
To ensure "Sensible Inheritance" and clean code, the following principles were used:
* **Abstraction:** An interface `Payable` ensures all staff classes implement core pay methods.
* **Inheritance:** A hierarchical structure from a base `Employee` class to specific categories.
* **Polymorphism:** Utilizing a list of pointers to manage different staff types at runtime.
* **Encapsulation:** Protecting sensitive data like base salary and tax details using access specifiers.

## 📊 Staff Categories Included
1. **Consultant Doctor:** Based on OPD consultations and surgery fees.
2. **Salaried Doctor:** Fixed salary with emergency night shift bonuses.
3. **Senior Nurse:** Includes seniority and shift allowances.
4. **Junior Nurse:** Fixed salary model.
5. **Ward Boy / Housekeeping:** Daily wage model with festive bonuses.
6. **Administrative Staff:** Fixed salary with standard tax slabs.

## 💻 How to Run
1. Clone the repository.
2. Open the project in any C++ IDE (Dev-C++, VS Code, or Code::Blocks).
3. Compile and run `main.cpp`.
