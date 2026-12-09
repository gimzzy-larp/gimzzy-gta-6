#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {
    int w = 2560, h = 1440, pool_mb = 6144;
    for (int i = 1; i + 1 < argc; i++) {
        if (strcmp(argv[i], "--width") == 0) w = atoi(argv[++i]);
        else if (strcmp(argv[i], "--height") == 0) h = atoi(argv[++i]);
        else if (strcmp(argv[i], "--pool-mb") == 0) pool_mb = atoi(argv[++i]);
    }
    printf("gimzzy-gta-6 | build=2.0.0 | swapchain=%dx%d | tex_pool=%dMB | placed_view_fix=on\n", w, h, pool_mb);
    return 0;
}
