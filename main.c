/*
 * main.c - Module 3 : Interface
 * Responsable : Sirine
 */
#include "interface.h"

int main(void)
{
    Machine machine;

    machine_initialiser(&machine);
    boucle_principale(&machine);
    return 0;
}
