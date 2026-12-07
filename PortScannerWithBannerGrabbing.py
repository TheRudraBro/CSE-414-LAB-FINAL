
import socket

host = input("Target host: ").strip()
n = int(input("How many ports to scan (from 1): ").strip())
print(f"Scanning {host} for ports 1 to {n}...")

open_ports = []

for port in range(1, n + 1):
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    s.settimeout(1)

    try:
        code = s.connect_ex((host, port))
        if code == 0:
            try:
                s.sendall(b"Hello\r\n")
                data = s.recv(1024)
                banner = data.decode(errors="replace").strip()

                if not banner:
                    banner = "No banner received"

            except socket.timeout:
                banner = "Connection Timeout"

            except OSError:
                banner = "Banner Unavailable"

            open_ports.append((port, banner))
            print(f"[OPEN] {port:5d} {banner}")

    finally:
        s.close()

print("\nScan complete. Open ports:")

if open_ports:
    print("\n Open Ports Found:")
    for port, banner in open_ports:
        print(f"Port {port}: {banner}")
else:
    print("No open ports found.")



# 1. cd Documents 2. cd LabFinal 3. nano socket_banner.py 
# Open new terminal and do 
# nc -lnvp 500
# listening on [any] 500 ...
# Rudra Mojumder - it connects to server [127.0.0.1:500]
# then goes to main terminal and do
# 4. python3 socket_banner.py
# target host: 127.0.0.1 
# how many ports to scan (from 1): 500
# it will scan ports 1 to 500 and print the open ports with their banners. and complete scanning.