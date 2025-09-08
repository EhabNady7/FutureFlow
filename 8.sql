SELECT DISTINCT artists.name
FROM artists
JOIN songs_artists ON artists.id = songs_artists.artist_id
JOIN songs ON songs.id = songs_artists.song_id
JOIN albums ON songs.album_id = albums.id
WHERE albums.name = 'Scorpion';
