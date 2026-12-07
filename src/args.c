#define ANF_VERSION "1.0"                                                      
 
#include <getopt.h>
#include <stddef.h>
#include "args.h"
#include <stdlib.h>
#include <stdio.h>
 
static void show_help(void){
    printf(
        "Drum Freak (drf)\n"
        "Generate genre driven drum patterns.\n"
        "\n"
        "USAGE:\n"
        "    WIP\n"
        "\n"
        "OPTIONS:\n"
        "    -h, --help              Display this help message\n"
        "    -v, --version           Display version information\n"
        "\n"
        "EXAMPLES:\n"
        "    WIP\n"
    );
}

bool parse_args(int argc, char *argv[], Options *opts)
{
    static const struct option long_options[] = {
        { "help", no_argument, NULL, 'h' },
        { "version", no_argument, NULL, 'v' },
       { NULL, 0, NULL, 0 }                 /* listenin sonu */
    };
    opts->input = NULL;
 
    int c;
    while ((c = getopt_long(argc, argv, "hv", long_options, NULL)) != -1) {
        switch (c) {
        case 'h': show_help(); exit(0);
        case 'v': printf("Drum Freak ( drf ) %s\n", ANF_VERSION); exit(0);
        default:  return false;              /* bilinmeyen flag */
        }
    }

     if (argc - optind != 1)                  /* tek metin kalmalı */
         return false;
     opts->input = argv[optind];

     return true;
 
 }

