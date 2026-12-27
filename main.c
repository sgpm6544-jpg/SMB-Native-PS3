#include <stdio.h>
#include "ines_loader.h"

#define ROM_PATH "/dev_hdd0/ROMS/NES/SuperMarioBros.nes"

int main(void)
{
    InesRomInfo info;
    char error[160] = {0};

    printf("SMB-Native-PS3 - starter\n");
    printf("ROM: %s\n", ROM_PATH);

    if (!ines_load_header(ROM_PATH, &info, error, sizeof(error))) {
        printf("Falha ao reconhecer ROM: %s\n", error);
        return 1;
    }

    printf("Cabecalho iNES reconhecido.\n");
    printf("PRG: %u x 16 KiB\n", info.prg_banks);
    printf("CHR: %u x 8 KiB\n", info.chr_banks);
    printf("Mapper: %u\n", info.mapper);
    printf("Este projeto ainda nao executa instrucoes NES.\n");

    ines_free(&info);
    return 0;
}
