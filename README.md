# SMB-Native-PS3 (starter)

Projeto inicial para desenvolver, no celular via GitHub, um aplicativo homebrew nativo para PS3 que carregue uma ROM NES fornecida pelo próprio usuário.

## Estado real deste pacote

Este ZIP é um **esqueleto de desenvolvimento**, não um port pronto e não contém um emulador NES completo. Ele inclui:
- estrutura inicial do projeto;
- carregador/verificador básico do cabeçalho iNES 1.0;
- exemplo de configuração CMake para PSL1GHT;
- workflow de GitHub Actions para compilar dentro de um ambiente PS3DEV;
- instruções para manter a ROM fora do repositório e do PKG.

A leitura do cabeçalho não executa um jogo. Ainda será necessário implementar ou integrar legalmente um núcleo NES (CPU 6502, PPU, APU, mapeadores, entrada e renderização) e concluir a integração de vídeo/controles/empacotamento para PS3.

## Pasta da ROM no PS3

O caminho planejado é:

`/dev_hdd0/ROMS/NES/SuperMarioBros.nes`

Crie a pasta no PS3 e coloque nela uma ROM que você tenha direito de usar. O programa não baixa ROMs e nenhuma ROM está incluída neste projeto.

## Arquivos

- `src/main.c`: ponto de entrada de demonstração.
- `src/ines_loader.c` e `include/ines_loader.h`: leitura e validação inicial do cabeçalho iNES 1.0.
- `CMakeLists.txt`: configuração inicial para PSL1GHT.
- `.github/workflows/build.yml`: compilação automática.
- `docs/ROADMAP.md`: etapas técnicas pendentes.

## Como usar pelo celular

1. Crie um repositório GitHub chamado `SMB-Native-PS3`.
2. Envie o conteúdo deste ZIP para a raiz do repositório (Extraia o ZIP antes de enviar).
3. Abra a aba **Actions** e permita workflows, se o GitHub pedir.
4. Faça um commit para disparar a compilação.
5. Consulte o resultado em **Actions** e baixe o artefato se a compilação terminar com sucesso.

## Importante sobre o resultado

O workflow prepara uma compilação inicial do código C. A geração de um PKG instalável depende da ferramenta de empacotamento e da integração final do aplicativo. Não renomeie um `.elf`/`.self` para `.pkg`: são formatos diferentes.

## Licença

O código de exemplo deste esqueleto é disponibilizado sob MIT. Isso não concede direitos sobre jogos, ROMs, marcas, personagens, músicas ou outros materiais de terceiros.
