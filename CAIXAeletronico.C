#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define PI 3.1415
#include <string.h>

int operaçao(){
    int op;
    printf("\n\nMENU INICIAL .\n\n\n1.DEPOSITAR\n\n\n2.SACAR\n\n\n3.CONSULTAR\n\n\n4.HISTORICO\n\n5.SAIR\n\n.Digite qual operaçao voce deseja pra hoje: ");
    scanf("%d",&op);
    return(op);
};




int main(){ 
    float dinD , dinS , Din , Saq;
    int  Dep , Cons, Ncell , Senh , Ncont , op;
    int numD=0;
    int numS=0;
    int numC=0;
    
    int numDeconta =123456;
    int numDecell =88707070;
    int suaSenha =2026;


    

    time_t hora;
    struct tm *horario;

    hora=time(NULL);
    horario=localtime(&hora);

    

    printf("\n\nBEM VINDO ao caixa eletronica da BALULABANK .");

        do
        {
          
        

            op=operaçao();

        /*------------------------------------------------------------------------------------------------------------------------------*/

            switch (op)
            {
                case 1:
                        printf("1,depositar\n\n\nQuanto voce deseja depositar?\n\n");
                        scanf("%f",&Din);
                            if (Din<0)
                            {
                                printf("\nDeposito invalido. \n\nvoce nao pode depositar o que nao tem.");
                            }else{
                                if (Din>0)
                                {
                                    do
                                        {       
                                                printf("\n\nDigite um numero de conta (123456):\n\n ");
                                                scanf("%d",&Ncont);
                                            
                                                if (Ncont==numDeconta)
                                                {
                                                    do
                                                    {
                                                    
                                                        printf("\n\nDigite seu celular:\n\n");
                                                        scanf("%d",&Ncell);
                                                        
                                                    
                                                        
                                                        if (Ncell==numDecell)
                                                        {
                                                            do
                                                            {
                                                            
                                                                printf("\n\nDigite a senha de 4 digitos:\n\n ");
                                                                scanf("%d",&Senh);
                                                                    if (Senh==suaSenha)
                                                                    {
                                                                        dinD=dinD+Din;
                                                                        printf("Deposito Efetuado com sucesso.");
                                                                        numD++;
                                                                        printf("data:%.2d/%.2d.\nhora: %.2d:%.2d.\n",horario->tm_mday, horario->tm_mon , horario->tm_hour ,horario->tm_min);

                                                                        
                                                                    }else{
                                                                        if (Senh!=suaSenha)
                                                                        {
                                                                            printf("\n\nsenha invalida.\n");
                                                                        }
                                                                        
                                                                    }
                                                                
                                                                

                                                            }while (Senh!=suaSenha);
                                                        
                                                        

                                                        }else{
                                                            if (Ncell!=numDecell)
                                                            {
                                                                printf("\n\ncelular invalido.\n");
                                                            }
                                                            
                                                        }
                                                        
                                                    }while (Ncell!=numDecell);
                                                    
                                                }else{
                                                    printf("\n\n\nnumero invalido.\n");
                                                }
                                        }while (Ncont!= numDeconta);
                                }
                                
                            }
                            
                        

                    

                                         
                        
                    break;

        /*------------------------------------------------------------------------------------------------------------------------------*/

                case 2:
                        printf("2,sacar\n\n\nQuanto voce deseja sacar?\n\n");
                        scanf("%f",&Saq);
                        if (Din<=0)
                        {
                           printf("voce nao pode efetuar saques , sua conta esta vazia");
                        }else{
                            if (Din>=1){
                            
                                do
                                    {
                                            
                                                printf("\n\nDigite a senha de 4 digitos:\n\n ");
                                                scanf("%d",&Senh);
                                                    if (Senh==suaSenha)
                                                    {
                                                        dinD= dinD-Saq;
                                                        printf("\n\nSaque Efetuado com sucesso.\n\n");
                                                        printf("\n\ndata:%.2d/%.2d.\nhora: %.2d:%.2d.\n",horario->tm_mday, horario->tm_mon , horario->tm_hour ,horario->tm_min);
                                                        numS++;

                                                    }else{
                                                        if (Senh!=suaSenha)
                                                        {
                                                            printf("\n\nsenha invalida.\n");
                                                        }
                                                        
                                                    }
                                                
                                                

                                    }while (Senh!=suaSenha);
                            }
                            
                        }
                          
                    break;

        /*------------------------------------------------------------------------------------------------------------------------------*/

                case 3:
                        
                        printf("\n\n3,consultar\n\n\nseu saldo é  : %.2f \n\n",dinD);
                        printf("\n\ndata:%.2d/%.2d.\nhora: %.2d:%.2d.\n",horario->tm_mday, horario->tm_mon , horario->tm_hour ,horario->tm_min);
                        numC++;
                        
                    break;

        /*------------------------------------------------------------------------------------------------------------------------------*/

                case 4:
                        printf("\n\n4,historico\n\n\nSAQUES: %d .\n\nDEPOSITOS: %d .\n\nCONSULTAS: %d .\n\n",numS ,numD,numC);
                        
                    break;

        /*------------------------------------------------------------------------------------------------------------------------------*/
                
                default:
                        if (op>5)
                        {
                           printf("\n\n------------------\n\nOpçao invalida\n\n----------------------------\n");
                        }
                        
                        
                    break;
            }
        
            if (op==5)
            {
                printf("\n\noperaçao cancelada\n\n");
            }
           
        }while (op!=5);
        
        

    return(0);
}

