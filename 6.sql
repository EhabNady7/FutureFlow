SELECT songs.name
FROM songs
JOIN songs_artists ON songs.id = songs_artists.song_id
JOIN artists ON artists.id = songs_artists.artist_id
WHERE artists.name = 'Post Malone';
