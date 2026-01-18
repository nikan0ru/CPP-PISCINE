#if !defined(STUDENT_CLASS_HPP)
#define STUDENT_CLASS_HPP

#include <iostream>

class Student {
	private:
		std::string ID;
	public:
		std::string Name;
		int Age;
		std::string SchoolName;
	Student();
	Student(std::string name, std::string school,int age);
	~Student();
	void getAgeGroup();

};


#endif // STUDENT_CLASS_HPP
