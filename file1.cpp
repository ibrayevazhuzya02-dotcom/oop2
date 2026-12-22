#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Subject;

class Student {
public:
    string name;
    vector<Subject*> subjects;

    Student(string n) {
        name = n;
    }

    void addSubject(Subject* s) {
        subjects.push_back(s);
    }

    void showSubjects();
};

class Subject {
public:
    string name;
    vector<Student*> students;

    Subject(string n) {
        name = n;
    }

    void addStudent(Student* s) {
        students.push_back(s);
        s->addSubject(this);
    }

    void showStudents() {
        cout << "Subject: " << name << endl;
        for (auto s : students)
            cout << s->name << endl;
    }
};

void Student::showSubjects() {
    cout << "Student: " << name << endl;
    for (auto s : subjects)
        cout << s->name << endl;
}

int main() {
    Student s1("Ali");
    Student s2("Aruzhan");

    Subject sub1("Programming");
    Subject sub2("Mathematics");

    sub1.addStudent(&s1);
    sub1.addStudent(&s2);
    sub2.addStudent(&s1);

    s1.showSubjects();
    sub1.showStudents();

    return 0;
}