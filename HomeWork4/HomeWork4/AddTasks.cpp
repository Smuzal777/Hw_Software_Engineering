#include "hw-4.h"

//функция, возвращающая всех сотрудников определенной должности
vector<Employee> find_employees_by_position(const vector<Employee>& employee_vector, const string& need_position)
{
	vector<Employee> find_emp;
	for (int i = 0; i < employee_vector.size(); i++)
	{
		if (employee_vector[i].position == need_position)
			find_emp.push_back(employee_vector[i]);
	}
	return find_emp;
}

//функция, возвращающая сотрудников с определенным умением
vector<Employee> find_employees_with_skill(const vector<Employee>& employee_vector, const string& need_skill)
{
	vector<Employee> find_emp;
	for (int i = 0; i < employee_vector.size(); i++)
	{
		for (auto cur_skill : employee_vector[i].skills)
		{
			if (cur_skill == need_skill)
				find_emp.push_back(employee_vector[i]);
		}
	}
	return find_emp;
}


//функция, возвращающая сотрудников, готовых к повышению
vector<Employee> find_eligible_for_promotion(const vector<Employee>& employee_vector)
{
	vector<Employee> find_emp;
	for (int i = 0; i < employee_vector.size(); i++)
	{
		if (is_eligible_for_promotion(employee_vector[i]))
			find_emp.push_back(employee_vector[i]);
	}
	return find_emp;
}

//функция, сортирующая сотрудников по зарплате
void sort_employees_by_salary(vector<Employee>& employee_vector)
{
	for (int i = 0; i < employee_vector.size(); i++)
	{
		for (int j = 0; j < employee_vector.size(); j++)
		{
			if (employee_vector[i].salary > employee_vector[j].salary)
				swap(employee_vector[i], employee_vector[j]);
		}
	}
}