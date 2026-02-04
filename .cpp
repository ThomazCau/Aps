#include <iostream>
#include <string>
using namespace std;

// nome do aluno : Cauã Thomaz

const int MAX_PRODUTOS = 5; // número máximo de produtos

// Aqui estamos criando uma "caixinha" chamada Pessoa
// Essa caixinha pode guardar 3 coisas: nome, idade e altura
struct Produto
{
    string nome;
    float valor;
};

struct Mercado
{
    string nome;
    Produto produtos[MAX_PRODUTOS];
    int quantidadeProdutos;
};

Mercado Carrefour()
{

    // cadastro do mercado
    Mercado mercado1;
    mercado1.nome = "Carrefour";
    mercado1.quantidadeProdutos = 5;

    // Cadastro de produtos manualmente
    mercado1.produtos[0].nome = "Arroz";
    mercado1.produtos[0].valor = 5.80;

    mercado1.produtos[1].nome = "Feijao";
    mercado1.produtos[1].valor = 4.98;

    mercado1.produtos[2].nome = "Acucar";
    mercado1.produtos[2].valor = 5.00;

    mercado1.produtos[3].nome = "Oleo";
    mercado1.produtos[3].valor = 5.80;

    mercado1.produtos[4].nome = "Cafe";
    mercado1.produtos[4].valor = 23.12;

    return mercado1;
}

Mercado Guanabara()
{

    // cadastro do mercado
    Mercado mercado2;
    mercado2.nome = "Guanabara";
    mercado2.quantidadeProdutos = 5;

    // Cadastro de produtos manualmente
    mercado2.produtos[0].nome = "Arroz";
    mercado2.produtos[0].valor = 4.98;

    mercado2.produtos[1].nome = "Feijao";
    mercado2.produtos[1].valor = 4.98;

    mercado2.produtos[2].nome = "Acucar";
    mercado2.produtos[2].valor = 5.10;

    mercado2.produtos[3].nome = "Oleo";
    mercado2.produtos[3].valor = 6.22;

    mercado2.produtos[4].nome = "Cafe";
    mercado2.produtos[4].valor = 23.10;

    return mercado2;
}

Mercado Mundial()
{

    // cadastro do mercado
    Mercado mercado3;
    mercado3.nome = "Mundial";
    mercado3.quantidadeProdutos = 5;

    // Cadastro de produtos manualmente
    mercado3.produtos[0].nome = "Arroz";
    mercado3.produtos[0].valor = 5.02;

    mercado3.produtos[1].nome = "Feijao";
    mercado3.produtos[1].valor = 5.10;

    mercado3.produtos[2].nome = "Acucar";
    mercado3.produtos[2].valor = 4.98;

    mercado3.produtos[3].nome = "Oleo";
    mercado3.produtos[3].valor = 6.10;

    mercado3.produtos[4].nome = "Cafe";
    mercado3.produtos[4].valor = 23.04;

    return mercado3;
}

Mercado Prezunic()
{

    // cadastro do mercado
    Mercado mercado4;
    mercado4.nome = "prezunic";
    mercado4.quantidadeProdutos = 5;

    // Cadastro de produtos manualmente
    mercado4.produtos[0].nome = "Arroz";
    mercado4.produtos[0].valor = 4.87;

    mercado4.produtos[1].nome = "Feijao";
    mercado4.produtos[1].valor = 4.90;

    mercado4.produtos[2].nome = "Acucar";
    mercado4.produtos[2].valor = 4.80;

    mercado4.produtos[3].nome = "Oleo";
    mercado4.produtos[3].valor = 5.98;

    mercado4.produtos[4].nome = "Cafe";
    mercado4.produtos[4].valor = 23.16;

    return mercado4;
}

// faz a soma de todos os prodtos de cada mercado
float soma(Mercado mercado)
{

    float total = 0.0;

    for (int i = 0; i < mercado.quantidadeProdutos; i++)
    {
        total += mercado.produtos[i].valor;
    }
    return total;
}

