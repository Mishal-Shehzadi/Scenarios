#include <iostream>
using namespace std;

struct node {
	int age;
	int id;
	string priority;
	node* next;
};

node* front = NULL;
node* rear = NULL;

void insert(int age, int id, string priority) {

	node* newnode;
	newnode = new node;

	newnode->age = age;
	newnode->id = id;
	newnode->priority = priority;

	if (front == NULL) {
		front = rear = newnode;
	}else{
		rear->next = newnode;
		rear = newnode;

	}


}
void display() {

	if (front == NULL) {
		cout << < "Empty" << endl;
	}
	else {
		node* temp;
		temp = front;
		while (temp != NULL) {
			cout << temp->id << temp->age << temp->priority << endl;
			temp = temp->next;
		}
	}
}

int main() {

	return 0;
}