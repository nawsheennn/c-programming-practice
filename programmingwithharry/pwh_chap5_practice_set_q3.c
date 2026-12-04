#include<stdio.h>

float find_force (float);
void find_FORCE (float);
float find_Force (void);
void find_ForcE (void);

float force, Force, g = 9.8;
int main()
{
    float mass;
    printf("Enter mass\n");
    scanf("%f", &mass);
    find_force(mass);
    printf("The force is %.2f\n", force);
    printf("Again, The force is %.2f\n", find_force(mass));
    find_FORCE (mass);
    find_Force();
    printf("The Force is %.2f\n", Force);
    printf("Again, The Force is %.2f\n", find_Force());
    find_ForcE();
}
float find_force (float mass)
{
    force = g*mass;
    return force;
}
void find_FORCE (float mass)
{
    float FORCE = g*mass;
    printf("The FORCE is %.2f\n", FORCE);
}
float find_Force (void)
{
    float mass;
    printf("Enter mass\n");
    scanf("%f", &mass);
    Force = g*mass;
    return Force;
}
void find_ForcE (void)
{
    float mass;
    printf("Enter mass\n");
    scanf("%f", &mass);
    float ForcE = g*mass;
    printf("The ForcE is %.2f\n", ForcE);
}

/* Try not to label the function the same thing as a variable.
EG, here, if float force (mass) and float force are both declared, the compiler can get
confused as to whether you are calling the variable or the function in the next lines.
This confusion doesn't always happen, as it didn't happen in the program i wrote for
finding average, but happened here, so stay clear. */

/* Instead of separately calling the function and then printing the returned variable,
you can just call the function within the print command. Turns 2 lines to 1 line of code. */