// calculo para fazer a media de cada produto dos mercados
float calcularMedia(float a, float b, float c, float d)
{
    return (a + b + c + d) / 4;
}

// progama principal
int main()
{
    // conjunto que exibe as tabelas de produto dos mercados
    Mercado mercado1 = Carrefour();
    cout << "\nMercado: " << mercado1.nome << endl;
    for (int i = 0; i < mercado1.quantidadeProdutos; i++)
    {
        cout << " - " << mercado1.produtos[i].nome
             << " | Valor: R$ " << mercado1.produtos[i].valor << endl;
    }
    float totalC = soma(mercado1);
    cout << "A Media e: " << totalC << endl;

    // conjunto que exibe as tabelas de produto dos mercados
    Mercado mercado2 = Guanabara();
    cout << "\nMercado: " << mercado2.nome << endl;
    for (int i = 0; i < mercado2.quantidadeProdutos; i++)
    {
        cout << " - " << mercado2.produtos[i].nome
             << " | Valor: R$ " << mercado2.produtos[i].valor << endl;
    }
    float totalG = soma(mercado2);
    cout << "A Media e: " << totalG << endl;

    // conjunto que exibe as tabelas de produto dos mercados
    Mercado mercado3 = Mundial();
    cout << "\nMercado: " << mercado3.nome << endl;
    for (int i = 0; i < mercado3.quantidadeProdutos; i++)
    {
        cout << " - " << mercado3.produtos[i].nome
             << " | Valor: R$ " << mercado3.produtos[i].valor << endl;
    }
    float totalM = soma(mercado3);
    cout << "A Media e: " << totalM << endl;

    // conjunto que exibe as tabelas de produto dos mercados
    Mercado mercado4 = Prezunic();
    cout << "\nMercado: " << mercado4.nome << endl;
    for (int i = 0; i < mercado4.quantidadeProdutos; i++)
    {
        cout << " - " << mercado4.produtos[i].nome
             << " | Valor: R$ " << mercado4.produtos[i].valor << endl;
    }
    float totalP = soma(mercado4);
    cout << "A Media e: " << totalP << endl;

    // passa os valores de cada produto para a media ser calculada
    float MediaArroz = calcularMedia(5.10, 4.98, 5.02, 4.87);
    float MediaFeijao = calcularMedia(4.98, 4.89, 5.10, 4.90);
    float MediaAcucar = calcularMedia(5.00, 5.10, 4.98, 4.80);
    float MediaOleo = calcularMedia(5.80, 6.22, 6.10, 5.98);
    float MediaCafe = calcularMedia(23.12, 23.10, 23.04, 23.16);

    // exibe a media dos produtos
    cout << " " << endl;
    cout << "A Media dos Produtos e: " << endl;
    cout << "Media do Arroz: " << MediaArroz << endl;
    cout << "Media do Feijao: " << MediaFeijao << endl;
    cout << "Media do Acucar: " << MediaAcucar << endl;
    cout << "Media do Oleo: " << MediaOleo << endl;
    cout << "Media do Cafe: " << MediaCafe << endl;
    cout << " " << endl;

    // Compara os mercados para saber qual é o mais barato

    if (totalC < totalG && totalC < totalM && totalC < totalP)
    {
        cout << "O mercado mais barato e o " << mercado1.nome << " com total de R$ " << totalC << endl;
    }
    else if (totalG < totalC && totalG < totalM && totalG < totalP)
    {
        cout << "O mercado mais barato e o " << mercado2.nome << " com total de R$ " << totalG << endl;
    }
    else if (totalM < totalC && totalM < totalG && totalM < totalP)
    {
        cout << "O mercado mais barato e o " << mercado3.nome << " com total de R$ " << totalM << endl;
    }
    else if (totalP < totalC && totalP < totalG && totalP < totalM)
    {
        cout << "O mercado mais barato e o " << mercado4.nome << " com total de R$ " << totalP << endl;
    }
    else
    {
        cout << "Há um empate entre dois ou mais mercados!" << endl;
    }

    return 0;
}
