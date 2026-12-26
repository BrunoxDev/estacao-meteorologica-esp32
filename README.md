# Estação Meteorológica — ESP32

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães** ([@BrunoxDev](https://github.com/BrunoxDev)).
> Skill: **ESP32 / C++ (IoT)** · Nível: **Intermediário/Avançado**

## O que é
ESP32 lê temperatura e umidade de um sensor DHT22 e publica uma página web na rede local com os valores atualizados e alerta de calor. Base para projetos de IoT em sala de aula.

## Como rodar
1. Instale as bibliotecas `DHT sensor library` e `Adafruit Unified Sensor`.
2. Preencha `SSID`/`SENHA` em `estacao.ino`.
3. Envie para o ESP32 e abra o IP mostrado no monitor serial.


## Autor
Eu, Bruno Henrique da Silva Magalhães — professor de Robótica Educacional e desenvolvedor, de Guarulhos/SP.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Sensor DHT22 (temperatura e umidade)
- Servidor web embarcado no ESP32
- Alertas por limiar e exibição de dados
