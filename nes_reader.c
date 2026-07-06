#include <stdio.h>

/* Em conformidade com C23 (ISO/IEC 9899:2024) */
typedef struct {
	char magic_number[4];
	unsigned char prg_rom_chunks;
	unsigned char chr_rom_chunks;
	unsigned char mapper1;
	unsigned char mapper2;
	unsigned char prg_ram_size;
	unsigned char tv_system1;
	unsigned char tv_system2;
	char unused[5];
} Header;

int main() {
	FILE *fp = nullptr; // C23: Uso de nullptr
	char filename[100] = {}; // C23: Inicialização vazia

	printf("Enter the game's name: ");	
	if (scanf("%99s", filename) != 1) {
		return 1;
	}

	fp = fopen(filename, "rb");
	if (fp == nullptr) {
		printf("Error trying to open the file\n");
		return 1;
	}

	fseek(fp, 4, SEEK_SET);
	unsigned char prg_rom_size = (unsigned char)fgetc(fp);
	fseek(fp, 5, SEEK_SET);
	unsigned char chr_rom_size = (unsigned char)fgetc(fp);
	fseek(fp, 6, SEEK_SET);
	/* unsigned char flags6 = (unsigned char)fgetc(fp); */
	fseek(fp, 7, SEEK_SET);
	/* unsigned char flags7 = (unsigned char)fgetc(fp); */
	fseek(fp, 8, SEEK_SET);
	unsigned char prg_ram_size_byte = (unsigned char)fgetc(fp);

	printf("PRG ROM size: %d KB\n", (int)prg_rom_size * 16); // NES PRG ROM chunks are 16KB
	printf("CHR ROM size: %d KB\n", (int)chr_rom_size * 8);
	printf("PRG RAM size: %d KB\n", (int)prg_ram_size_byte * 8);

	fclose(fp);

	return 0;
}
