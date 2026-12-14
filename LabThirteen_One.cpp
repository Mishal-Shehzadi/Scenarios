//
//#include <iostream>
//using namespace std;
//
//struct node {
//    int vertex;
//    node* next;
//};
//
//const char* names[9] = {
//    "Dr. Ali", "Dr. Fahad", "Dr. Saad",
//    "Dr. Nadia", "Dr. Sana", "Dr. Laila",
//    "Dr. Saima", "Dr. Zobia", "Dr. Faraz"
//};
//
//node* adj[9];
//
//void addEdge(int u, int v) {
//
//    node* newnode = new node;
//    newnode->vertex = v;
//    newnode->next = adj[u];
//    adj[u] = newnode;
//
//    newnode = new node;
//    newnode->vertex = u;
//    newnode->next = adj[v];
//    adj[v] = newnode;
//}
//
//void createGraph() {
//
//    for (int i = 0; i < 9; i++)
//        adj[i] = NULL;
//
//    addEdge(0, 4);
//    addEdge(1, 3);
//    addEdge(1, 5);
//    addEdge(1, 6);
//    addEdge(3, 5);
//    addEdge(2, 6);
//    addEdge(4, 7);
//    addEdge(5, 6);
//    addEdge(5, 7);
//    addEdge(5, 8);
//    addEdge(7, 8);
//}
//
//void displayGraph() {
//
//    cout << "\nAdjacency List:\n";
//
//    for (int i = 0; i < 9; i++) {
//
//        cout << names[i] << " -> ";
//
//        node* temp = adj[i];
//
//        while (temp != NULL) {
//            cout << names[temp->vertex] << " ";
//            temp = temp->next;
//        }
//
//        cout << endl;
//    }
//}
//
//void BFS(int start) {
//
//    int visited[9] = { 0 };
//    int q[9];
//
//    int front = 0, rear = -1;
//
//    visited[start] = 1;
//    q[++rear] = start;
//
//    cout << "\nBFS Traversal:\n";
//
//    while (front <= rear) {
//
//        int current = q[front++];
//
//        cout << names[current] << endl;
//
//        node* temp = adj[current];
//
//        while (temp != NULL) {
//
//            int v = temp->vertex;
//
//            if (visited[v] == 0) {
//                visited[v] = 1;
//                q[++rear] = v;
//            }
//
//            temp = temp->next;
//        }
//    }
//}
//
//void averageConnections() {
//
//    int total = 0;
//
//    for (int i = 0; i < 9; i++) {
//
//        node* temp = adj[i];
//
//        while (temp != NULL) {
//            total++;
//            temp = temp->next;
//        }
//    }
//
//    cout << "\nAverage Connections = "
//        << (float)total / 9 << endl;
//}
//
//void influentialUsers() {
//
//    cout << "\nInfluential Users:\n";
//
//    for (int i = 0; i < 9; i++) {
//
//        int count = 0;
//        node* temp = adj[i];
//
//        while (temp != NULL) {
//            count++;
//            temp = temp->next;
//        }
//
//        if (count >= 3) {
//            cout << names[i] << " (" << count << ")\n";
//        }
//    }
//}
//
//// Count reachable users while ignoring one user
//
//int countUsers(int blocked) {
//
//    int visited[9] = { 0 };
//    int q[9];
//
//    int front = 0, rear = -1;
//    int count = 0;
//
//    int start = 0;
//
//    if (start == blocked)
//        start = 1;
//
//    visited[start] = 1;
//    q[++rear] = start;
//
//    while (front <= rear) {
//
//        int current = q[front++];
//        count++;
//
//        node* temp = adj[current];
//
//        while (temp != NULL) {
//
//            int v = temp->vertex;
//
//            if (visited[v] == 0 && v != blocked) {
//
//                visited[v] = 1;
//                q[++rear] = v;
//            }
//
//            temp = temp->next;
//        }
//    }
//
//    return count;
//}
//
//void bridgeUsers() {
//
//    cout << "\nBridge Users:\n";
//
//    for (int i = 0; i < 9; i++) {
//
//        int count = countUsers(i);
//
//        if (count < 8) {
//            cout << names[i] << endl;
//        }
//    }
//}
//
//int main() {
//
//    createGraph();
//
//    displayGraph();
//
//    int start;
//
//    cout << "\nSelect Starting User:\n";
//
//    for (int i = 0; i < 9; i++) {
//        cout << i << ". " << names[i] << endl;
//    }
//
//    cout << "Enter choice: ";
//    cin >> start;
//
//    if (start >= 0 && start < 9) {
//        BFS(start);
//    }
//    else {
//        cout << "Invalid choice!\n";
//    }
//
//    averageConnections();
//
//    influentialUsers();
//
//    bridgeUsers();
//
//    return 0;
//}
