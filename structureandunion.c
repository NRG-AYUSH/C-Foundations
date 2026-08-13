#include <stdio.h>

struct StudentStruct {
    int id;       // 4 bytes
    double gpa;   // 8 bytes
};

union StudentUnion {
    int id;       // 4 bytes
    double gpa;   // 8 bytes
};

int main() {
    struct StudentStruct s;
    union StudentUnion u;

    // --- STRUCT BEHAVIOR ---
    s.id = 101;
    s.gpa = 9.5; // Both values sit safely in memory together
    printf("Struct -> ID: %d, GPA: %.1f\n", s.id, s.gpa);
    printf("Total Size of Struct: %d bytes\n\n", (int)sizeof(s)); // Prints 12 or 16 due to padding

    // --- UNION BEHAVIOR ---
    u.id = 505;
    printf("Union (Step 1) -> ID set to: %d\n", u.id);
    
    u.gpa = 9.8; // Writing to gpa STOMPS over the space where 'id' was sitting!
    printf("Union (Step 2) -> GPA set to: %.1f\n", u.gpa);
    printf("Union (Step 2) -> ID now contains garbage: %d\n", u.id); // 'id' is corrupted now!
    printf("Total Size of Union: %d bytes\n", (int)sizeof(u));   // Prints 8 (size of double)

    return 0;
}