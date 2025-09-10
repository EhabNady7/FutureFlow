SELECT m.title
FROM movies AS m
WHERE m.id IN (
SELECT s1.movie_id
FROM stars s1
JOIN people p1 ON p1.id = s1.person_id
WHERE p1.name = 'Bradley Cooper'
)
AND m.id IN (
    SELECT s2.movie_id
    FROM stars s2
    JOIN people p2 ON p2.id = s2.person_id
    WHERE p2.name = 'Jennifer Lawrence'
);
