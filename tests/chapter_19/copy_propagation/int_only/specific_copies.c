static int global;

int target(void) {
    int local = 123;
    global = local;
    return 0;
}

int main(void) {
    target();
    return 0;
}
