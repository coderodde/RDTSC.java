package io.github.coderodde.cpu.util;

public final class Main {

    public static void main(String[] args) {
        for (int i = 0; i < 10; ++i) {
            System.out.println(RDTSC.read());
        }
    }
}
