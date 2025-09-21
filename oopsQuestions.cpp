#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Employee Class
class Employee {
private:
    string name, designation;
    int empCode, experience, age;

public:
    // Constructor
    Employee(string n, int code, string desig, int exp, int a) {
        name = n;
        empCode = code;
        designation = desig;
        experience = exp;
        age = a;
    }

    // Display Employee Details
    void display() const {
        cout << empCode << "\t" << name << "\t" << designation << "\t"
             << experience << "\t" << age << endl;
    }

    // Getters
    int getEmpCode() const { return empCode; }
    string getName() const { return name; }

    // Function to update employee details
    void update(string n, string desig, int exp, int a) {
        name = n;
        designation = desig;
        experience = exp;
        age = a;
    }
};

// Employee Database Class
class EmployeeDB {
private:
    vector<Employee> employees;

public:
    // (1) Build master table
    void buildMasterTable() {
        int n;
        cout << "Enter number of employees: ";
        cin >> n;
        cin.ignore(); // Clear newline buffer

        for (int i = 0; i < n; i++) {
            string name, designation;
            int code, experience, age;

            cout << "Enter Employee Code: ";
            cin >> code;
            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);
            cout << "Enter Designation: ";
            getline(cin, designation);
            cout << "Enter Years of Experience: ";
            cin >> experience;
            cout << "Enter Age: ";
            cin >> age;
            cin.ignore();

            employees.push_back(Employee(name, code, designation, experience, age));
        }
    }

    // (2) List all employees
    void listTable() const {
        if (employees.empty()) {
            cout << "No records found!\n";
            return;
        }

        cout << "\nEmp Code\tName\tDesignation\tExperience\tAge\n";
        for (const auto &emp : employees) {
            emp.display();
        }
        cout << endl;
    }

    // (3) Insert a new entry
    void insertEntry() {
        string name, designation;
        int code, experience, age;

        cout << "Enter Employee Code: ";
        cin >> code;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Designation: ";
        getline(cin, designation);
        cout << "Enter Years of Experience: ";
        cin >> experience;
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();

        employees.push_back(Employee(name, code, designation, experience, age));
        cout << "Employee added successfully!\n";
    }

    // (4) Delete an old entry
    void deleteEntry() {
        int code;
        cout << "Enter Employee Code to delete: ";
        cin >> code;

        for (auto it = employees.begin(); it != employees.end(); ++it) {
            if (it->getEmpCode() == code) {
                employees.erase(it);
                cout << "Employee deleted successfully!\n";
                return;
            }
        }
        cout << "Employee not found!\n";
    }

    // (5) Edit an entry
    void editEntry() {
        int code;
        cout << "Enter Employee Code to edit: ";
        cin >> code;
        cin.ignore();

        for (auto &emp : employees) {
            if (emp.getEmpCode() == code) {
                string name, designation;
                int experience, age;

                cout << "Enter New Name: ";
                getline(cin, name);
                cout << "Enter New Designation: ";
                getline(cin, designation);
                cout << "Enter New Years of Experience: ";
                cin >> experience;
                cout << "Enter New Age: ";
                cin >> age;
                cin.ignore();

                emp.update(name, designation, experience, age);
                cout << "Employee details updated successfully!\n";
                return;
            }
        }
        cout << "Employee not found!\n";
    }

    // (6) Search for an employee
    void searchEntry() const {
        int code;
        cout << "Enter Employee Code to search: ";
        cin >> code;

        for (const auto &emp : employees) {
            if (emp.getEmpCode() == code) {
                cout << "\nEmployee Found:\n";
                cout << "Emp Code\tName\tDesignation\tExperience\tAge\n";
                emp.display();
                return;
            }
        }
        cout << "Employee not found!\n";
    }

    // (7) Sort employees by Employee Code
    void sortEntries() {
        sort(employees.begin(), employees.end(), [](const Employee &a, const Employee &b) {
            return a.getEmpCode() < b.getEmpCode();
        });
        cout << "Employees sorted successfully!\n";
    }
};

// Main Function
int main() {
    EmployeeDB db;
    int choice;

    do {
        cout << "\nEmployee Database Menu\n";
        cout << "1. Build Master Table\n";
        cout << "2. List Employees\n";
        cout << "3. Insert New Entry\n";
        cout << "4. Delete Entry\n";
        cout << "5. Edit Entry\n";
        cout << "6. Search Employee\n";
        cout << "7. Sort Employees\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                db.buildMasterTable();
                break;
            case 2:
                db.listTable();
                break;
            case 3:
                db.insertEntry();
                break;
            case 4:
                db.deleteEntry();
                break;
            case 5:
                db.editEntry();
                break;
            case 6:
                db.searchEntry();
                break;
            case 7:
                db.sortEntries();
                break;
            case 8:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 8);

    return 0;
}
