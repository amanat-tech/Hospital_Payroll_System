#include <iostream>
#include <string>

using namespace std;

// ABSTRACT CLASS (object cannot created , blueprint foe other clases)
class Payable {
public:
    // Pure virtual function
    virtual double calculateGrossPay() = 0; 
    virtual double calculateTax() = 0;      
    virtual void display() = 0;
};

//  BASE CLASS 
class Employee : public Payable {
protected:
    string name;
    string category;
public:
    Employee(string n, string cat) {
        name = n;
        category = cat;
    }
    
    // METHOD OVERLOADING (Generate Payslip)
    void generatePayslip(string month) {
        cout << "Generating Payslip for: " << month << endl;
    }
    
    void generatePayslip(string startDate, string endDate) {
        cout << "Generating Payslip from: " << startDate << " to " << endDate << endl;
    }
};

//  CONSULTANT DOCTOR CLASS
class ConsultantDoctor : public Employee {
    int consultations;
    double surgeryFees;
public:
    ConsultantDoctor(string n, int c, double s) : Employee(n ,"Consultant Doctor"){
        consultations = c ;
        surgeryFees = s;
    }

    double calculateGrossPay() override {
        return (consultations * 3500) + (0.40 * surgeryFees);
    }

    double calculateTax() override {
        return calculateGrossPay() * 0.15; // Flat 15% Tax
    }

    void display() override {
        double gross = calculateGrossPay();
        double tax = calculateTax();
        cout << name << " \t| " << category << " \t| " << gross << " \t| " << tax << " \t|"<< gross - tax << endl;
    }
};

//  SALARIED DOCTOR CLASS (Handles Tax Slabs)
class SalariedDoctor : public Employee {
    double baseSalary;
    int emergencyNights;
public:
    SalariedDoctor(string n, double sal, int nights) : Employee(n, "Salaried Doctor"){ 
         baseSalary = sal;
         emergencyNights = nights; }

    double calculateGrossPay() override {
        return baseSalary + (emergencyNights * 2000);
    }

    double calculateTax() override {
        double gross = calculateGrossPay();
        if (gross <= 50000) return 0;
        else if (gross <= 100000) return gross * 0.05;
        else return gross * 0.125;
    }

    void display() override {
        double gross = calculateGrossPay();
        double tax = calculateTax();
        cout << name << " \t| " << category << " \t| " << gross << " \t| " << tax << " \t| " << gross - tax << endl;
    }
};

//  WARD BOY CLASS (Daily Wage + Bonus)
class WardBoy : public Employee {
    double dailyWage;
    int daysWorked;
    bool isEidMonth;
public:
    WardBoy(string n, double wage, int days, bool eid) : Employee(n, "Ward Boy")
    { dailyWage = wage;
         daysWorked = days;
          isEidMonth = eid ;}

    double calculateGrossPay() override {
        double total = dailyWage * daysWorked;
        if (isEidMonth) total += (dailyWage * 7); // One week bonus
        return total;
    }

    double calculateTax() override { return 0; } // No Tax

    void display() override {
        double gross = calculateGrossPay();
        cout << name << " \t| " << category << " \t\t| " << gross << " \t| 0 \t| " << gross << endl;
    }
};

int main() {
    // Array of Pointers to achieve Runtime Polymorphism 
    Payable* staff[10];

    // Staff Data (Mix of Categories)
    staff[0] = new ConsultantDoctor("Ali", 10, 100000);
    staff[1] = new SalariedDoctor("Sara", 80000, 3);
    staff[2] = new WardBoy("Ahmed", 1000, 25, true);
    staff[3] = new SalariedDoctor("Hamza", 120000, 5);
    staff[4] = new ConsultantDoctor("Zainab", 5, 50000);
    staff[5] = new SalariedDoctor("Sara", 80000, 3);
    staff[6] = new WardBoy("Ahmed", 1000, 25, true);
    staff[7] = new SalariedDoctor("Hamza", 120000, 5);
    staff[8] = new ConsultantDoctor("Zain", 5, 50000);
    staff[9] = new ConsultantDoctor("Akbar", 5, 50000);
    

    cout << "----------------------------------------------------------------------------" << endl;
    cout << "Name \t| Category \t\t| Gross \t| Tax \t| Net Salary" << endl;
    cout << "----------------------------------------------------------------------------" << endl;

    // Iterating once to compute all paychecks
    for (int i = 0; i < 9; i++) {
        staff[i]->display();
    }

    // Cleanup memory
    for (int i = 0; i < 9; i++) {
        delete staff[i];
    }

    return 0;
}