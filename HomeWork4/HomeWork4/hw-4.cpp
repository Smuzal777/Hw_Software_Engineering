#include "hw-4.h"

//метод, возвращающий количество умений
int get_skills_count(const Employee& employee)
{
	return employee.skills.size();
}

//метод для вычисления бонуса за стаж
double calculate_bonus(const Employee& employee)
{
	assert(employee.years_of_service >= 0 && employee.salary > 0);
	switch (employee.years_of_service)
	{
	case 0:
		return 0.0;
	case 1:
		return employee.salary * 0.1;
	case 2:
		return employee.salary * 0.2;
	case 3:
		return employee.salary * 0.3;
	case 4:
		return employee.salary * 0.4;
	default:
		return employee.salary * 0.5;
	}
}

//метод для вычисления общей зарплаты
double calculate_total_salary(const Employee& employee)
{
	return employee.salary + calculate_bonus(employee);
}


//метод, проверяющий возможность повышения
bool is_eligible_for_promotion(const Employee& employee)
{
	assert(employee.years_of_service >= 0 && employee.salary > 0);
	if (employee.years_of_service > 3 && employee.salary < 100000)
		return true;
	return false;
}


//метод, выводящий сводку по сотруднику: ID, имя, должность, стаж, общую зарплату, количество умений
void print_summary(const Employee& employee)
{
	cout << "ID: " << employee.employee_id << endl;
	cout << "Имя: " << employee.name << endl;
	cout << "Должность: " << employee.position << endl;
	cout << "Стаж: " << employee.years_of_service << endl;
	cout << "Общая зарплата: " << calculate_total_salary(employee) << endl;
	cout << "Кол-во умений: " << get_skills_count(employee) << endl;
}


//метод, выводящий список всех умений сотрудника
void print_skills(const Employee& employee)
{
	for (int i = 0; i < employee.skills.size(); i++)
		cout << employee.skills[i] << "; ";
}

//метод, сравнивающий зарплаты двух сотрудников
void compare_by_salary(const Employee& employee1, const Employee& employee2)
{
	if (employee1.salary > employee2.salary)
		cout << "Зарплата сотрудника " << employee1.name << " больше, чем у " << employee2.name << endl;
	if (employee2.salary > employee1.salary)
		cout << "Зарплата сотрудника " << employee2.name << " больше, чем у " << employee1.name << endl;
	else if (employee1.salary == employee2.salary)
		cout << "Зарплаты сотрудников " << employee1.name << " и " << employee2.name << " равны " << endl;
}

//метод, сравнивающий стаж двух сотрудников
void compare_by_experience(const Employee& employee1, const Employee& employee2)
{
	if (employee1.years_of_service > employee2.years_of_service)
		cout << "Стаж сотрудника " << employee1.name << " больше, чем у " << employee2.name << endl;
	if (employee2.years_of_service > employee1.years_of_service)
		cout << "Стаж сотрудника " << employee2.name << " больше, чем у " << employee1.name << endl;
	else if (employee1.years_of_service == employee2.years_of_service)
		cout << "Стаж работы сотрудников " << employee1.name << " и " << employee2.name << " равный" << endl;
}


