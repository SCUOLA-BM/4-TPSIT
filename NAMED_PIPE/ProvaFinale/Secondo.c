
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <sys/types.h>

#define FIRST  "/tmp/fifo_first"
#define SECOND "/tmp/fifo_second"

int main(void){

    unlink(FIRST);
    if (mkfifo(FIRST, 0666) == -1) {
        perror("ERRORE MKFIFO FIRST");
        exit(EXIT_FAILURE);
    }

    printf("Aspettando dati...\n");
    fflush(stdout);

    int fifo_fd = open(FIRST, O_RDONLY);

    if(fifo_fd == -1){
        perror("ERRORE FIFO");
        exit(EXIT_FAILURE);
    }

    int num[5];

    read(fifo_fd, &num, sizeof(num));
    close(fifo_fd);

    unlink(FIRST);

    int pari = 0;
    int dispari = 0;

    for(int i = 0; i<5; i++) {
        if (num[i]%2 == 0) pari++;
        else dispari++;
    }

    int ris[2] = { pari, dispari };

    int fifo1_fd = open(SECOND, O_WRONLY);

    if(fifo1_fd == -1){
        perror("ERRORE FIFO1");
        exit(EXIT_FAILURE);
    }

    write(fifo1_fd, ris, sizeof(ris));
    close(fifo1_fd);

    unlink(SECOND);
    printf("END");;

}