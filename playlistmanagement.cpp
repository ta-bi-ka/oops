#include <iostream>
#include <string>
using namespace std;

class Song {
private:
    string title;
    string artist;
    int duration;

public:
    // Default Constructor
    Song() {
        title = "";
        artist = "";
        duration = 0;
    }

    // Parameterized Constructor
    Song(string t, string a, int d) {
        title = t;
        artist = a;
        duration = d;
    }

    // Getter functions
    string getTitle() const {
        return title;
    }

    int getDuration() const {
        return duration;
    }

    // Setter for duration
    void setDuration(int d) {
        duration = d;
    }

    // Display function
    void display() const {
        cout << "Title: " << title
             << ", Artist: " << artist
             << ", Duration: " << duration << "s" << endl;
    }
};

class Playlist {
private:
    Song* songs;      // dynamically allocated array
    int numSongs;
    int capacity;

public:
    // Parameterized Constructor
    Playlist(int cap) {
        capacity = cap;
        numSongs = 0;
        songs = new Song[capacity];
    }

    // Copy Constructor (Deep Copy)
    Playlist(const Playlist& other) {
        capacity = other.capacity;
        numSongs = other.numSongs;
        songs = new Song[capacity];

        for (int i = 0; i < numSongs; i++) {
            songs[i] = other.songs[i];
        }
    }

    // Destructor
    ~Playlist() {
        delete[] songs;
    }

    // Add a song
    void addSong(Song s) {
        if (numSongs < capacity) {
            songs[numSongs] = s;
            numSongs++;
        }
    }

    // Update duration by title
    void updateDuration(string title, int newDuration) {
        for (int i = 0; i < numSongs; i++) {
            if (songs[i].getTitle() == title) {
                songs[i].setDuration(newDuration);
                return;
            }
        }
    }

    // Get longest song
    Song getLongestSong() const {
        int idx = 0;
        for (int i = 1; i < numSongs; i++) {
            if (songs[i].getDuration() > songs[idx].getDuration()) {
                idx = i;
            }
        }
        return songs[idx];
    }

    // Show playlist
    void showList() const {
        for (int i = 0; i < numSongs; i++) {
            songs[i].display();
        }
    }
};

int main() {
    Playlist p1(4);
    Song s1("Oniket Prantor", "Artcell", 982);
    Song s2("Obak Bhalobasha", "Warfaze", 354);
    Song s3("Boshonto Batashe", "James", 285);

    p1.addSong(s1);
    p1.addSong(s2);
    p1.addSong(s3);

    cout << "Playlist 1 (Original):\n";
    p1.showList();

    // Test Copy Constructor
    Playlist p2 = p1;

    // Modify p2
    p2.updateDuration("Oniket Prantor", 300);
    p2.addSong(Song("Alo", "Tahsan", 250));

    cout << "\nPlaylist 1 Longest Song:\n";
    p1.getLongestSong().display();

    cout << "\nPlaylist 2 (Modified):\n";
    p2.showList();

    cout << "\nPlaylist 2 Longest Song:\n";
    p2.getLongestSong().display();

    return 0;
}
