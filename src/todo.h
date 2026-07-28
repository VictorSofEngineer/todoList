#ifndef TODO_H
#define TODO_H
#include <string>

struct Node{
    std::string name; 
    Node* next;
};

//função de adição de job
void newJob(Node*& head, std::string name);
//função de remoção de job
void removeJob(Node*& head, int position);
//função de contagem de nodes
int listJob(Node* head);
#endif