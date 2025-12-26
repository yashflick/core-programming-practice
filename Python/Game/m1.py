import tkinter as tk
from PIL import Image, ImageTk
from random import choice
import time

# Functions
def play(user_choice):
    options = ['snake', 'water', 'gun']
    computer_choice = choice(options)

    # Show "thinking" image first
    comp_img_label.config(image=images['thinking'])
    root.update()
    time.sleep(0.5)

    result = determine_winner(user_choice, computer_choice)

    # Update images
    user_img_label.config(image=images[user_choice])
    user_img_label.image = images[user_choice]

    comp_img_label.config(image=images[computer_choice])
    comp_img_label.image = images[computer_choice]

    # Bounce animation
    bounce_image(user_img_label)
    bounce_image(comp_img_label)

    # Flash result
    flash_result(result)

def determine_winner(player, computer):
    if player == computer:
        return "Draw"
    elif (player == 'snake' and computer == 'water') or \
         (player == 'water' and computer == 'gun') or \
         (player == 'gun' and computer == 'snake'):
        return "You Win!"
    else:
        return "Computer Wins!"

def flash_result(text):
    for color in ("#f00", "#0f0", "#00f"):
        result_label.config(text=text, fg=color)
        root.update()
        time.sleep(0.1)
    result_label.config(text=text, fg="#444")

def bounce_image(label):
    for i in range(3):
        label.place_configure(y=label.winfo_y() - 5)
        root.update()
        time.sleep(0.05)
    for i in range(3):
        label.place_configure(y=label.winfo_y() + 5)
        root.update()
        time.sleep(0.05)

# GUI setup
root = tk.Tk()
root.title("🐍 Snake Water Gun Game")
root.geometry("500x450")
root.configure(bg="#f7f7f7")

title = tk.Label(root, text="🐍 Snake Water Gun 🔫", font=("Helvetica", 18, "bold"), bg="#f7f7f7", fg="#333")
title.pack(pady=10)

# Load images
images = {
    "snake": ImageTk.PhotoImage(Image.open("snake.png").resize((100, 100))),
    "water": ImageTk.PhotoImage(Image.open("water.png").resize((100, 100))),
    "gun": ImageTk.PhotoImage(Image.open("gun.png").resize((100, 100))),
    "thinking": ImageTk.PhotoImage(Image.open("thinking.png").resize((100, 100)))
}

img_frame = tk.Frame(root, bg="#f7f7f7")
img_frame.pack(pady=10)

user_img_label = tk.Label(img_frame, image=images["snake"], bg="#f7f7f7")
user_img_label.place(x=80, y=20, width=100, height=100)

comp_img_label = tk.Label(img_frame, image=images["gun"], bg="#f7f7f7")
comp_img_label.place(x=300, y=20, width=100, height=100)

img_frame.config(width=500, height=150)

# Buttons
button_frame = tk.Frame(root, bg="#f7f7f7")
button_frame.pack(pady=20)

for opt in ['Snake', 'Water', 'Gun']:
    tk.Button(button_frame, text=opt, width=10, font=("Helvetica", 12),
              bg="#4CAF50", fg="white",
              command=lambda o=opt.lower(): play(o)).pack(side=tk.LEFT, padx=10)

# Result
result_label = tk.Label(root, text="", font=("Helvetica", 16, "bold"), fg="#444", bg="#f7f7f7")
result_label.pack(pady=20)

root.mainloop()
