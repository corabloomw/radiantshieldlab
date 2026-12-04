#include <string>
#include <vector>

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

extern "C" int cobalt_harbor();
extern "C" void cobalt_ripple();
extern "C" void hidden_orbit();

int main() {
    count_spaces();
    absolute_diff();
    cobalt_ripple();
    hidden_orbit();
    return cobalt_harbor();
}
