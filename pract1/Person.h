#ifndef PERSON_H
#define PERSON_H
#include <string>

class Person{
	protected:
		std::string name;
		int age;
		double credit;
		
	public:
		Person();
		Person(std::string n, int a, double cr);
		
		void setName(std::string n);
		void setAge(int a);
		void setCredit(double cr);
		
		std::string getName();
		int getAge();
		double getCredit();
};

#endif
