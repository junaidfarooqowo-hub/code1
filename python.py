def show_menu():
    print("Food Menu:")
    print("1. Pizza")
    print("2. Burger")
    print("3. Pasta")
    print("4. Salad")
    print("5. Exit")

def main():
    show_menu()
    choice = int(input("Enter your choice: "))

    match choice:
        case 1:
            print("You selected Pizza")
        case 2:
            print("You selected Burger")
        case 3:
            print("You selected Pasta")
        case 4:
            print("You selected Salad")
        case 5:
            print("Exiting menu...")
        case _:
            print("Invalid choice")

if __name__ == "__main__":
    main()

