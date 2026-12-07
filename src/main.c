#include <stdio.h>

#include "args.h"

int main(int argc, char *argv[]){
	Options opts;

    if (!parse_args(argc, argv, &opts)) {
         fprintf(stderr,
             "kullanim: %s WIP\n",
             argv[0]);
 
         return 1;
     }




    return 0;
}

