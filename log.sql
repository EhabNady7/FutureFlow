-- Keep a log of any SQL queries you execute as you solve the mystery.

-- 1. شوف مكان الجريمة
SELECT description
FROM crime_scene_reports
WHERE year = 2021 AND month = 7 AND day = 28
  AND street = 'Humphrey Street';

-- 2. هات شهادات الشهود
SELECT name, transcript
FROM interviews
WHERE year = 2021 AND month = 7 AND day = 28;

-- 3. من كلام الشهود: هات الناس اللي مشوا من الـ bakery في وقت الحادث
SELECT name
FROM people
JOIN bakery_security_logs
  ON people.license_plate = bakery_security_logs.license_plate
WHERE year = 2021 AND month = 7 AND day = 28
  AND hour = 10 AND minute BETWEEN 15 AND 25;

-- 4. هات كل المكالمات اللي مدتها أقل من دقيقة
SELECT caller, receiver
FROM phone_calls
WHERE year = 2021 AND month = 7 AND day = 28
  AND duration < 60;

-- 5. اربط بين الناس اللي خرجوا من الـ bakery واللي اتصلوا بمكالمات قصيرة
SELECT DISTINCT p.name
FROM people p
JOIN bakery_security_logs b ON p.license_plate = b.license_plate
JOIN phone_calls c ON p.phone_number = c.caller
WHERE b.year = 2021 AND b.month = 7 AND b.day = 28
  AND b.hour = 10 AND b.minute BETWEEN 15 AND 25
  AND c.year = 2021 AND c.month = 7 AND c.day = 28
  AND c.duration < 60;

-- 6. من الشاهد: المشتبه فيه كان راكب طيارة 29 الصبح
SELECT *
FROM flights
WHERE year = 2021 AND month = 7 AND day = 29
ORDER BY hour, minute;

-- 7. هات الركاب اللي في الطيارة اللي طلعت من Fiftyville
SELECT p.name
FROM people p
JOIN passengers ps ON p.passport_number = ps.passport_number
WHERE ps.flight_id = (
  SELECT id FROM flights
  WHERE year = 2021 AND month = 7 AND day = 29
  ORDER BY hour, minute
  LIMIT 1
);

-- 8. اربط بين المشتبه فيهم واللي كانوا في المطار وسحبوا فلوس
SELECT DISTINCT p.name
FROM people p
JOIN bank_accounts ba ON p.id = ba.person_id
JOIN atm_transactions t ON ba.account_number = t.account_number
WHERE t.year = 2021 AND t.month = 7 AND t.day = 28
  AND t.atm_location LIKE '%Fifer Street%';

-- 9. جِب اسم المدينة اللي هرب ليها
SELECT city
FROM airports
JOIN flights ON airports.id = flights.destination_airport_id
WHERE flights.id = (
  SELECT id FROM flights
  WHERE year = 2021 AND month = 7 AND day = 29
  ORDER BY hour, minute
  LIMIT 1
);
