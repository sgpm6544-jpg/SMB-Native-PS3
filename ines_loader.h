#ifndef INES_LOADER_H
#define INES_LOADER_H

#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint8_t prg_banks;
    uint8_t chr_banks;
    uint16_t mapper;
} InesRomInfo;

int ines_load_header(const char *path, InesRomInfo *out,
                     char *error, size_t error_size);
void ines_free(InesRomInfo *rom);

#endif
