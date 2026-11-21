import serial
import threading

MAC_PORT = '/dev/cu.usbserial-0001'
ser = serial.Serial(MAC_PORT, baudrate=115200, timeout=1)

def read(buffer):
    while True:
        if ser.in_waiting > 0:
            line = ser.readline().decode('utf-8', errors='replace').rstrip()
            print(f'Received: {line}')

            buffer.append(line)

def write(queue):
    while True:
        out = queue[0]
        queue.pop(0)

        if out is None: continue
        
        # sends numbers of integers so
        byte_data = bytes(out)

        ser.write(byte_data)
        return byte_data

def init_read_thread(buffer):
    read_thread = threading.Thread(target=read, args=(buffer))
    read_thread.start()

def init_write_thread(queue):
    write_thread = threading.Thread(target=write, args=(queue))
    write_thread.start()