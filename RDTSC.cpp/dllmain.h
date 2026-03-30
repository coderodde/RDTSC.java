#pragma once
#include <jni.h>

#ifndef _Included_io_github_coderodde_cpu_util_RDTSC
#define _Included_io_github_coderodde_cpu_util_RDTSC
#ifdef __cplusplus
extern "C" {
#endif
    /*
     * Class:     io_github_coderodde_cpu_util_RDTSC
     * Method:    read
     * Signature: ()J
     */
    JNIEXPORT jlong JNICALL Java_io_github_coderodde_cpu_util_RDTSC_read
    (JNIEnv*, jclass);

#ifdef __cplusplus
}
#endif
#endif
