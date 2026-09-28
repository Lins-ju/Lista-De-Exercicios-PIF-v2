#include <stdio.h>

int main()
{
    int senha_num, max_att = 3, current_att = 0, acesso_concedido = 0;

    printf("Defina a senha (Apenas números inteiros): \n");
    scanf("%d", &senha_num);

    for(; current_att < max_att; current_att++)
    {
        int current_senha_num;

        printf("Digite sua senha...: \n");
        scanf("%d", &current_senha_num);

        if (current_senha_num == senha_num)
        {
            printf("Acesso Concedido!");
            acesso_concedido = 1;
            break;
        }
    }

    if (acesso_concedido == 0)
    {
        printf("Conta Bloqueada por Segurança!");
    }

    return 0;
}