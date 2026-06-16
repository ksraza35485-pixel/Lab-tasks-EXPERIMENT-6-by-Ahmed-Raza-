class DefibrillatorModule:
    def __init__(self, serial_number, battery_charge, last_maintenance, energy_setting_joules):
        self.serial_number = serial_number
        self.battery_charge = battery_charge  # Percentage
        self.last_maintenance = last_maintenance
        self.energy_setting_joules = energy_setting_joules

    def display_specs(self):
        print(f"Defibrillator S/N: {self.serial_number}")
        print(f"Battery Charge: {self.battery_charge}%")
        print(f"Last Inspection Date: {self.last_maintenance}")
        print(f"Selected Shock Energy: {self.energy_setting_joules} Joules")

# Output Check
defib = DefibrillatorModule("DF-9982", 92, "2026-03-14", 200)
defib.display_specs()