#include<iostream>
#include<fstream>
#include<string>

using namespace std;

class student
{
    private:
        int rollNo;
        string name;
        int m1, m2, m3, m4, m5;
    
    public:
        void input();
        int total();
        float average();
        void saveToFile();

};

//input function
void student::input()
{
    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Marks in Subject 1: ";
    cin >> m1;

    cout << "Enter Marks in Subject 2: ";
    cin >> m2;

    cout << "Enter Marks in Subject 3: ";
    cin >> m3;

    cout << "Enter Marks in Subject 4: ";
    cin >> m4;

    cout << "Enter Marks in Subject 5: ";
    cin >> m5;
}

//Total Function
int student::total()
{
    return m1+m2+m3+m4+m5;
}

//Average Function
float student::average()
{
    return total()/5.0;
}

//saving to file function
void student::saveToFile()
{
    ofstream outfile("students.txt", ios::app);

    if(outfile.is_open())
    {
        outfile << rollNo << " "
                << name << " "
                << m1 << " "
                << m2 << " "
                << m3 << " "
                << m4 << " "
                << m5 << endl;

        outfile.close();
        cout << "Data Saved Successfully.\n";
    }

    else
    {
        cout << " Error opening file.\n";
    }
}

//displaying all students
void displayAllStudents()
{

    ifstream infile("students.txt");

    if(!infile)
    {
        cout << " Error opening file.\n";
        return;
    }

    int rollNo, m1, m2, m3, m4, m5;
    string name;

    cout << "\nAll Student Records:\n";
    while(true)
    {
        if(!(infile >> rollNo >> name >> m1 >> m2 >> m3 >> m4 >> m5))
         break;
    
        int total = m1 + m2 + m3 + m4 + m5;
        float average = total / 5.0;

        cout << "\n--------------------------------\n";
        cout << "\nRoll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks 1: " << m1 << endl;
        cout << "Marks 2: " << m2 << endl;
        cout << "Marks 3: " << m3 << endl;
        cout << "Marks 4: " << m4 << endl;
        cout << "Marks 5: " << m5 << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
        cout << "\n--------------------------------\n";

    }
    infile.close();
}

//Searching by roll number
void searchByRollNo()
{
    ifstream infile("students.txt");
    if(!infile)
    {
        cout << "No records found.\n";
        return;
    }
    
    int searchRoll;
    cout << "Enter roll number to search: ";
    cin >> searchRoll;

    int rollNo, m1 , m2 , m3 , m4 , m5;
    string name;
    bool found = false;

    while(infile >> rollNo >> name >> m1 >> m2 >> m3 >> m4 >> m5)
    {
        if(rollNo == searchRoll)
        {
            int total = m1 + m2 + m3 + m4 + m5 ;
            float average = total / 5.0;

            cout << "\n--------------------------------\n";
            cout << "Roll No: " << rollNo << endl;
            cout << "Name: " << name << endl;
            cout << "Marks: "
                 << m1 << " "
                 << m2 << " "
                 << m3 << " "
                 << m4 << " "
                 << m5 << endl;
            cout << "Total: " << total << endl;
            cout << "Average: " << average << endl;
            cout << "--------------------------------\n";

            found = true;
            break;
        }
    }
    if(!found)
        cout << "Student not found.\n";
    infile.close();
}
//main function

int main()
{
     int choice;

    do
    {
        cout << "\n===== Student Marks Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search by Roll Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                student s;
                s.input();
                s.saveToFile();
                break;
            }

            case 2:
                displayAllStudents();
                break;

            case 3:
                searchByRollNo();
                break;

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while(choice != 4);

    return 0;
}