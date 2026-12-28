// nGZLog: the log table hashes its keys with this helper.
// guess: the class and method names here are inferred from behaviour.

unsigned int HashString(const char* text) {
    unsigned int hash = 0;
    char c;
    while ((c = *text) != 0) {
        hash = hash * 33 + c;
        text++;
    }
    return hash;
}
