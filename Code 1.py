class BatteryBackup:
    def __init__(self, capacity_kwh, current_charge):
        self.capacity_kwh = capacity_kwh
        self.current_charge = current_charge  # In percentage (0-100)

    def check_status(self):
        print(f"UPS Capacity: {self.capacity_kwh} kWh")
        print(f"Current Charge: {self.current_charge}%")
        if self.current_charge < 20:
            print("Warning: Low backup battery level!")
        else:
            print("Status: Battery levels nominal.")

# Output Check
ups = BatteryBackup(50.0, 15)
ups.check_status()