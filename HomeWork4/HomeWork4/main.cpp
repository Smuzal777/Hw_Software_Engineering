#include "hw-4.h"



void main()
{
	setlocale(LC_ALL, "Russian");
	Employee employee_1{ "Сергей", 3824, "Системный администратор", 150000, 10};
	Employee employee_2{ "Илья", 7219, "Тренер", 50000, 5 };
	Employee employee_3{ "Анастасия", 9641, "Повар", 75000, 3 };
	Employee employee_4{ "Николай", 8351, "Бизнес-Аналитик", 100000, 10 };
	Employee employee_5{ "Кирилл", 5913, "Стажер", 50000, 1 };


	string new_skill1_1 = "управление операционными системами", new_skill1_2 = "работа с БД", new_skill1_3 = "администрирование серверов";
	employee_1.add_skill(new_skill1_1);
	employee_1.add_skill(new_skill1_2);
	employee_1.add_skill(new_skill1_3);

	string new_skill2_1 = "методика", new_skill2_2 = "мотивация", new_skill2_3 = "эмоциональный интеллект", new_skill2_4 = "коммуникация";
	employee_2.add_skill(new_skill2_1);
	employee_2.add_skill(new_skill2_2);
	employee_2.add_skill(new_skill2_3);
	employee_2.add_skill(new_skill2_4);

	string new_skill3_1 = "технические навыки", new_skill3_2 = "знание ингредиентов", new_skill3_3 = "знание сочетаний", new_skill3_4 = "креативность";
	employee_3.add_skill(new_skill3_1);
	employee_3.add_skill(new_skill3_2);
	employee_3.add_skill(new_skill3_3);
	employee_3.add_skill(new_skill3_4);

	string new_skill4_1 = "аналитическое мышление", new_skill4_2 = "работа с данными", new_skill4_3 = "знание бизнес-процессов";
	employee_4.add_skill(new_skill4_1);
	employee_4.add_skill(new_skill4_2);
	employee_4.add_skill(new_skill4_3);

	string new_skill5_1 = "базовые знания", new_skill5_2 = "обучаемость", new_skill5_3 = "гибкость", new_skill5_4 = "ответственность", new_skill5_5 = "инициативность";
	employee_5.add_skill(new_skill5_1);
	employee_5.add_skill(new_skill5_2);
	employee_5.add_skill(new_skill5_3);
	employee_5.add_skill(new_skill5_4);
	employee_5.add_skill(new_skill5_5);


	cout << "Сводка по всем сотрудникам: " << endl;
	print_summary(employee_1);
	cout << endl;
	print_summary(employee_2);
	cout << endl;
	print_summary(employee_3);
	cout << endl;
	print_summary(employee_4);
	cout << endl;
	print_summary(employee_5);
	cout << endl;



	cout << "Лог1: " << endl;
	cout << "Все умения сотрудника " << employee_1.name << ": " << endl;
	print_skills(employee_1);
	cout << endl;
	cout << "Удаление умения <" << new_skill1_3 << "> у сотрудника " << employee_1.name << endl;
	employee_1.remove_skill(new_skill1_3);
	cout << "Оставшиеся умения сотрудника " << employee_1.name << ": " << endl;
	print_skills(employee_1);

	cout << endl;

	cout << "Лог2: " << endl;
	cout << "Все умения сотрудника " << employee_2.name << ": " << endl;
	print_skills(employee_2);
	cout << endl;
	cout << "Удаление умения <" << new_skill2_2 << "> у сотрудника " << employee_2.name << endl;
	employee_2.remove_skill(new_skill2_2);
	cout << "Оставшиеся умения сотрудника " << employee_2.name << ": " << endl;
	print_skills(employee_2);

	cout << endl;

	cout << "Лог3: " << endl;
	cout << "Все умения сотрудника " << employee_5.name << ": " << endl;
	print_skills(employee_5);
	cout << endl;
	cout << "Удаление умения <" << new_skill5_4 << "> у сотрудника " << employee_5.name << endl;
	employee_5.remove_skill(new_skill5_4);
	cout << "Оставшиеся умения сотрудника " << employee_5.name << ": " << endl;
	print_skills(employee_5);

	cout << endl;



	cout << "Лог1: " << endl;
	cout << "Есть ли умение <" << new_skill2_4 << "> у сотрудника " << employee_2.name << "? -- ";
	cout << employee_2.has_skill(new_skill2_4) << endl;
	cout << "Лог2: " << endl;
	cout << "Есть ли умение <" << new_skill1_1 << "> у сотрудника " << employee_3.name << "? -- ";
	cout << employee_3.has_skill(new_skill1_1) << endl;
	cout << "Лог3: " << endl;
	cout << "Есть ли умение <" << new_skill4_2 << "> у сотрудника " << employee_4.name << "? -- ";
	cout << employee_4.has_skill(new_skill4_2) << endl;
	cout << endl;


	cout << "Лог1: " << endl;
	cout << "Кол-во умений сотрудника " << employee_1.name << ": " << get_skills_count(employee_1) << endl;
	cout << "Лог2: " << endl;
	cout << "Кол-во умений сотрудника " << employee_4.name << ": " << get_skills_count(employee_4) << endl;
	cout << "Лог3: " << endl;
	cout << "Кол-во умений сотрудника " << employee_5.name << ": " << get_skills_count(employee_5) << endl;
	cout << endl;

	cout << "Лог1: " << endl;
	cout << "Бонус за стаж работника: " << employee_1.name << " = " << calculate_bonus(employee_1) << endl;
	cout << "Лог2: " << endl;
	cout << "Бонус за стаж работника: " << employee_3.name << " = " << calculate_bonus(employee_3) << endl;
	cout << "Лог3: " << endl;
	cout << "Бонус за стаж работника: " << employee_5.name << " = " << calculate_bonus(employee_5) << endl;
	cout << endl;

	cout << "Лог1: " << endl;
	cout << "Общая зарплата работника: " << employee_1.name << " = " << calculate_total_salary(employee_1) << endl;
	cout << "Лог2: " << endl;
	cout << "Общая зарплата работника: " << employee_3.name << " = " << calculate_total_salary(employee_3) << endl;
	cout << "Лог3: " << endl;
	cout << "Общая зарплата работника: " << employee_5.name << " = " << calculate_total_salary(employee_5) << endl;
	cout << endl;

	cout << "Лог1: " << endl;
	cout << "Можно ли повысить сотрудника " << employee_1.name << "? -- " << is_eligible_for_promotion(employee_1) << endl;
	cout << "Лог2: " << endl;
	cout << "Можно ли повысить сотрудника " << employee_2.name << "? -- " << is_eligible_for_promotion(employee_2) << endl;
	cout << "Лог3: " << endl;
	cout << "Можно ли повысить сотрудника " << employee_5.name << "? -- " << is_eligible_for_promotion(employee_5) << endl;
	cout << endl;

	cout << "Лог1: " << endl;
	cout << "Все умения сотрудника " << employee_3.name << ": " << endl;
	print_skills(employee_3);
	cout << endl;
	cout << "Лог2: " << endl;
	cout << "Все умения сотрудника " << employee_4.name << ": " << endl;
	print_skills(employee_4);
	cout << endl;
	cout << "Лог3: " << endl;
	cout << "Все умения сотрудника " << employee_5.name << ": " << endl;
	print_skills(employee_5);
	cout << endl;

	cout << endl;
	cout << "Лог1: " << endl;
	cout << "Зарплата " << employee_1.name << " = " << employee_1.salary << ", зарплата " << employee_4.name << " = " << employee_4.salary << endl;
	compare_by_salary(employee_1, employee_4);
	cout << "Лог2: " << endl;
	cout << "Зарплата " << employee_2.name << " = " << employee_2.salary << ", зарплата " << employee_5.name << " = " << employee_5.salary << endl;
	compare_by_salary(employee_2, employee_5);
	cout << "Лог3: " << endl;
	cout << "Зарплата " << employee_2.name << " = " << employee_2.salary << ", зарплата " << employee_4.name << " = " << employee_4.salary << endl;
	compare_by_salary(employee_2, employee_4);

	cout << endl;
	cout << "Лог1: " << endl;
	cout << "Стаж " << employee_1.name << " = " << employee_1.years_of_service << ", стаж " << employee_4.name << " = " << employee_4.years_of_service << endl;
	compare_by_experience(employee_1, employee_4);
	cout << "Лог2: " << endl;
	cout << "Стаж " << employee_2.name << " = " << employee_2.years_of_service << ", стаж " << employee_3.name << " = " << employee_3.years_of_service << endl;
	compare_by_experience(employee_2, employee_3);
	cout << "Лог3: " << endl;
	cout << "Стаж " << employee_1.name << " = " << employee_1.years_of_service << ", стаж " << employee_5.name << " = " << employee_5.years_of_service << endl;
	compare_by_experience(employee_1, employee_5);
	cout << endl;






	cout << "Сотрудники определенной должности: " << endl;
	cout << "Лог1: " << endl;
	Employee employee_1_new{ "Марго", 1224, "Повар", 55000, 5 };
	Employee employee_2_new{ "Александр", 6519, "Тренер", 50000, 5 };
	Employee employee_3_new{ "Геннадий", 7141, "Повар", 75000, 3 };
	Employee employee_4_new{ "Олег", 9924, "Системный администратор", 75000, 5 };
	vector<Employee> emp_v1{ employee_1_new, employee_2_new, employee_3_new, employee_4_new };
	string need_position = "Повар";
	vector<Employee> get_v = find_employees_by_position(emp_v1, need_position);
	for (int i = 0; i < get_v.size(); i++)
	{
		print_summary(get_v[i]);
		cout << endl;
	}

	cout << "Лог2: " << endl;
	need_position = "Тренер";
	vector<Employee> get_v_new = find_employees_by_position(emp_v1, need_position);
	for (int i = 0; i < get_v_new.size(); i++)
	{
		print_summary(get_v_new[i]);
		cout << endl;
	}

	cout << "Лог3: " << endl;
	need_position = "Системный администратор";
	vector<Employee> get_v_new2 = find_employees_by_position(emp_v1, need_position);
	for (int i = 0; i < get_v_new2.size(); i++)
	{
		print_summary(get_v_new2[i]);
		cout << endl;
	}

	cout << endl;



	cout << "Сотрудники с определенным умением: " << endl;
	cout << "Лог1: " << endl;
	vector<Employee> emp_v2{ employee_1, employee_2, employee_3, employee_4, employee_5 };
	string need_skill = "технические навыки";
	vector<Employee> get_v_a = find_employees_with_skill(emp_v2, need_skill);
	for (int i = 0; i < get_v_a.size(); i++)
	{
		print_summary(get_v_a[i]);
		cout << endl;
	}

	cout << "Лог2: " << endl;
	need_skill = "управление операционными системами";
	vector<Employee> get_v_a2 = find_employees_with_skill(emp_v2, need_skill);
	for (int i = 0; i < get_v_a2.size(); i++)
	{
		print_summary(get_v_a2[i]);
		cout << endl;
	}

	cout << "Лог3: " << endl;
	need_skill = "мотивация";
	vector<Employee> get_v_a3 = find_employees_with_skill(emp_v2, need_skill);
	for (int i = 0; i < get_v_a3.size(); i++)
	{
		print_summary(get_v_a3[i]);
		cout << endl;
	}
	cout << endl;
	


	cout << "Сотрудники, готовые к повышению: " << endl;
	cout << "Лог1: " << endl;
	vector<Employee> get_v_b = find_eligible_for_promotion(emp_v2);
	for (int i = 0; i < get_v_b.size(); i++)
	{
		print_summary(get_v_b[i]);
		cout << endl;
	}
	cout << "Лог2: " << endl;
	Employee employee_1_1{ "Татьяна", 1234, "Системный администратор", 15000, 12 };
	Employee employee_2_2{ "Тимофей", 5432, "Тренер", 500000, 10 };
	Employee employee_3_3{ "Елизавета", 8765, "Повар", 75000, 2 };
	Employee employee_4_4{ "Андрей", 1523, "Бизнес-Аналитик", 10000, 10 };
	Employee employee_5_5{ "Алексей", 4362, "Стажер", 50000, 1 };
	vector<Employee> emp_v3{ employee_1_1, employee_2_2, employee_3_3, employee_4_4, employee_5_5 };
	vector<Employee> get_v_4 = find_eligible_for_promotion(emp_v3);
	for (int i = 0; i < get_v_4.size(); i++)
	{
		print_summary(get_v_4[i]);
		cout << endl;
	}
	cout << "Лог3: " << endl;
	Employee employee_1_6{ "Антон", 5352, "Системный администратор", 500000, 12 };
	Employee employee_2_7{ "Никита", 5321, "Тренер", 5000, 20 };
	Employee employee_3_8{ "Алена", 9753, "Повар", 250000, 2 };
	Employee employee_4_9{ "Елена", 5373, "Бизнес-Аналитик", 120000, 10 };
	Employee employee_5_10{ "Наталья", 8537, "Стажер", 50000, 12 };
	vector<Employee> emp_v4{ employee_1_6, employee_2_7, employee_3_8, employee_4_9, employee_5_10 };
	vector<Employee> get_v_5 = find_eligible_for_promotion(emp_v4);
	for (int i = 0; i < get_v_5.size(); i++)
	{
		print_summary(get_v_5[i]);
		cout << endl;
	}
	cout << endl;




	cout << "Сортировка сотрудников по зарплате: " << endl;
	cout << "Лог1: " << endl;
	sort_employees_by_salary(emp_v2);
	for (int i = 0; i < emp_v2.size(); i++)
	{
		print_summary(emp_v2[i]);
		cout << endl;
	}
	cout << "Лог2: " << endl;
	sort_employees_by_salary(emp_v3);
	for (int i = 0; i < emp_v3.size(); i++)
	{
		print_summary(emp_v3[i]);
		cout << endl;
	}
	cout << "Лог3: " << endl;
	sort_employees_by_salary(emp_v4);
	for (int i = 0; i < emp_v4.size(); i++)
	{
		print_summary(emp_v4[i]);
		cout << endl;
	}
}

