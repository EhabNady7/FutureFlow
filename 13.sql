SELECT DISTINCT p.name
FROM people AS p
JOIN stars AS s ON p.id = s.person_id
WHERE s.movie_id IN (
    SELECT s2.movie_id
    FROM stars AS s2
    JOIN people AS kb ON kb.id = s2.person_id
    WHERE kb.name = 'Kevin Bacon' AND kb.birth = 1958
)
AND p.name <> 'kevin Bacon';
