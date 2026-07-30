#ifndef TODO_H
#define TODO_H
#include <string>

struct Node{
    int id;
    bool finish;
    std::string name; 
    Node* next;
};

//função de adição de job
void newTask(Node*& head, std::string& name, int id);
//função de remoção de job
void removeTask(Node*& head, int position);
//função de contagem de nodes
int listTask(Node* head);
//função que busca a tarefa na lista
bool fetchTask(Node* head, int id);
//função que marca como concluida a tarefa
void finishedTask(Node* head, int id);
#endif