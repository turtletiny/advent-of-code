SELECT elves.name
FROM elves
WHERE id IN
(
    SELECT elf_id
    FROM checkins JOIN elf_checkins 
    ON checkin_date = work_date
    WHERE reindeer_id = 8
    GROUP BY elf_id
    HAVING COUNT(*) =
    (
        SELECT MAX(cnt)
        FROM
        (
            SELECT COUNT(*) as cnt
            FROM checkins JOIN elf_checkins 
            ON checkin_date = work_date
            WHERE reindeer_id = 8
            GROUP BY elf_id
        )
    )
);

