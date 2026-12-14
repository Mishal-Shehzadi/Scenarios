#include <iostream>
#include <queue>
using namespace std;

struct node {
	int id;
	node* left;
	node* right;
};

node* root = NULL;
node* create(int id) {
	node* newnode = new node;
	newnode->id = id;
	newnode->left = NULL;
	newnode->right = NULL;
	return newnode;
}

node* insert(node* root, int id) {
	if (root == NULL) {
		return create(id);
	}
	if (id > root->id) {
		root->right = insert(root->right, id);
	}
	else if (id < root->id) {
		root->left = insert(root->left, id);
	}
	return root;
}

node* findMin(node* root) {
	while (root->left != NULL) {
		root = root->left;
	}
	return root;
}

void preOrder(node* root) {

	if (root == NULL)
		return;

	cout << root->id << " ";

	preOrder(root->left);
	preOrder(root->right);
}

// INORDER
void inOrder(node* root) {

	if (root == NULL)
		return;

	inOrder(root->left);

	cout << root->id << " ";

	inOrder(root->right);
}

// POSTORDER
void postOrder(node* root) {

	if (root == NULL)
		return;

	postOrder(root->left);
	postOrder(root->right);

	cout << root->id << " ";
}

void search(node* root, int id) {
	while (root != NULL) {
		if (root->id == id) {
			cout << "Found" << endl;
			return;
		}
		if (id < root->id) {
			root = root->left;
		}
		else if (id > root->id) {
			root = root->right;
		}
	}
	cout << "Not found" << endl;
}

int minimum(node* root) {
	while (root->left != NULL) {
		root = root->left;
	}
	return root->id;
}

int maximum(node* root) {
	while (root->right != NULL) {
		root = root->right;
	}
	return root->id;
}

node* deleteit(node* root, int id) {
	if (root == NULL) {
		return root;
	}
	if (id < root->id) {
		root->left = deleteit(root->left, id);
	}
	else if (id > root->id) {
		root->right = deleteit(root->right, id);
	}
	else {
		if (root->left == NULL) {
			node* temp = root->left;
			delete root;
			return temp;
		}
		else if (root->right == NULL) {
			node* temp = root->right;
			delete root;
			return temp;
		}
		node* temp = findMin(root->right);
		root->id = temp->id;
		root->right = deleteit(root->right, temp->id);
	}
	return root;
}

int main() {

	int values[] = { 50, 30, 70, 20, 40, 60, 80 };
	for (int i = 0; i < 7; i++) {
		root = insert(root, values[i]);
	}
	cout << "Inorder: ";
	inOrder(root);

	cout << "\nPreorder: ";
	preOrder(root);

	cout << "\nPostorder: ";
	postOrder(root);

	cout << "\nMinimum: " << minimum(root);
	cout << "\nMaximum: " << maximum(root);

	cout << "\n\nSearching 40: ";
	search(root, 40);

	root = deleteit(root, 30);
	cout << "\n\nAfter deleting 30: ";
	inOrder(root);

	priority_queue<int, greater<int>> minHeap;
	priority_queue<int> maxHeap;


	for (int i = 0; i, 7; i++) {
		minHeap.push(values[i]);
		maxHeap.push(values[i]);
	}

	cout << "Min Heap" << endl;
	while (!minHeap.empty()) {
		cout << minHeap.top() << " ";
		minHeap.pop();
	}

	cout << "Max Heap" << endl;
	while (!maxHeap.empty()) {
		cout << maxHeap.top() << " ";
		maxHeap.pop();
	}

	return 0;
}