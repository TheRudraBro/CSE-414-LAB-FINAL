import socket
def probe(ip: str, port: int) -> bool:
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    try:
        rc = s.connect_ex((ip, port))
        return rc == 0
    finally:
        s.close()
        
targets = ["127.0.0.1"]
port_to_check = [1, 5000]

for t in targets:
    for p in port_to_check:
        up = probe(t, p)
        print(f"{t}:{p} is {'open' if up else 'closed'}")