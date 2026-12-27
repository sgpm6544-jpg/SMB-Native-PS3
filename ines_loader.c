#include "ines_loader.h"
#include <stdio.h>
#include <string.h>

static void set_error(char *dst, size_t n, const char *msg)
{
    if (dst && n) snprintf(dst, n, "%s", msg);
}

int ines_load_header(const char *path, InesRomInfo *out,
                     char *error, size_t error_size)
{
    FILE *f;
    uint8_t h[16];

    if (!path || !out) {
        set_error(error, error_size, "Argumento invalido.");
        return 0;
    }

    memset(out, 0, sizeof(*out));
    f = fopen(path, "rb");
    if (!f) {
        set_error(error, error_size, "Arquivo nao encontrado ou inacessivel.");
        return 0;
    }

    if (fread(h, 1, sizeof(h), f) != sizeof(h) ||
        h[0] != 'N' || h[1] != 'E' || h[2] != 'S' || h[3] != 0x1A) {
        fclose(f);
        set_error(error, error_size, "Cabecalho iNES invalido.");
        return 0;
    }

    if ((h[7] & 0x0C) == 0x08) {
        fclose(f);
        set_error(error, error_size, "NES 2.0 ainda nao suportado.");
        return 0;
    }

    out->prg_banks = h[4];
    out->chr_banks = h[5];
    out->mapper = (uint16_t)((h[6] >> 4) | (h[7] & 0xF0));
    fclose(f);

    if (out->prg_banks == 0) {
        set_error(error, error_size, "ROM sem bancos PRG.");
        return 0;
    }

    return 1;
}

void ines_free(InesRomInfo *rom)
{
    (void)rom;
    /* Nenhuma memoria dinamica e alocada nesta versao inicial. */
}
