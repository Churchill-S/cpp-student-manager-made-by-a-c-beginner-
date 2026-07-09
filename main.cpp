#include "function.h"
//1.Load\n2.Save\n3.Add student\n4.Delete student\n5.Search by name\n6.Search by id\n7.Print all students\n8.Exit
int main()
{
	std::vector<Student> students;
	int opt;
	bool run = 1;
	while (run)
	{
		opt = option();
		switch (opt)
		{
		case 1:
		{
			std::string filename;
			std::cout << "File name:";
			std::cin >> filename;
			readFromCSV(students, filename);
			break;
		}
		case 2:
		{
			std::string filename;
			std::cout << "File name:";
			std::cin >> filename;
			saveToCSV(students, filename);
			break;
		}
		case 3:
		{
			std::cout << "Id name score:";
			int Id;
			std::string name;
			double score;
			std::cin >> Id;
			std::cin >> name;
			std::cin >> score;
			Student s = { Id,name,score };
			addStudent(students, s);
			break;
		}
		case 4:
		{
			std::cout << "Id:";
			int Id;
			std::cin >> Id;
			if (deleteStudent(students, Id))
				std::cout << "Deleted successfully." << std::endl;
			else
				std::cout << "ID not found." << std::endl;
			break;
		}
		case 5:
		{
			std::cout << "Name:";
			std::string name;
			std::cin >> name;
			Student* p = findStudentByName(students, name);
			if (p) {
				std::cout << "Found: ID=" << p->id << ", Name=" << p->name << ", Score=" << p->score << std::endl;
			}
			else {
				std::cout << "Student not found." << std::endl;
			}
			break;
		}
		case 6:
		{
			std::cout << "Id:";
			int id;
			std::cin >> id;
			Student* p = findStudentById(students, id);
			if (p) {
				std::cout << "Found: ID=" << p->id << ", Name=" << p->name << ", Score=" << p->score << std::endl;
			}
			else {
				std::cout << "Student not found." << std::endl;
			}
			break;
		}
		case 7:
		{
			std::cout << "Choose sort order:\n";
			std::cout << "1. Sort by ID\n";
			std::cout << "2. Sort by Score\n";
			std::cout << "3. No sort (original order)\n";
			int sortOpt;
			std::cin >> sortOpt;

			std::vector<Student> sorted = students;

			if (sortOpt == 1) 
			{
				std::sort(sorted.begin(), sorted.end(),
					[](const Student& a, const Student& b) 
					{
						return a.id < b.id;
					});
			}
			else if (sortOpt == 2) 
			{
				std::sort(sorted.begin(), sorted.end(),
					[](const Student& a, const Student& b) 
					{
						return a.score > b.score;
					});
			}
			printAll(sorted);
			break;
		}
		case 8:
		{
			run = 0;
			break;
		}
		}

	}
	

	return 0;
}