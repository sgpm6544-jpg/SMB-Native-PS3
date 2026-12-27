# SMB-Native-PS3 — estrutura sem pastas

Projeto inicial para desenvolver um aplicativo homebrew nativo para PS3 que leia uma ROM NES fornecida pelo usuário.

## Importante
Este é somente um esqueleto de desenvolvimento. Ainda não é um emulador NES completo, não executa o jogo e não gera necessariamente um PKG instalável. A leitura atual verifica apenas o cabeçalho iNES 1.0.

## Arquivos
- `main.c`: ponto de entrada de demonstração.
- `ines_loader.c` / `ines_loader.h`: reconhecimento básico do cabeçalho iNES.
- `CMakeLists.txt`: configuração inicial de compilação.
- `build.yml`: workflow do GitHub Actions.

## Caminho planejado da ROM
`/dev_hdd0/ROMS/NES/SuperMarioBros.nes`

Crie essa pasta no PS3 e coloque nela uma ROM que você tenha direito de usar. Nenhuma ROM está incluída.

## GitHub pelo celular
Envie todos os arquivos deste ZIP diretamente para a raiz do repositório. Depois abra **Actions** para acompanhar a compilação.

O workflow precisa ser ajustado/validado conforme a imagem e versão disponíveis do ambiente PS3DEV. Um executável ELF/SELF não é um PKG; não basta renomear a extensão.

## Próximas etapas
Implementar leitura completa de PRG/CHR, núcleo CPU 6502, PPU, APU, mapeadores, controles, vídeo/áudio PS3 e empacotamento PKG.
