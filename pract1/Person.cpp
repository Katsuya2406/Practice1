#include "Person.h"


Person::Person(){
	name="none";
	age=0;
	credit=130;
}

Person::Person(std::string n, int a, double cr){

	name=n;
	age=a;
	credit=cr;
}

void Person::setName(std::string n){
	name=n;
}

void Person::setAge(int a){
	age=a;
}

void Person::setCredit(double cr){

	credit=cr;
}

std::string Person::getName(){
	return name;
}

int Person::getAge(){
	return age;
}

double Person::getCredit(){
	return credit;
}


