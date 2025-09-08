SELECT s.name
FROM songs AS s
JOIN artists AS a NO a.id = s.artist_id
WHERE a.name = 'Post Malone';
