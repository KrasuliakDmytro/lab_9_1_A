#include <iostream>
#include <iomanip>
#include <string>
#include <Windows.h>

using namespace std;

// перелік спеціальностей
enum Speciality
{
    COMPUTER_SCIENCE,
    INFORMATICS,
    MATH_ECONOMICS,
    PHYSICS_INFORMATICS,
    LABOR_TRAINING
};

// структура студент
struct Student
{
    string surname;
    int course;
    Speciality speciality;
    int physics;
    int math;
    int informatics;
};

// повертає назву спеціальності
string GetSpecialityName(Speciality s)
{
    switch (s)
    {
    case COMPUTER_SCIENCE: return "Комп'ютерні науки";
    case INFORMATICS: return "Інформатика";
    case MATH_ECONOMICS: return "Мат. та економіка";
    case PHYSICS_INFORMATICS: return "Фіз. та інформ.";
    case LABOR_TRAINING: return "Трудове навч.";
    }
    return "";
}

// створення динамічного масиву
Student* CreateStudents(int n)
{
    return new Student[n];
}

// введення даних
void InputStudents(Student* s, int n)
{
    int spec;

    for (int i = 0; i < n; i++)
    {
        cout << "\nСтудент №" << i + 1 << endl;

        cout << "Прізвище: ";
        cin >> s[i].surname;

        cout << "Курс: ";
        cin >> s[i].course;

        cout << "Спеціальність:\n";
        cout << "0 - Комп'ютерні науки\n";
        cout << "1 - Інформатика\n";
        cout << "2 - Математика та економіка\n";
        cout << "3 - Фізика та інформатика\n";
        cout << "4 - Трудове навчання\n";
        cout << "Ваш вибір: ";
        cin >> spec;

        s[i].speciality = (Speciality)spec;

        cout << "Оцінка з фізики: ";
        cin >> s[i].physics;

        cout << "Оцінка з математики: ";
        cin >> s[i].math;

        cout << "Оцінка з інформатики: ";
        cin >> s[i].informatics;
    }
}

// вивід таблиці
void PrintStudents(Student* s, int n)
{
    cout << "\n====================================================================================\n";
    cout << "| № |     Прізвище     | Курс |       Спеціальність       | Фіз | Мат | Інф |\n";
    cout << "------------------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << "| "
            << setw(2) << i + 1 << " | "
            << setw(16) << s[i].surname << "| "
            << setw(4) << s[i].course << " | "
            << setw(24) << GetSpecialityName(s[i].speciality) << "| "
            << setw(3) << s[i].physics << " | "
            << setw(3) << s[i].math << " | "
            << setw(3) << s[i].informatics << " |\n";
    }

    cout << "====================================================================================\n";
}

// обчислення середнього балу
double Average(Student s)
{
    return (s.physics + s.math + s.informatics) / 3.0;
}

// пошук студента з мінімальним середнім
int FindMinAverageIndex(Student* s, int n)
{
    int index = 0;
    double minAvg = Average(s[0]);

    for (int i = 1; i < n; i++)
    {
        if (Average(s[i]) < minAvg)
        {
            minAvg = Average(s[i]);
            index = i;
        }
    }

    return index;
}

// підрахунок оцінок "3"
void CountSatisfactory(Student* s, int n, int& phys3, int& math3, int& inf3)
{
    phys3 = math3 = inf3 = 0;

    for (int i = 0; i < n; i++)
    {
        if (s[i].physics == 3) phys3++;
        if (s[i].math == 3) math3++;
        if (s[i].informatics == 3) inf3++;
    }
}

int main()
{
    SetConsoleCP(1251);       
    SetConsoleOutputCP(1251);
    int n;

    cout << "Кількість студентів: ";
    cin >> n;

    Student* students = CreateStudents(n);

    InputStudents(students, n);

    PrintStudents(students, n);

    int minIndex = FindMinAverageIndex(students, n);

    cout << "\nСтудент з найменшим середнім балом: "
        << students[minIndex].surname << endl;

    int phys3, math3, inf3;

    CountSatisfactory(students, n, phys3, math3, inf3);

    cout << "\nКількість оцінок '3':\n";
    cout << "Фізика: " << phys3 << endl;
    cout << "Математика: " << math3 << endl;
    cout << "Інформатика: " << inf3 << endl;

    delete[] students;

    return 0;
}