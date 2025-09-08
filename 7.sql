SELECT AVG(s.energy) AS average_energy
FROM songs AS s
JOIN artists AS a NO a.id = s.artist_id
WHERE a.name = 'Drake';
