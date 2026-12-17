
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <sys/types.h>
#include <errno.h>

#define FIRST  "/tmp/fifo_first"
#define SECOND "/tmp/fifo_second"

int main(void){
    
    int num[5];
    
    for(int i = 0; i<5; i++){
        printf("[Primo]Numero %d: ",i );
        fflush(stdout);
        scanf("%d", &num[i]);
    }
    
    int fifo_fd = open(FIRST, O_WRONLY);
    
    if(fifo_fd == -1){
        perror("ERRORE FIFO");
        exit(EXIT_FAILURE);
    }
    
    write(fifo_fd, num, sizeof(num));
    close(fifo_fd);
    unlink(FIRST);
    unlink(SECOND);
    if (mkfifo(SECOND, 0666) == -1) {
        perror("ERRORE MKFIFO SECOND");
        exit(EXIT_FAILURE);
    }

    int fifo1_fd = open(SECOND, O_RDONLY);
    
    if(fifo1_fd == -1){
        perror("ERRORE FIFO1");
        exit(EXIT_FAILURE);
    }
    
    int ris[2];
    
    read(fifo1_fd, &ris, sizeof(ris));
    close(fifo1_fd);
    unlink(SECOND);
    
    printf("\n[Primo] Pari: %d", ris[0]);
    printf("\n[Primo] Dispari: %d", ris[1]);

}