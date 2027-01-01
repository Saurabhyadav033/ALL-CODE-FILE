//#include<iostream>
//using namespace std;
//int main ()
//{
//	int
//	return 0;
//}
#include <iostream>
using namespace std;

class Student {
public:
    string name, surname;
    int roll_no, marks[5]; // assuming 5 subjects

    void input() {
        cout << "Enter name: "; cin >> name;
        cout << "Enter surname: "; cin >> surname;
        cout << "Enter roll no.: "; cin >> roll_no;
        for(int i = 0; i < 5; i++) {
            cout << "Enter marks for subject " << i+1 << ": "; cin >> marks[i];
        }
    }

    void display() {
        cout << "Name: " << name << "\n";
        cout << "Surname: " << surname << "\n";
        cout << "Roll no.: " << roll_no << "\n";
        int total = 0;
        for(int i = 0; i < 5; i++) {
            total += marks[i];
            cout << "Marks for subject " << i+1 << ": " << marks[i] << "\n";
        }
        cout << "Total marks: " << total << "\n";
        cout << "Percentage: " << (total/500.0)*100 << "%\n";
    }
};

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}
