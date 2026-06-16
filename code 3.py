class HospitalCircuit:
    def __init__(self, room_name, max_load_amps):
        self.room_name = room_name
        self.max_load_amps = max_load_amps
        self.connected_devices = []

    def plug_device(self, device_name, current_draw):
        self.connected_devices.append((device_name, current_draw))

    def calculate_total_load(self):
        total_load = 0
        for device, load in self.connected_devices:
            total_load += load
        
        print(f"Circuit Layout for: {self.room_name}")
        print(f"Total Current Load: {total_load}A / {self.max_load_amps}A")
        
        if total_load > self.max_load_amps:
            print("CRITICAL: Circuit Overloaded! Breaker Trip Hazard!")
        else:
            print("Circuit running safely.")

# Output Check
icu_circuit = HospitalCircuit("ICU Room 3", 30.0)
icu_circuit.plug_device("Ventilator", 8.5)
icu_circuit.plug_device("Patient Monitor", 4.0)
icu_circuit.calculate_total_load()