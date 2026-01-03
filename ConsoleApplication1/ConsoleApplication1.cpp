// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

struct student
{
    long long id;
    char emri[15];
    char mbiemri[15];
    char drejtimi[20];
    float nota;
};

// Funksion për llogaritjen e notës mesatare të studentëve
float notaMesatare(student s[], int n) {
    float shuma = 0;
    for (int i = 0; i < n; i++) {
        shuma += s[i].nota;
    }
    return shuma / n;
}

int main()
{
    const int n = 2;
    student studentet[n];

    cout << "Te dhenat e studentit" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "ID ..........: ";
        cin >> studentet[i].id;
        cin.ignore(); // Pas leximit të numrit

        cout << "Emri ........: ";
        cin.getline(studentet[i].emri, 20);

        cout << "Mbiemri .....: ";
        cin.getline(studentet[i].mbiemri, 20);

        cout << "Drejtimi ....: ";
        cin.getline(studentet[i].drejtimi, 30);

        cout << "Nota mesatare: ";
        cin >> studentet[i].nota;
        cin.ignore(); // pas float

        cout << "\n";
    }

    cout << "\nTe dhenat e lexuara\n";
    cout << left
        << setw(15) << "ID"
        << setw(15) << "Emri"
        << setw(15) << "Mbiemri"
        << setw(20) << "Drejtimi"
        << setw(6) << "Nota" << endl;

    cout << "---------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << setw(15) << studentet[i].id
            << setw(15) << studentet[i].emri
            << setw(15) << studentet[i].mbiemri
            << setw(20) << studentet[i].drejtimi
            << setw(6) << studentet[i].nota << endl;
    }

    cout << "---------------------------------------------------------------------\n";

    // Shfaqja e notës mesatare
    cout << "Nota mesatare e te gjithe studentëve: "
        << fixed << setw(2)
        << notaMesatare(studentet, n) << endl;

    return 0;
}

