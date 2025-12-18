# Fully connected graph generator with at most 1e5 edges
filename = "test.txt"
max_edges = 100000

# Find maximum n such that n*(n-1)/2 <= max_edges
n = 1
while n * (n-1) // 2 <= max_edges:
    n += 1
n -= 1  # last valid n
m = n * (n-1) // 2

print(f"Generating complete graph with n={n}, m={m}")

edges = []

# Generate all edges for complete graph
for u in range(1, n+1):
    for v in range(u+1, n+1):
        edges.append((u, v))

# Write to file
with open(filename, "w") as f:
    f.write(f"{n} {m}\n")
    for u, v in edges:
        f.write(f"{u} {v}\n")

print(f"Graph saved to {filename}")
