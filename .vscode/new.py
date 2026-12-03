PRODUCTS = {1: ("Sunscreen", 200), 2: ('Soap', 250), 3: ('Snacks', 300), 4: ('Condom', 150), 5: ('Vibrator', 750)}

def show_menu():
    print()
    for i,(name, price) in PRODUCTS.items():
        print(f"{i}.{name} Rs{price}")
    print("6. Generate Bill and Exit.")

def add_products(order, item_id, qty):
    name, price = PRODUCTS[item_id]
    order.append((name, price, qty))
    print(f"Added {qty} * {name}.")

def calculate_total(order):
    return sum(price * qty for _, price, qty in order)

def apply_discount(total):
    discount = total*0.10 if total > 1000 else 0.0
    return total - discount, discount

order = []
while True:
    show_menu()
    try:
        choice = int(input("Enter the choice(1-6): "))
        match choice:
            case 1|2|3|4|5:
                qty = int(input("Enter the no of quantity: "))
                if qty <= 0:
                    raise ValueError("quantity must be atleast one")
                add_products(order, choice, qty)
            case 6:
                if not order:
                    print("No items ordered")
                else:
                    print("\n---FINAL BILL---")
                    for name, price, qty in order:
                        print(f"{name} * {qty} = Rs{price *qty}")
                    subtotal = calculate_total(order)
                    final, disc = apply_discount(subtotal)
                    print(f"Subtotal       :Rs{subtotal:.2f}")
                    if disc:
                        print(f"Discount(10%):  -Rs{disc:.2f}")
                    print(f"Total Payable : Rs{final:.2f}")
                print("Thank You!")
                break
            case _:
                print("Invalid choice")
    except ValueError as e:
        print(f"Invalid input")
    

