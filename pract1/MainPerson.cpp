#include "Person.h"
#include <iostream>

using namespace std;
int main(){
	
	Person p1;
		p1.setName("Reige");
		p1.setAge(19);
		p1.setCredit(150);
		
		cout << "Name: " << p1.getName()<<endl;
		cout << "Age: " << p1.getAge()<<endl;
		cout << "Credit: " << p1.getCredit()<<endl;
	
	return 0;
}
