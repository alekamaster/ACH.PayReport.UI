#include <iostream>
#include <string>
#include <vector>

using namespace std;


struct Employee {
    int ID;
    string FirstName;
    string LastName;
    float HoursWorked;
    float HourlyRate;
};


int main()
{
    int numEmployees;

    cout << "Enter the number of employees: ";
    cin >> numEmployees;


    vector<Employee> employees(numEmployees);

	for (int i = 0; i < numEmployees; i++)
    {
        
        cout << "Enter details for employee " << i + 1 << ":" << endl;
        cout << "ID: ";
        cin >> employees[i].ID;
        cout << "First Name: ";
        cin >> employees[i].FirstName;
        cout << "Last Name: ";
        cin >> employees[i].LastName;
        cout << "Hours Worked: ";
        cin >> employees[i].HoursWorked;
        cout << "Hourly Rate: ";
        cin >> employees[i].HourlyRate;
         
	}
	float totalPayroll = 0.0;
    cout << "\nEmployee Payroll Details:" << endl;

    for (int i = 0; i < numEmployees; i++)
    {
        float salary = employees[i].HoursWorked * employees[i].HourlyRate;
        totalPayroll += salary;
        cout << "Employee ID: " << employees[i].ID << ", Name: " << employees[i].FirstName << " " << employees[i].LastName
             << ", Salary: $" << salary << endl;
    }
   

    cout << "\nTotal Payroll: $" << totalPayroll << endl;
    
	return 0;

}