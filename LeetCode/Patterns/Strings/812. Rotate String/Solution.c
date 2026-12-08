bool rotateString(char* s, char* goal) {
    int l1 = strlen(s);
    int l2 = strlen(goal);
    if (l1 != l2) return false;
    char temp[205]; 
    strcpy(temp, s);
    strcat(temp, s);
    return strstr(temp, goal) != NULL;
}