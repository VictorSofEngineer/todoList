#include <iostream>
#include <string>
#include "todo.h"

int main(){

 Node* head = nullptr;

 int resp;
 std::string name;
 int id;
 int position;

    std::cout << "1. List tasks in the list"<< std::endl;
    std::cout << "2. create new task in the list"<< std::endl;
    std::cout << "3. fetch task in the list"<< std::endl;
    std::cout << "4. remove task in the list"<< std::endl;
    std::cout << "5. mark as finished task in the list"<< std::endl;

    std::cin >> resp;

        switch (resp){
            case 1:
                listTask(head);
                break;
            case 2: 
                newTask(head, name, id);
                break;
            case 3:
                fetchTask(head, id);
                break;
            case 4:
                removeTask(head, position);
                break;
            case 5:
                finishedTask(head, id);
                break;
        }
        
}
