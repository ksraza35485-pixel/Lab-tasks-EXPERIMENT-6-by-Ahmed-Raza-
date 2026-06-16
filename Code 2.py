class MedicalSensor:
    def __init__(self, sensor_id, sensor_type, calibration_factor):
        self.sensor_id = sensor_id
        self.sensor_type = sensor_type
        self.calibration_factor = calibration_factor
        self.readings = []

    def add_reading(self, raw_value):
        calibrated_value = raw_value * self.calibration_factor
        self.readings.append(calibrated_value)

    def display_sensor_info(self):
        print(f"Sensor ID: {self.sensor_id} | Type: {self.sensor_type}")
        print(f"Recent Calibrated Readings: {self.readings}")

# Output Check
sensor = MedicalSensor("ECG-102", "ECG", 1.2)
sensor.add_reading(65)
sensor.add_reading(72)
sensor.display_sensor_info()