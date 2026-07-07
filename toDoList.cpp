#include <iostream>
#include <vector>
#include <limits>
#include <string>

using std::string;

void TitleCout(const std::string &TitleName)
{
    int SeperatingSymbolAmount = 30;
    SeperatingSymbolAmount -= TitleName.length();
    for (int i = 0; i < SeperatingSymbolAmount; i++)
    {
        if (i == SeperatingSymbolAmount / 2)
        {
            std::cout << TitleName;
        }
        else
        {
            std::cout << "=";
        }
    }
    std::cout << '\n';
}

template<typename T>
bool CheckIndex(int index, const std::vector<T>& array)
{
    return index >= 0 && index < array.size();
}

int main()
{

    std::vector<string> Tasks = {"Clean up the windows"};

    int InputInt;
    string InputStr;
    int Index;

    while (true)
    {
        TitleCout("Services");
        std::cout << "Type 1 to view/edit tasks list\n"
                  << "Type 2 to add a task\n"
                  << "Type 3 to exit\n\n";
        std::cout << "Service : ";
        std::cin >> InputInt;

        switch (InputInt)
        {
        case 1:
            TitleCout("Tasks panel");
            if (Tasks.empty() == true)
            {
                std::cout << "There's no task currently\n";
            }
            else
            {
                for (int i = 0; i < Tasks.size(); ++i)
                {
                    std::cout << (i + 1) << " : " << Tasks[i] << '\n';
                }
            }
            std::cout << "\nEdit a task ? (1 for yes, 2 to cancel) : \n";
            std::cin >> InputInt;
            std::cin.ignore();

            if (InputInt == 1)
            {
                std::cout << "\nType the index of the task : ";
                std::cin >> Index;
                if (CheckIndex(Index - 1, Tasks) == true)
                {
                    std::cout << "Type 1 to remove task\n"
                              << "Type 2 to edit task\n"
                              << "Type 3 to markup task\n";
                    std::cin >> InputInt;
                    switch (InputInt)
                    {
                    case 1:
                        Tasks.erase(Tasks.begin() + (Index - 1));
                        std::cout << "Task removed successfully!\n";
                        break;
                    case 2:
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                        std::cout << "Edit: ";
                        std::getline(std::cin, InputStr);

                        Tasks[Index - 1] = InputStr;
                        break;
                    case 3:
                        Tasks.erase(Tasks.begin() + (Index - 1));
                        std::cout << "Task marked successfully!\n";
                        break;

                    default:
                        std::cout << "Invalid input\n";
                        break;
                    }
                }
            }

            break;
        case 2:
            TitleCout("Add task");
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Task : ";
            std::getline(std::cin, InputStr);
            Tasks.push_back(InputStr);
            break;
        case 3:
            return 0;
            break;
        default:
            std::cout << "Invalid Input\n";
            break;
        }
    }

    return 0;
}
