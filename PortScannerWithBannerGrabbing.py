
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
