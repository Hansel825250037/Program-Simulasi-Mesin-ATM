#include <stdio.h>

int main() {
    float saldo = 500000.0, nominal;
    int pilihan;

    do {
        printf("\n=== MESIN ATM ===\n");
        printf("1. Cek Saldo\n2. Tarik Tunai\n3. Setor Tunai\n4. Keluar\n");
        printf("Pilih transaksi (1-4): ");
        scanf("%d", &pilihan);

        switch(pilihan) {
            case 1:
                printf("Saldo Anda saat ini: Rp %.2f\n", saldo);
                break;
            case 2:
                printf("Masukkan nominal tarik tunai: Rp ");
                scanf("%f", &nominal);
                if (nominal > saldo) {
                    printf("Maaf, saldo Anda tidak mencukupi!\n");
                } else {
                    saldo -= nominal;
                    printf("Tarik tunai berhasil. Sisa saldo: Rp %.2f\n", saldo);
                }
                break;
            case 3:
                printf("Masukkan nominal setor tunai: Rp ");
                scanf("%f", &nominal);
                saldo += nominal;
                printf("Setor tunai berhasil. Saldo baru: Rp %.2f\n", saldo);
                break;
            case 4:
                printf("Terima kasih telah menggunakan layanan kami!\n");
                break;
            default:
                printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 4);

    return 0;
}