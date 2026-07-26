#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
#include "clsPerson.h"


using namespace std;




class clsEmployee : public clsPerson
{
private:
    string _Title;
    string _Department;
    float _Salary;

public:
    clsEmployee(int ID, string FirstName, string LastName, string Email, string Phone, string Title, string Department, float Salary)
        : clsPerson(FirstName, LastName, Email, Phone)
    {
        _Title = Title;
        _Department = Department;
        _Salary = Salary;
    }
    void setTitle(string Title) { _Title = Title; }
    string GetTitle() { return _Title; }
    __declspec(property(get = GetTitle, put = setTitle)) string Title;

    void setDepartment(string Department) { _Department = Department; }
    string GetDepartment() { return _Department; }
    __declspec(property(get = GetDepartment, put = setDepartment)) string Department;

    void setSalary(float Salary) { _Salary = Salary; }
    float GetSalary() { return _Salary; }
    __declspec(property(get = GetSalary, put = setSalary)) float Salary;

    // دالة الطباعة (بدون أقواس نهائياً بفضل الـ Property المورثة والجديدة)
    void Print()
    {
        cout << "\nInfo:";
        cout << "\n___________________";
        cout << "\nID        : " << ID;        // صحيح بدون أقواس لأنها Property ممررة من الأب
        cout << "\nFirstName : " << FirstName; // صحيح بدون أقواس
        cout << "\nLastName  : " << LastName;  // صحيح بدون أقواس
        cout << "\nFull Name : " << FullName;  // صحيح بدون أقواس
        cout << "\nEmail     : " << Email;     // صحيح بدون أقواس
        cout << "\nPhone     : " << Phone;     // صحيح بدون أقواس
        cout << "\nTitle     : " << _Title;    // نقرأ المتغير الخاص مباشرة
        cout << "\nDepartment: " << _Department;
        cout << "\nSalary    : " << _Salary;
        cout << "\n___________________\n";
    }
};
