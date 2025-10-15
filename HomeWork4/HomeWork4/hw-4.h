#pragma once
#include <string>
#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

struct Employee {
	string name;
	int employee_id;
	string position;
	double salary;
	int years_of_service;
	vector<string> skills;

	Employee(string name, int employee_id, string position, double salary, int years_of_service)
	{
		this->name = name;
		this->employee_id = employee_id;
		this->position = position;
		this->salary = salary;
		this->years_of_service = years_of_service;
	}

	//метод добавления умения сотруднику
	void add_skill(const string& new_skill)
	{
		skills.push_back(new_skill);
	}

	//метод удаления умения по названию
	void remove_skill(const string& remove_skill)
	{
		for (size_t i = 0; i < skills.size(); i++)
		{
			if (skills[i] == remove_skill)
				skills.erase(skills.begin() + i);
		}
	}

	//метод, проверяющий наличие определенного умения
	bool has_skill(const string& need_skill)
	{
		bool flag = false;
		for (int i = 0; i < skills.size(); i++)
		{
			if (skills[i] == need_skill)
				flag = true;
		}
		return flag;
	}
};

//метод, возвращающий количество умений
int get_skills_count(const Employee& employee);

//метод для вычисления бонуса за стаж
double calculate_bonus(const Employee& employee);

//метод для вычисления общей зарплаты
double calculate_total_salary(const Employee& employee);

//метод, проверяющий возможность повышения
bool is_eligible_for_promotion(const Employee& employee);

//метод, выводящий сводку по сотруднику: ID, имя, должность, стаж, общую зарплату, количество умений
void print_summary(const Employee& employee);

//метод, выводящий список всех умений сотрудника
void print_skills(const Employee& employee);

//метод, сравнивающий зарплаты двух сотрудников
void compare_by_salary(const Employee& employee1, const Employee& employee2);

//метод, сравнивающий стаж двух сотрудников
void compare_by_experience(const Employee& employee1, const Employee& employee2);

//функция, возвращающая всех сотрудников определенной должности
vector<Employee> find_employees_by_position(const vector<Employee>& employee_vector, const string& need_position);

//функция, возвращающая сотрудников с определенным умением
vector<Employee> find_employees_with_skill(const vector<Employee>& employee_vector, const string& need_skill);

//функция, возвращающая сотрудников, готовых к повышению
vector<Employee> find_eligible_for_promotion(const vector<Employee>& employee_vector);

//функция, сортирующая сотрудников по зарплате
void sort_employees_by_salary(vector<Employee>& employee_vector);