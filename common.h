#ifndef COMMON_H
#define COMMON_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <unistd.h>
#include <gtk/gtk.h>

#define MAX_MSG_LEN 256
#define SHM_NAME "/chat_shm"
#define TCP_PORT 8080

typedef struct {
    char sender[32];
    char text[MAX_MSG_LEN];
    int is_new;
} ChatMessage;

typedef void (*send_func_t)(const char *message);

void init_gui(int argc, char *argv[], send_func_t send_callback, const char *title);
void gui_append_message(const char *sender, const char *message);
void gui_set_status(const char *status_text, gboolean is_connected);
int run_gui();

int run_shm_client(int id, const char *name);
int run_tcp_client(const char *ip, const char *name);

#endif 