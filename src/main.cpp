#include <iostream>
#include <string>
#include "todo.h"

int main(){

 Node* head = nullptr;

 int resp;
 std::string name;
 int id = 0;
 int position = 0;

 while(resp !=0){
    std::cout << "\n===============================" << std::endl;
    std::cout << "1. List tasks in the list"<< std::endl;
    std::cout << "2. create new task in the list"<< std::endl;
    std::cout << "3. fetch task in the list"<< std::endl;
    std::cout << "4. remove task in the list"<< std::endl;
    std::cout << "5. mark as finished task in the list"<< std::endl;
    std::cout << "\n===============================" << std::endl;

    std::cin >> resp;
 
        switch (resp){
            case 1:

                std::cout << "\n--- LISTA DE TAREFAS ---" << std::endl;
                listTask(head);
                break;

            case 2: 

                std::cout << "Digite o ID da tarefa: ";
                std::cin >> id;
                std::cout << "Digite o nome da tarefa: ";
                std::cin.ignore(); // Limpa o "Enter" que ficou no teclado
                std::getline(std::cin, name); // Permite ler nomes com espaço
                newTask(head, name, id);
                std::cout << "Tarefa adicionada!" << std::endl;
                break;

            case 3:

                std::cout << "Digite o ID para buscar: ";
                std::cin >> id;
                if (fetchTask(head, id)) {
                    std::cout << "Tarefa encontrada na lista!" << std::endl;
                } else {
                    std::cout << "Tarefa NAO encontrada." << std::endl;
                }
                break;

            case 4:

                std::cout << "Digite a posicao (index) para remover: ";
                std::cin >> position;
                removeTask(head, position);
                break;

            case 5:
                std::cout << "Digite o ID da tarefa para concluir: ";
                std::cin >> id;
                finishedTask(head, id);
                std::cout << "Comando executado!" << std::endl;
                break;

            default:
            
                std::cout << "Opcao invalida!" << std::endl;
                break;
        }
    }   
}
