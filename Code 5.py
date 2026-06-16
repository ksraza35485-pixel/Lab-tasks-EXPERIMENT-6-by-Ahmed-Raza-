class PatientMonitor:
    def __init__(self, patient_name, bed_number):
        self.patient_name = patient_name
        self.bed_number = bed_number
        self.heart_rate = 0
        self.spo2 = 0

    def update_vitals(self, hr, o2):
        self.heart_rate = hr
        self.spo2 = o2

    def display_monitor(self):
        print(f"--- BED {self.bed_number} | Patient: {self.patient_name} ---")
        print(f"Heart Rate: {self.heart_rate} BPM")
        print(f"SpO2 Level: {self.spo2}%")
        
        if self.heart_rate > 120 or self.spo2 < 90:
            print("ALARM: Vitals abnormal! Alerting nursing staff!")
        else:
            print("Vitals clear.")

# Output Check
monitor = PatientMonitor("John Doe", "Bed B-12")
monitor.update_vitals(135, 88) # Triggers abnormal alert
monitor.display_monitor()