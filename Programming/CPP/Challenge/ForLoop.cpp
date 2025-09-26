#include <stdio.h>
#include <string>
using namespace std;

int main() {
    int start,end;
    scanf("%d %d", &start, &end);

    string numbers[] = {
        "", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    for (int i = start; i <= end; i++) {
        if (i >= 1 && i <= 9) {
            printf("%s\n", numbers[i].c_str());
        } else {
            printf("%s", (i % 2 == 0) ? "even\n" : "odd\n");
        }
    }

    return 0;
}