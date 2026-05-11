#include <iostream>
#include <stack>
#include <queue>
using namespace std;

//  ARRAY
const int MAX=100;

//  STUDENT STRUCT 
struct Student
{
    int id;
    string name;
    float gpa;
};

// Array + size
Student students[MAX];
int size=0;

//  DISPLAY 
void displayStudents()
{
    cout<<"STUDENT LIST \n";

    if (size==0)
    {
        cout<<"No students available!\n";
        return;
    }

    for (int i=0;i<size;i++)
    {
        cout <<"ID:"<< students[i].id
             <<"|Name:"<< students[i].name
             <<"|GPA:"<< students[i].gpa<<endl;
    }
}

//  ADD STUDENT 
void addStudent()
{
    if (size>=MAX)
    {
        cout<<"Array Full!\n";
        return;
    }

    cout<<"\nEnter Student ID: ";
    cin>>students[size].id;

    cout<<"Enter Student Name: ";
    cin>>students[size].name;

    cout<<"Enter Student GPA: ";
    cin>>students[size].gpa;

    size++;

    cout<<"Student Added Successfully!\n";
}

//  SEARCH 
void searchStudent()
{
    int id;
    cout<<"\nEnter ID to Search: ";
    cin>>id;

    for (int i=0;i<size;i++)
    {
        if (students[i].id == id)
        {
            cout<<"Found Student!\n";
            cout<<students[i].name << " | GPA: "<<students[i].gpa<<endl;
            return;
        }
    }

    cout<<"Student Not Found!\n";
}

//  SORT 
void sortStudents()
{
    for (int i=0;i<size-1;i++)
    {
        for (int j=0; j<size-i-1;j++)
        {
            if (students[j].gpa>students[j + 1].gpa)
            {
                swap(students[j],students[j + 1]);
            }
        }
    }

    cout<<"Students Sorted by GPA!\n";
}

// UPDATE 
void updateStudent()
{
    int id;
    cout<<"\nEnter ID to Update: ";
    cin>>id;

    for (int i=0;i<size;i++)
    {
        if (students[i].id==id)
        {
            cout<<"Enter New Name: ";
            cin>>students[i].name;

            cout<<"Enter New GPA: ";
            cin>>students[i].gpa;

            cout<<"Student Updated!\n";
            return;
        }
    }

    cout<<"Student Not Found!\n";
}

//  DELETE 
void deleteStudent(stack<Student>&history)
{
    int id;
    cout<<"\nEnter ID to Delete: ";
    cin>>id;

    for (int i=0;i<size;i++)
    {
        if(students[i].id==id)
        {
            history.push(students[i]);

            for(int j=i; j<size-1; j++)
            {
                students[j]=students[j + 1];
            }

            size--;

            cout<<"Student Deleted!\n";
            return;
        }
    }

    cout<<"Student Not Found!\n";
}

//  UNDO
void undo(stack<Student>&history)
{
    if (history.empty())
    {
        cout<<"Nothing to Undo!\n";
        return;
    }

    students[size]=history.top();
    size++;
    history.pop();

    cout<<"Undo Successful!\n";
}

//  QUEUE 
void registrationQueue()
{
    queue<Student>q;

    for(int i=0; i<size; i++)
    {
        q.push(students[i]);
    }

    cout<<"\n REGISTRATION PROCESS \n";

    while (!q.empty())
    {
        cout<<"Registering: "<< q.front().name<<endl;
        q.pop();
    }
}

//  MAIN 
int main()
{
    stack<Student>history;
    int choice;

    do
    {
        cout<<"STUDENT MANAGEMENT SYSTEM\n";

        cout<<"1. Add Student\n";
        cout<<"2. Display Students\n";
        cout<<"3. Search Student\n";
        cout<<"4. Sort Students\n";
        cout<<"5. Update Student\n";
        cout<<"6. Delete Student\n";
        cout<<"7. Undo Delete\n";
        cout<<"8. Registration (Queue)\n";
        cout<<"0. Exit\n";

        cout<<"\nEnter Choice: ";
        cin>>choice;

        if(choice==1)
        {
            addStudent();
        }
        else if(choice==2)
        {
            displayStudents();
        }
        else if (choice == 3)
        {
            searchStudent();
        }
        else if (choice == 4)
        {
            sortStudents();
        }
        else if(choice==5)
        {
            updateStudent();
        }
        else if(choice==6)
        {
            deleteStudent(history);
        }
        else if(choice==7)
        {
            undo(history);
        }
        else if(choice==8)
        {
            registrationQueue();
        }
        else if(choice==0)
        {
            cout<<"Exiting...\n";
        }
        else
        {
            cout<<"Invalid Choice!\n";
        }

    } while (choice!=0);

    return 0;
}