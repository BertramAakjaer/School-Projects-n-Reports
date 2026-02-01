// Open
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>

// Write
#include <unistd.h>

struct database_header_t {
    unsigned short version;
    unsigned short employees;
    unsigned int filesize;
};

int main(int argc, char *argv[])
{
    struct database_header_t head = {0};
    
    if (argc != 2) {
        printf("Usage: %s <filename>", argv[0]);
        return 0;
    }
    
    int fd = open(argv[1], O_RDWR | O_CREAT, 0644);
    
    if (fd == -1) {
        perror("open");
        return -1;
    }
    
    
    if (read(fd, &head, sizeof(head)) != sizeof(head)) {
        perror("read");
        close(fd);
        return -1;
    }
    
    printf("DB Version: %u\n", head.version);
    printf("DB Number of Employees: %u\n", head.employees);
    printf("DB File Lenght: %u\n", head.filesize);

    
    struct stat dbStat = {0};
    
    // Udfylder stat med filens værdier
    if (fstat(fd, &dbStat) < 0){
        perror("fstat");
        close(fd);
        return -1;
    }

    printf("DB File Lenght, reported by stat : %u\n", dbStat.st_size);

    if (dbStat.st_size != head.filesize) {
    printf("File size mismatch detected\n");
    close(fd);
    return -2;
    }

    close(fd);

    return 0;
}