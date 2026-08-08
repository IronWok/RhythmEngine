#include <iostream>
#include <string>
#include <vector>

struct Note
{
    int lane;
    double beat;
};

int main() {
    Note note;
    note.lane = 2;
    note.beat = 4.5;
    
    std::cout << "Lane: " << note.lane << '\n' << "Beat: " << note.beat << std::endl;
    
    return 0;
}
