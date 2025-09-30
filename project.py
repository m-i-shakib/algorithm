import tkinter as tk
from tkinter import messagebox

# Calculator class
class Calculator:
    def __init__(self, root):
        self.root = root
        self.root.title("Calculator")
        self.root.geometry("300x400")
        
        self.num1 = 0
        self.num2 = 0
        self.operator = ""
        
        # Display field
        self.display = tk.Entry(root, font=('Arial', 18), borderwidth=5, relief="ridge", justify="right")
        self.display.grid(row=0, column=0, columnspan=4, padx=10, pady=10)
        
        # Button labels and positions
        buttons = [
            ('7', 1, 0), ('8', 1, 1), ('9', 1, 2), ('+', 1, 3),
            ('4', 2, 0), ('5', 2, 1), ('6', 2, 2), ('-', 2, 3),
            ('1', 3, 0), ('2', 3, 1), ('3', 3, 2), ('*', 3, 3),
            ('0', 4, 0), ('C', 4, 1), ('=', 4, 2), ('/', 4, 3),
        ]
        
        for (text, row, col) in buttons:
            if text.isdigit() or text == '0':
                self.create_button(text, row, col, lambda txt=text: self.append_to_display(txt))
            elif text in '+-*/':
                self.create_button(text, row, col, lambda op=text: self.set_operator(op))
            elif text == '=':
                self.create_button(text, row, col, self.calculate)
            elif text == 'C':
                self.create_button(text, row, col, self.clear_display)
    
    def create_button(self, text, row, col, command):
        """Create a button."""
        button = tk.Button(self.root, text=text, font=('Arial', 14), command=command, padx=20, pady=20)
        button.grid(row=row, column=col, sticky="nsew")
    
    def append_to_display(self, value):
        """Append a value to the display."""
        current = self.display.get()
        if current.startswith("0") and current != "0":
            self.display.delete(0, tk.END)
            self.display.insert(tk.END, value)
        else:
            self.display.insert(tk.END, value)
    
    def set_operator(self, operator):
        """Store the first number and operator."""
        try:
            self.num1 = float(self.display.get())
            self.operator = operator
            self.display.delete(0, tk.END)
        except ValueError:
            messagebox.showerror("Error", "Invalid input")
    
    def calculate(self):
        """Perform the calculation."""
        try:
            self.num2 = float(self.display.get())
            if self.operator == '+':
                result = self.num1 + self.num2
            elif self.operator == '-':
                result = self.num1 - self.num2
            elif self.operator == '*':
                result = self.num1 * self.num2
            elif self.operator == '/':
                if self.num2 == 0:
                    raise ZeroDivisionError
                result = self.num1 / self.num2
            else:
                raise ValueError("Unknown operator")
            
            self.display.delete(0, tk.END)
            self.display.insert(tk.END, str(result))
        except ZeroDivisionError:
            messagebox.showerror("Error", "Cannot divide by zero")
        except ValueError:
            messagebox.showerror("Error", "Invalid operation")
    
    def clear_display(self):
        """Clear the display field."""
        self.display.delete(0, tk.END)

# Main program
if __name__ == "__main__":
    root = tk.Tk()
    app = Calculator(root)
    root.mainloop()
