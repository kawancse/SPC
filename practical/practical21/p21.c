//41–42. Storage Classes: auto, static, register, and extern

#include <stdio.h>

int ext_var = 50;

void demoStatic() {
    static int s_count = 0;
    s_count++;
    printf("static s_count = %d\n", s_count);
}

int main() {
    auto int a_var = 10;
    register int r_var = 20;
    extern int ext_var;

    printf("auto a_var = %d\n", a_var);
    printf("register r_var = %d\n", r_var);
    printf("extern ext_var = %d\n", ext_var);

    demoStatic();
    demoStatic();
    demoStatic();

    return 0;
}