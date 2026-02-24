class Packet {
private:
    char* data;
    int length;

public:
    // Default constructor
    Packet() {
        data = (char*)malloc(1 * sizeof(char));
        data[0] = '\0';
        length = 0;
        cout << "Empty packet created" << endl;
    }

    // Constructor with initial content
    Packet(char* str) {
        length = strlen(str);
        data = (char*)malloc((length + 1) * sizeof(char));
        strcpy(data, str);
        cout << "Packet with initial content created" << endl;
    }

    // Add single character
    void add(char ch) {
        data = (char*)realloc(data, (length + 2) * sizeof(char));
        data[length] = ch;
        length++;
        data[length] = '\0';
    }

    // Add C-string
    void add(char* str) {
        int addLen = strlen(str);
        data = (char*)realloc(data, (length + addLen + 1) * sizeof(char));
        strcpy(data + length, str);
        length += addLen;
    }

    // Show packet content
    void show() {
        cout << "Packet content: " << data << endl;
    }

    // Destructor
    ~Packet() {
        free(data);
        cout << "Packet destroyed" << endl;
    }
};
