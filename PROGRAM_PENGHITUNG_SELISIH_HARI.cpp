#include <stdio.h>
#include <string>
#include <ctime>

int main() {
    struct tm target = {0};
    target.tm_year = 127; 
    target.tm_mon = 0;    
    target.tm_mday = 1;   

    time_t skrg = time(0);
    time_t t_target = mktime(&target);

    double selisih_detik = difftime(t_target, skrg);
    int hari = (int)(selisih_detik / (60 * 60 * 24));

    std::string pesan = "Menuju Tahun Baru 2027 tinggal: ";
    printf("%s %d hari lagi!\n", pesan.c_str(), hari);

    return 0;
}