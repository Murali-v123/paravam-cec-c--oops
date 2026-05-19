#include<iostream>
using namespace std;
class Person 
{
    private:
        string name;
        int age;

    public:
        void setPersonDeatils(string n,int a)
        {
            name=n;
            age=a;
        }
        void showPersonDeatils()
        {
            cout<<"My name is "<<name<<", and I'm "<<age<<" years old."<<endl;
        }
};
class Employee : public Person
{
    private:
        string company_name,emp_id;
    public:
        void setEmployeeDetails(string compName,string empId)
        {
            company_name=compName;
            emp_id=empId;
        }
        void showEmployeeDetails()
        {
            cout<<"I'm working in "<<company_name<<", My Employee ID is:"<<emp_id<<endl;
        }
};

class Developer : public Employee
{
    private:
        string deptName;
        int experience;
    public:
        void setDetails(string dept, int exp){
            deptName=dept;
            experience=exp;

        }
        void showDeveloperDetails(){
            cout<<"I'll be woring in "<<deptName<<" department.i've "<<experience<<" years of experience."<<endl;

        }
};

int main(){
    string personName,companyName,dept_name,employee_id;
    int personAge,deExperience;

    cout<<"Enter your name & age:";
    cin>>personName>>personAge;

    cout<<"Enetr your company name and employee Id :";
    cin>>companyName>>employee_id;

    cout<<"Enter your department name and years of experience   : ";
    cin>>dept_name>>deExperience;

    Developer dev1;
    dev1.setPersonDeatils(personName,personAge);

    dev1.setEmployeeDetails(companyName,employee_id);

    dev1.setDetails(dept_name,deExperience);

    dev1.showPersonDeatils();
    dev1.showEmployeeDetails();
    dev1.showDeveloperDetails();

}