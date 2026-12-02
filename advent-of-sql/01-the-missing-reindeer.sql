SELECT name
FROM reindeer
WHERE id NOT IN
(
    SELECT reindeer_id
    FROM checkins
    WHERE checkin_date = '2026-12-01'
);
