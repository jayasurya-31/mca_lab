# Simplified Call List Analysis for Beginners (with user input)

from collections import Counter
from datetime import datetime

# Sample data
call_logs = [
    {"from": "7560830490", "to": "9188192806", "start": "2025-10-01 09:05:00", "duration": 120},
    {"from": "8301006490", "to": "9188192806", "start": "2025-10-01 09:10:00", "duration": 45},
    {"from": "7560830490", "to": "8606324490", "start": "2025-10-02 14:00:00", "duration": 300},
    {"from": "9447291806", "to": "9188192806", "start": "2025-10-02 15:30:00", "duration": 60},
    {"from": "7560830490", "to": "9188192806", "start": "2025-10-03 18:00:00", "duration": 30},
]

DATE_FMT = "%Y-%m-%d %H:%M:%S"

def most_called_number(call_logs):
    counts = Counter()
    for call in call_logs:
        counts[call['to']] += 1
    if not counts:
        return None, 0
    number, cnt = counts.most_common(1)[0]
    return number, cnt

def calls_to_number(call_logs, number):
    count = 0
    for call in call_logs:
        if call['to'] == number:
            count += 1
    return count

def longest_calls(call_logs, n=1):
    sorted_calls = sorted(call_logs, key=lambda c: c['duration'], reverse=True)
    return sorted_calls[:n]

def calls_in_period(call_logs, start_dt, end_dt):
    result = []
    for call in call_logs:
        call_time = datetime.strptime(call['start'], DATE_FMT)
        if start_dt <= call_time <= end_dt:
            result.append(call)
    return result

def max_calls_to_number_in_interval(call_logs, number, start_dt, end_dt):
    period_calls = calls_in_period(call_logs, start_dt, end_dt)
    count = 0
    for call in period_calls:
        if call['to'] == number:
            count += 1
    return count

if __name__ == "__main__":
    while True:
        print("Choose a task:")
        print("1. Find the most called number")
        print("2. Find number of calls to a specific number")
        print("3. Find the longest calls")
        print("4. Find calls in a specific time period")
        print("5. Find calls to a number in a time period")
        choice = int(input("Enter task number (1-5): "))

        if choice == 1:
            num, cnt = most_called_number(call_logs)
            print("Most called number:", num, "with", cnt, "calls")
        

        elif choice == 2:
            number = input("Enter the number to check: ")
            print("Calls to", number, ":", calls_to_number(call_logs, number))
            

        elif choice == 3:
            n = int(input("How many top longest calls do you want to see? "))
            top_calls = longest_calls(call_logs, n)
            for call in top_calls:
                print(call)
            

        elif choice == 4:
            start = input("Enter start date and time (YYYY-MM-DD HH:MM:SS): ")
            end = input("Enter end date and time (YYYY-MM-DD HH:MM:SS): ")
            start_dt = datetime.strptime(start, DATE_FMT)
            end_dt = datetime.strptime(end, DATE_FMT)
            period_calls = calls_in_period(call_logs, start_dt, end_dt)
            for call in period_calls:
                print(call)
            

        elif choice == 5:
            number = input("Enter the number to check: ")
            start = input("Enter start date and time (YYYY-MM-DD HH:MM:SS): ")
            end = input("Enter end date and time (YYYY-MM-DD HH:MM:SS): ")
            start_dt = datetime.strptime(start, DATE_FMT)
            end_dt = datetime.strptime(end, DATE_FMT)
            count = max_calls_to_number_in_interval(call_logs, number, start_dt, end_dt)
            print("Calls to", number, "in that interval:", count)
            

        else:
            print("Invalid choice.")
