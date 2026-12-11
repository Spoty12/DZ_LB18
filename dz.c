
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define MAX 10

// Структура для хранения даты рождения
struct Date
{
    int day;
    int month;
    int year;
};

// Структура Сотрудник
struct Employee
{
    char surname[30];
    char name[30];
    char patronymic[30];
    char position[30];
    double salary;
    struct Date birthDate;
};

// Функция сравнения дат рождения
int isYounger(struct Employee a, struct Employee b)
{
    if (a.birthDate.year != b.birthDate.year)
        return a.birthDate.year > b.birthDate.year;

    if (a.birthDate.month != b.birthDate.month)
        return a.birthDate.month > b.birthDate.month;

    return a.birthDate.day > b.birthDate.day;
}

// Функция вывода информации о сотруднике
void printEmployee(struct Employee emp)
{
    printf("\nФамилия: %s", emp.surname);
    printf("\nИмя: %s", emp.name);
    printf("\nОтчество: %s", emp.patronymic);
    printf("\nДолжность: %s", emp.position);
    printf("\nЗарплата: %.2f руб.", emp.salary);

    printf("\nДата рождения: %02d.%02d.%04d\n",
        emp.birthDate.day,
        emp.birthDate.month,
        emp.birthDate.year);
}

int main()
{
    setlocale(LC_ALL, "Russian");

    struct Employee employees[MAX];
    int n;

    printf("Введите количество сотрудников (от 5 до 10): ");
    scanf("%d", &n);

    if (n < 5 || n > 10)
    {
        printf("Ошибка! Количество должно быть от 5 до 10.\n");
        return 1;
    }

    // Ввод информации о сотрудниках
    for (int i = 0; i < n; i++)
    {
        printf("\n========== Сотрудник №%d ==========\n", i + 1);

        printf("Фамилия: ");
        scanf("%29s", employees[i].surname);

        printf("Имя: ");
        scanf("%29s", employees[i].name);

        printf("Отчество: ");
        scanf("%29s", employees[i].patronymic);

        printf("Должность: ");
        scanf("%29s", employees[i].position);

        printf("Зарплата: ");
        scanf("%lf", &employees[i].salary);

        printf("Дата рождения (день месяц год): ");
        scanf("%d %d %d",
            &employees[i].birthDate.day,
            &employees[i].birthDate.month,
            &employees[i].birthDate.year);
    }

    // Поиск самого молодого сотрудника
    int youngest = 0;

    for (int i = 1; i < n; i++)
    {
        if (isYounger(employees[i], employees[youngest]))
        {
            youngest = i;
        }
    }

    // Вывод результата
    printf("\n====================================\n");
    printf("САМЫЙ МОЛОДОЙ СОТРУДНИК\n");
    printf("====================================\n");

    printEmployee(employees[youngest]);

    return 0;
}