/*
* Сводка по всем сотрудникам:
ID: 3824
Имя: Сергей
Должность: Системный администратор
Стаж: 10
Общая зарплата: 225000
Кол-во умений: 3

ID: 7219
Имя: Илья
Должность: Тренер
Стаж: 5
Общая зарплата: 75000
Кол-во умений: 4

ID: 9641
Имя: Анастасия
Должность: Повар
Стаж: 3
Общая зарплата: 97500
Кол-во умений: 4

ID: 8351
Имя: Николай
Должность: Бизнес-Аналитик
Стаж: 10
Общая зарплата: 150000
Кол-во умений: 3

ID: 5913
Имя: Кирилл
Должность: Стажер
Стаж: 1
Общая зарплата: 55000
Кол-во умений: 5

Лог1:
Все умения сотрудника Сергей:
управление операционными системами; работа с БД; администрирование серверов;
Удаление умения <администрирование серверов> у сотрудника Сергей
Оставшиеся умения сотрудника Сергей:
управление операционными системами; работа с БД;
Лог2:
Все умения сотрудника Илья:
методика; мотивация; эмоциональный интеллект; коммуникация;
Удаление умения <мотивация> у сотрудника Илья
Оставшиеся умения сотрудника Илья:
методика; эмоциональный интеллект; коммуникация;
Лог3:
Все умения сотрудника Кирилл:
базовые знания; обучаемость; гибкость; ответственность; инициативность;
Удаление умения <ответственность> у сотрудника Кирилл
Оставшиеся умения сотрудника Кирилл:
базовые знания; обучаемость; гибкость; инициативность;
Лог1:
Есть ли умение <коммуникация> у сотрудника Илья? -- 1
Лог2:
Есть ли умение <управление операционными системами> у сотрудника Анастасия? -- 0
Лог3:
Есть ли умение <работа с данными> у сотрудника Николай? -- 1

Лог1:
Кол-во умений сотрудника Сергей: 2
Лог2:
Кол-во умений сотрудника Николай: 3
Лог3:
Кол-во умений сотрудника Кирилл: 4

Лог1:
Бонус за стаж работника: Сергей = 75000
Лог2:
Бонус за стаж работника: Анастасия = 22500
Лог3:
Бонус за стаж работника: Кирилл = 5000

Лог1:
Общая зарплата работника: Сергей = 225000
Лог2:
Общая зарплата работника: Анастасия = 97500
Лог3:
Общая зарплата работника: Кирилл = 55000

Лог1:
Можно ли повысить сотрудника Сергей? -- 0
Лог2:
Можно ли повысить сотрудника Илья? -- 1
Лог3:
Можно ли повысить сотрудника Кирилл? -- 0

Лог1:
Все умения сотрудника Анастасия:
технические навыки; знание ингредиентов; знание сочетаний; креативность;
Лог2:
Все умения сотрудника Николай:
аналитическое мышление; работа с данными; знание бизнес-процессов;
Лог3:
Все умения сотрудника Кирилл:
базовые знания; обучаемость; гибкость; инициативность;

Лог1:
Зарплата Сергей = 150000, зарплата Николай = 100000
Зарплата сотрудника Сергей больше, чем у Николай
Лог2:
Зарплата Илья = 50000, зарплата Кирилл = 50000
Зарплаты сотрудников Илья и Кирилл равны
Лог3:
Зарплата Илья = 50000, зарплата Николай = 100000
Зарплата сотрудника Николай больше, чем у Илья

Лог1:
Стаж Сергей = 10, стаж Николай = 10
Стаж работы сотрудников Сергей и Николай равный
Лог2:
Стаж Илья = 5, стаж Анастасия = 3
Стаж сотрудника Илья больше, чем у Анастасия
Лог3:
Стаж Сергей = 10, стаж Кирилл = 1
Стаж сотрудника Сергей больше, чем у Кирилл

Сотрудники определенной должности:
Лог1:
ID: 1224
Имя: Марго
Должность: Повар
Стаж: 5
Общая зарплата: 82500
Кол-во умений: 0

ID: 7141
Имя: Геннадий
Должность: Повар
Стаж: 3
Общая зарплата: 97500
Кол-во умений: 0

Лог2:
ID: 6519
Имя: Александр
Должность: Тренер
Стаж: 5
Общая зарплата: 75000
Кол-во умений: 0

Лог3:
ID: 9924
Имя: Олег
Должность: Системный администратор
Стаж: 5
Общая зарплата: 112500
Кол-во умений: 0


Сотрудники с определенным умением:
Лог1:
ID: 9641
Имя: Анастасия
Должность: Повар
Стаж: 3
Общая зарплата: 97500
Кол-во умений: 4

Лог2:
ID: 3824
Имя: Сергей
Должность: Системный администратор
Стаж: 10
Общая зарплата: 225000
Кол-во умений: 2

Лог3:

Сотрудники, готовые к повышению:
Лог1:
ID: 7219
Имя: Илья
Должность: Тренер
Стаж: 5
Общая зарплата: 75000
Кол-во умений: 3

Лог2:
ID: 1234
Имя: Татьяна
Должность: Системный администратор
Стаж: 12
Общая зарплата: 22500
Кол-во умений: 0

ID: 1523
Имя: Андрей
Должность: Бизнес-Аналитик
Стаж: 10
Общая зарплата: 15000
Кол-во умений: 0

Лог3:
ID: 5321
Имя: Никита
Должность: Тренер
Стаж: 20
Общая зарплата: 7500
Кол-во умений: 0

ID: 8537
Имя: Наталья
Должность: Стажер
Стаж: 12
Общая зарплата: 75000
Кол-во умений: 0


Сортировка сотрудников по зарплате:
Лог1:
ID: 3824
Имя: Сергей
Должность: Системный администратор
Стаж: 10
Общая зарплата: 225000
Кол-во умений: 2

ID: 8351
Имя: Николай
Должность: Бизнес-Аналитик
Стаж: 10
Общая зарплата: 150000
Кол-во умений: 3

ID: 9641
Имя: Анастасия
Должность: Повар
Стаж: 3
Общая зарплата: 97500
Кол-во умений: 4

ID: 7219
Имя: Илья
Должность: Тренер
Стаж: 5
Общая зарплата: 75000
Кол-во умений: 3

ID: 5913
Имя: Кирилл
Должность: Стажер
Стаж: 1
Общая зарплата: 55000
Кол-во умений: 4

Лог2:
ID: 5432
Имя: Тимофей
Должность: Тренер
Стаж: 10
Общая зарплата: 750000
Кол-во умений: 0

ID: 8765
Имя: Елизавета
Должность: Повар
Стаж: 2
Общая зарплата: 90000
Кол-во умений: 0

ID: 4362
Имя: Алексей
Должность: Стажер
Стаж: 1
Общая зарплата: 55000
Кол-во умений: 0

ID: 1234
Имя: Татьяна
Должность: Системный администратор
Стаж: 12
Общая зарплата: 22500
Кол-во умений: 0

ID: 1523
Имя: Андрей
Должность: Бизнес-Аналитик
Стаж: 10
Общая зарплата: 15000
Кол-во умений: 0

Лог3:
ID: 5352
Имя: Антон
Должность: Системный администратор
Стаж: 12
Общая зарплата: 750000
Кол-во умений: 0

ID: 9753
Имя: Алена
Должность: Повар
Стаж: 2
Общая зарплата: 300000
Кол-во умений: 0

ID: 5373
Имя: Елена
Должность: Бизнес-Аналитик
Стаж: 10
Общая зарплата: 180000
Кол-во умений: 0

ID: 8537
Имя: Наталья
Должность: Стажер
Стаж: 12
Общая зарплата: 75000
Кол-во умений: 0

ID: 5321
Имя: Никита
Должность: Тренер
Стаж: 20
Общая зарплата: 7500
Кол-во умений: 0
*/