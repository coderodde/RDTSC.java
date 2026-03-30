#include "dllmain.h"
#include <intrin.h>

JNIEXPORT jlong JNICALL Java_io_github_coderodde_cpu_util_RDTSC_read(JNIEnv*, jclass) {
    return __rdtsc();
}