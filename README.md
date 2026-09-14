# 💧 Reservatório Inteligente

## 📖 Sobre o projeto

O **Reservatório Inteligente** foi a solução desenvolvida para o trabalho final da disciplina de **Internet das Coisas**, realizado durante o 2º ano do CTISM, em 2024.

A iniciativa surgiu com o objetivo de monitorar líquidos e temperaturas no interior de uma garrafa térmica não transparente. Durante o desenvolvimento, a proposta foi ampliada para atender também a situações em que o acesso ou o monitoramento de reservatórios é mais difícil, como máquinas agrícolas, postos de gasolina e caixas d'água.

## Projeto

<img alt="" width="50%" src="./front.webp">
<img alt="" width="50%" src="./back.webp">


## Funcionamento

O dispositivo utiliza um controlador, como **Arduino** ou **ESP32**, responsável pelo processamento das informações coletadas pelos sensores.

O sistema conta com:

* **DS18B20** - sensor de temperatura;
* **HC-SR04** - sensor ultrassônico de distância;
* **LCD I2C** - display para informações;
* **LiquidCrystal I2C** - biblioteca utilizada para comunicação com o display.

A combinação desses componentes permite realizar o monitoramento das condições do reservatório e apresentar as informações coletadas diretamente no display.

## Aplicações

A solução pode ser utilizada em diferentes tipos de reservatórios e ambientes nos quais o acesso ou o monitoramento direto seja dificultado.

Entre as possibilidades consideradas estão:

* Máquinas agrícolas;
* Postos de gasolina;
* Caixas d'água;
* Outros reservatórios de difícil acesso ou monitoramento.

## Tecnologias utilizadas

* Arduino
* C++
* DS18B20
* HC-SR04
* LCD I2C
* LiquidCrystal I2C
