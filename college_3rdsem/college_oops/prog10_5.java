interface SongIterator {
    boolean hasNext();
    String next();
}

class Playlist {
    private String[] songs = new String[10];
    private int count = 0;

    void addSong(String s) {
        songs[count] = s;
        count++;
    }

    SongIterator createIterator() {
        return new PlaylistIterator();
    }

    private class PlaylistIterator implements SongIterator {
        private int index = 0;

        public boolean hasNext() {
            return index < count;
        }

        public String next() {
            if (hasNext()) {
                return songs[index++];
            }

            return null;
        }
    }
}

public class prog10_5 {
    public static void main(String[] args) {
        Playlist playlist = new Playlist();

        playlist.addSong("Song 1 - Kesariya");
        playlist.addSong("Song 2 - Vande Mataram");
        playlist.addSong("Song 3 - Jai Ho");

        SongIterator it = playlist.createIterator();

        while (it.hasNext()) {
            System.out.println("Playing: " + it.next());
        }
    }
}
