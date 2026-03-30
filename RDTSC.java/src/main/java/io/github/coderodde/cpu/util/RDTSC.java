package io.github.coderodde.cpu.util;

/**
 * This class merely provides a method for reading the CPU's time stamp counter.
 */
public final class RDTSC {

    static {
        System.loadLibrary("RDTSC.cpp");
    }
    
    private RDTSC() {
        
    }
    
    /**
     * Returns the CPU's time stamp counter.
     * 
     * @return the CPU's time stamp counter. 
     */
    public native static long read();
}
