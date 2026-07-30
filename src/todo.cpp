#include <iostream>
#include <string>
#include "todo.h"

void newTask(Node*& head, std::string& name, int id){
 Node* newNode = new Node;
 newNode-> id = id;
 newNode->name = name;
 newNode->finish = false;
 newNode->next = head;
 head = newNode;
};

void removeTask(Node*& head,int position){
    if(head == nullptr){
        std::cout << "Lista de tarefas vazia"<< std::endl;
    }
    else if (position == 0){
        Node* temp = head; // criando um nó temporário e armazenando head
        head = head->next; //definindo a nova head como o próximo nó 
        delete temp; //excluindo o ponteiro que armazenava a antiga head
    } else{
        Node* current = head; // posição 0 na lista
        Node* previous = nullptr; // posição nula "anterior" a 0
        int currentIndex = 0;
        /* percorre a lista com os dois ponteiros em busca da posição, a cada node passado pelos 2 uma unidade é acescentada ao index
        ,se current = nullptr a posição não existe*/
        while (current !=nullptr && currentIndex < position){
            previous = current;
            current = current ->next;   
            currentIndex++;
            if (currentIndex == position){
                /*com a posição encontrada, mudamos o ponteiro do nó anterior 
                para que armazene o ponteiro do no atual que armazena a posição do próximo nó*/
                    previous->next = current->next;
                    delete current; // delete do nó atual
            } else{
                    std:: cout << "Index inválido" << std::endl;
                }
        }
    }
};

int listTask(Node* head) {
    int count = 0;
    Node* current = head;  
    if (current == nullptr) {
        std::cout << "A lista esta vazia!" << std::endl;
        return 0;
    }
    while (current != nullptr) {
        std::cout << "[" << current->id << "] " << current->name;
        if (current->finish) {
            std::cout << " (CONCLUIDA)";
        } else {
            std::cout << " (Pendente)";
        }
        std::cout << std::endl;
        current = current->next;
        count++;
    }
    std::cout << "Total de tarefas: " << count << std::endl;
    return count;
}
};

bool fetchTask(Node* head, int id){
    Node* current = head;
    // percorre a lista em busca do id da tarefa (Nó) requisitado
    while (current != nullptr){
        if(current->id == id){
            return true;
        }
        current = current -> next;
    }
    return false;
};

void finishedTask(Node* head, int id){
    Node* temp = head;
    // percorre a lista até achar o id da tarefa desejada
    while(temp !=nullptr){
        if(temp->id == id){
            temp->finish = true; // marca como concluída
        }
        temp = temp->next;
    }
}

