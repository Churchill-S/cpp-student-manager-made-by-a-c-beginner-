#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <limits>
#include <sstream>
#include <algorithm>

struct Student
{
	int id;
	std::string name;
	double score;
};

void addStudent(std::vector<Student>& vec, const Student& s)
{
	vec.push_back(s);
}

void printAll(const std::vector<Student>& vec)
{
	std::cout << "=====student list（count:" << vec.size() << "）=====" << std::endl;
	for (const auto& stu : vec)
	{
		std::cout << "ID" << stu.id
			<< ",name:" << stu.name
			<< ",score:" << stu.score << std::endl;
	}
}

bool deleteStudent(std::vector<Student>& vec, int targetid)
{
	for (auto it = vec.begin(); it != vec.end();)
	{
		if (it->id == targetid)
		{
			it = vec.erase(it);
			return true;
		}
		else
		{
			it++;
		}
	}
	return false;
}

Student* findStudentById(std::vector<Student>& vec, const int& id)
{
	for (auto& s : vec)
	{
		if (s.id == id)
		{
			return &s;
		}
	}
	return nullptr;
}

Student* findStudentByName(std::vector<Student>& vec, const std::string& name)
{
	for (auto& s : vec)
	{
		if (s.name == name)
		{
			return &s;
		}
	}
	return nullptr;
}

void saveToCSV(const std::vector<Student>& vec, const std::string& filename)
{
	std::ofstream file(filename);
	file << "id,name,score\n";

	for (const auto& s : vec)
	{
		file << s.id << "," << s.name << "," << s.score << "\n";
	}
}

void readFromCSV(std::vector<Student>& vec, const std::string& filename)
{
	vec.clear();

	std::ifstream file(filename);
	if (!file.is_open())
	{
		std::cerr << "Warning: Cannot open " << filename
			<< ". Starting with empty database." << std::endl;
		return;
	}

	std::string line;
	if (!std::getline(file, line))
	{
		return;
	}

	while (std::getline(file, line))
	{
		if (line.empty())
		{
			continue;
		}

		std::stringstream ss(line);  
		std::string token;

		
		if (!std::getline(ss, token, ',')) continue;
		int id = std::stoi(token);   

		
		if (!std::getline(ss, token, ',')) continue;
		std::string name = token;    

		
		if (!std::getline(ss, token, ',')) continue;
		double score = std::stod(token);

		
		vec.push_back({ id, name, score });
	}
}

int option()
{
	std::cout << "options:\n1.Load\n2.Save\n3.Add student\n4.Delete student\n5.Search by name\n6.Search by id\n7.Print all students\n8.Exit\nYour option:" << std::endl;
	int opt;
	std::cin >> opt;
	while (!std::cin.good() || opt < 1 || opt>8)
	{
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Wrong input, please try again." << std::endl;
		std::cout << "options:\n1.Load\n2.Save\n3.Add student\n4.Delete student\n5.Search by name\n6.Search by id\n7.Print all students\n8.Exit\nYour option:" << std::endl;
		std::cin >> opt;
	}
	return opt;
}