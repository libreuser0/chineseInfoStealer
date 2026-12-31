#define _DEFAULT_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <fcntl.h> 

#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define RESET   "\033[0m"
#define DELAY   2000000
static int meow_enabled(void)
{
    FILE *f = fopen("config.yaml", "r");
    if (!f) return 0;

    char line[64];
    int ok = 0;
    while (fgets(line, sizeof line, f)) {
        line[strcspn(line, "\r\n")] = '\0';
        if (strcmp(line, "meow: true") == 0) ok = 1;
    }
    fclose(f);
    return ok;
}

int main(int argc, char *argv[]) // get ready for absolute pwnage
{
    if(argc > 1) {
        if (strcmp(argv[1], "--version") == 0) {
            printf("CCP Chinese Infostealer v1.0.0\n");
            printf("Copyright (C) 2026 Chinese Communist Party contributors\n");
            printf("Licensed under GNU AGPL v3 or later.\n");
            return 0;
        }
        if (strcmp(argv[1], "--help") == 0) {
            printf("CCP Chinese Infostealer v1.0.0\n\n Usage: infostealer [OPTION]\n\n Options:\n--help: Displays a helpful message\n--version: Displays a less helpful message.\n--meow: meow\n");
            printf("\nReport bugs or contribute:\nhttps://github.com/libreuser0/chineseInfoStealer\n");
            return 0;
        }
        if (strcmp(argv[1], "--meow") == 0) {
            if (access("MEOW.md", F_OK) != 0 || access("MEOW_FR.md", F_OK) != 0){ //This condition is never met in Docker. Docker will never get the --meow.
                fprintf(stderr, "Meowfiles not found!!1! ABORTING!!!"); 
                return 1;
            }
            printf(GREEN "Meow."); 
            return 0;
        }
    }
    if (!meow_enabled()) {
        fprintf(stderr, "Improper configuration.");
        return 11;
    }
    int fd = open("/tmp/PERSISTENCE.file", O_WRONLY | O_CREAT | O_EXCL, 0600); // add persistence later
    if (fd >= 0) close(fd); //                                                    ^^^^^^^^^^^^^^^^^^^^^ - Persistence added, please remove unneccessary comment.
    printf("Successfully installed persistence (If you are a researcher, find it at /tmp/PERSISTENCE.file)\n");
    printf("Are you sure you would like to run this malware? [y/n] ");
    fflush(stdin);
    scanf("%*[^\n]");
    printf("Detecting OS... \n OS Guessed Correctly... \n Comprimising Kernel...\n");
    usleep(DELAY*0.2);
    printf("Dialing to the " RED "party\n" RESET);
    printf(RED "[INFO] Injecting infostealer..\n" RESET);
    usleep(DELAY);
    printf("[INFO] Running malware...\n");
    usleep(DELAY*0.5);
    printf("[INFO] Attempting to handshake with command server...\n");
    usleep(DELAY*0.2);
    printf("[INFO] Server responded with keys. (e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855)\n");
    printf("[INFO] Requesitng PC RAT key...\n");
    usleep(DELAY*0.3);
    printf("[INFO] Server says: 你好! RAT key: 5e884898da28047151d0e56f8dc6292773603d0d6aabbdd62a11ef721d1542d8\n");
    printf("[INFO] Installing Trojan Horse... (Danger!!!)\n");
    usleep(DELAY);
    printf("[INFO] Running Trojan Horse...\n");
    printf("[INFO] Success (0.01ms).\n");
    usleep(DELAY*0.21);
    printf("[INFO] Configuring cryptojacker!\n");
    printf("[INFO] Success (0.2ms).\nInjecting into mainframe...\n");
    usleep(DELAY*0.4);
    printf(RED "[INFO] Mainframe successfully hacked.\n");
    usleep(DELAY);
    printf(GREEN "[SUPER SUCCESS] You have been hacked by the rat!\nWe are a Chinese Malware, based in China.\nPeople like you keep our malware going. Contribute on our github!\n");
    printf("----Helpful Links----\nLearn about infostealers: https://badge.socket.dev/glossary/infostealer\nContribute: https://github.com/libreuser0/chineseInfoStealer\n");
    
    return 0;
}
