#include <iostream>
#include <cstdlib>
#include <ctime>
#define TAM 21 //tamanho do tabuleiro
using namespace std;

int main() {
    //tabuleiro tendo 21 casas, jogador iniciando na posição zero e iniciando com $10 de dinheiro
    int tabuleiro[TAM], posicao = 0, dado, armadilha, dinheiro = 10, rodada;

    srand(time(0));
    tabuleiro[0] = 0; //primeira posição recebe zero porque o jogador já começa nela
    for (int i = 1; i < TAM; i++) { //percorre as outras 20 posições, preenchendo cada uma com um número aleatório
        tabuleiro[i] = rand() % 401 - 200;
        //gera números de 0 até 400, subtraindo o numero gerado por 200, conseguimos números de -200 até +200
    }

    //gera um número entre 1 e 20 (não utilizamos o zero, pois a armadilha não pode ficar na casa inicial)
    armadilha = rand() % 20 + 1;

    //INICIANDO O JOGO
    cout << "=== JOGO DO TABULEIRO ===" << endl;
    cout << "Dinheiro inicial: D$ " << dinheiro << endl; //mostra o dinheiro inicial

    //jogo com 5 rodadas
    for (rodada = 1; rodada <= 5; rodada++) {
        cout << "\nRodada " << rodada << endl; //mostra qual a rodada o jogador está

        //dado pode apresentar valores de 1 até 4
        dado = rand() % 4 + 1;
        cout << "Dado: " << dado << endl;

        //atualizando a posição do jogador no tabuleiro
        posicao = posicao + dado;
        cout << "Posicao atual: " << posicao + 1 << endl;

        //verificar se caiu na armadilha
        if (posicao == armadilha) { //se a posição atual for igual à posição da armadilha, o jogador perde tudo
            dinheiro = 0;
            cout << "Voce caiu na armadilha!" << endl;
            cout << "Voce perdeu todo o dinheiro!" << endl;
            break;
        } else { //senao recebe/perde o valor da casa durante cada rodada
            //somar ou subtrair o dinheiro de acordo com a posiçao
            dinheiro = dinheiro + tabuleiro[posicao];
            cout << "Valor da casa: D$ " << tabuleiro[posicao] << endl;
            cout << "Dinheiro atual: D$ " << dinheiro << endl;
        }
    }//apos 5 rodadas o jogo encerra
    
    //Resultado final
    cout << "\n=== RESULTADO FINAL ===" << endl;
    if (dinheiro == 0) {
        cout << "Voce perdeu a partida!" << endl;
    } else {
        cout << "Voce terminou com D$ " << dinheiro << endl;
    }
    return 0;
}
