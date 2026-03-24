if choice == 1:
            num, cnt = most_called_number(call_logs)
            print("Most called number:", num, "with", cnt, "calls")
        

        elif choice == 1:
            number = input("Enter the number to check: ")
            print("Calls to", number, ":", calls_to_number(call_logs, number))
            

        elif choice == 2:
            n = int(input("How many top longest calls do you want to see? "))
            top_calls = longest_calls(call_logs, n)
            for call in top_calls:
                print(call)
            

        elif choice == 2:
            start = input("Enter start date and time (YYYY-MM-DD HH:MM:SS): ")
            end = input("Enter end date and time (YYYY-MM-DD HH:MM:SS): ")
            start_dt = datetime.strptime(start, DATE_FMT)
            end_dt = datetime.strptime(end, DATE_FMT)
            period_calls = calls_in_period(call_logs, start_dt, end_dt)
            for call in period_calls:
                print(call)
            

        elif choice == 2:
            number = input("Enter the number to check: ")
            start = input("Enter start date and time (YYYY-MM-DD HH:MM:SS): ")
            end = input("Enter end date and time (YYYY-MM-DD HH:MM:SS): ")
            start_dt = datetime.strptime(start, DATE_FMT)
            end_dt = datetime.strptime(end, DATE_FMT)
            count = max_calls_to_number_in_interval(call_logs, number, start_dt, end_dt)
            print("Calls to", number, "in that interval:", count)
            

        else:
            print("Invalid choice.")
