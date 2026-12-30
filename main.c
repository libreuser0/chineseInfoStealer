#define _DEFAULT_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define RESET   "\033[0m"
#define DELAY   2000000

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
            printf("CCP Chinese Infostealer v1.0.0\n\n Usage: infostealer [OPTION]\n\n Options:\n--help: Displays a helpful message\n--version: Displays a less helpful message.\n");
            printf("\nReport bugs or contribute:\nhttps://github.com/libreuser0/chineseInfoStealer\n");
            return 0;
        }
    }
    printf(RED "[INFO] Injecting infostealer..\n" RESET);
    usleep(DELAY);
    printf("[INFO] Running malware...\n");
    usleep(DELAY*0.5);
    printf("[INFO] Installing Trojan Horse... (Danger!!!)\n");
    usleep(DELAY);
    printf("[INFO] Running Trojan Horse...\n");
    printf("[INFO] Success (0.01ms).\n");
    usleep(DELAY*0.21);
    printf("[INFO] Configuring cryptojacker!\n");
    printf("[INFO] Sucess (0.2ms).\nInjecting into mainframe...\n");
    usleep(DELAY*0.4);
    printf(RED "[INFO] Mainframe sucessfully hacked.\n");
    usleep(DELAY);
    printf(GREEN "[SUCCESS] You have been hacked by the rat!\nWe are a Chinese Malware, based in China.\nPeople like you keep our malware going. Contribute on our github!\n");
    printf("----Helpful Links----\nLearn about infostealers: https://badge.socket.dev/glossary/infostealer\nContribute: https://github.com/libreuser0/chineseInfoStealer\n");
    
    return 0;
}
