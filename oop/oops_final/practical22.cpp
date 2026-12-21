#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> student;

    student[101] = "Rahul";
    student[102] = "Aman";
    student[103] = "Priya";
    student[104] = "Riya";

    cout << "Student Records:" << endl;

    for(map<int, string>::iterator it = student.begin(); it != student.end(); it++)
    {
        cout << it->first << " : " << it->second << endl;
    }

    student[105] = "Karan";

    cout << "\nAfter Insertion:" << endl;

    for(map<int, string>::iterator it = student.begin(); it != student.end(); it++)
    {
        cout << it->first << " : " << it->second << endl;
    }

    student.erase(102);

    cout << "\nAfter Deletion:" << endl;

    for(map<int, string>::iterator it = student.begin(); it != student.end(); it++)
    {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}
