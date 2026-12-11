static int global;

void target(void) {
    int local = 123;
    global = local;
}

int main(void) {
    target();
    return 0;
}
