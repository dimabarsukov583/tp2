#ifndef STUDENTDATABASE_H
#define STUDENTDATABASE_H

#include "STUDENT.h"

class StudentDatabase {
private:
    STUDENT** students;  // массив указателей на студентов
    int size;           // текущее количество студентов
    int capacity;       // вместимость массива

    void resize();      // увеличение размера массива
    void clear();       // очистка памяти

public:
    // Конструкторы
    StudentDatabase();
    StudentDatabase(const StudentDatabase& other);

    // Деструктор
    ~StudentDatabase();

    // Оператор присваивания
    StudentDatabase& operator=(const StudentDatabase& other);

    // Основные методы
    void addStudent(const STUDENT& student);
    void addStudentAtPosition(const STUDENT& student, int position);
    void removeStudent(int index);
    void editStudent(int index);

    // Новый метод для добавления оценок
    void addGradesToStudent(int index);

    // Методы работы с данными
    void displayAll() const;
    void displayExcellentStudents() const; // только отличники
    void sortByAverageGrade(); // сортировка по среднему баллу

    // Вспомогательные методы
    int getSize() const;
    void saveToFile(const std::string& filename) const;
    void loadFromFile(const std::string& filename);
};

#endif
