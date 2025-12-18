# import networkx as nx
# import matplotlib.pyplot as plt

# def plot_weighted_graph(edge_list_str):
#     # Parse the input string into a list of edges with weights
#     edges = []
#     for line in edge_list_str.strip().split("\n"):
#         u, v, w = map(int, line.strip().split())
#         edges.append((u, v, w))

#     # Create a graph
#     G = nx.Graph()  # Use nx.DiGraph() for directed graphs

#     # Add weighted edges to the graph
#     for u, v, w in edges:
#         G.add_edge(u, v, weight=w)

#     # Draw the graph
#     pos = nx.spring_layout(G, seed=42)  # Fixed layout for consistency

#     # Draw nodes and edges
#     nx.draw(G, pos, with_labels=True, node_color='lightblue', edge_color='gray',
#             node_size=1000, font_size=14)

#     # Extract weights and draw them as edge labels
#     edge_labels = nx.get_edge_attributes(G, 'weight')
#     nx.draw_networkx_edge_labels(G, pos, edge_labels=edge_labels, font_color='red')

#     plt.title("Weighted Graph")
#     plt.show()

# def plot_weighted_graph2(edge_list_str):
#     # Parse the input string into a list of edges with weights
#     edges = []
#     for line in edge_list_str.strip().split("\n"):
#         u, v= map(int, line.strip().split())
#         edges.append((u, v))

#     # Create a graph
#     G = nx.Graph()  # Use nx.DiGraph() for directed graphs

#     # Add weighted edges to the graph
#     for u, v,in edges:
#         G.add_edge(u, )

#     # Draw the graph
#     pos = nx.spring_layout(G, seed=42)  # Fixed layout for consistency

#     # Draw nodes and edges
#     nx.draw(G, pos, with_labels=True, node_color='lightblue', edge_color='gray',
#             node_size=1000, font_size=14)

#     # Extract weights and draw them as edge labels
#     # edge_labels = nx.get_edge_attributes(G, 'weight')
#     nx.draw_networkx_edge_labels(G, pos,  font_color='red')

#     plt.title("Weighted Graph")
#     plt.show()

# # Example usage
# edge_input = """
# 6 7 5
# 7 6 5
# 10 8 4
# 1 2 3
# 4 5 2
# 2 3 2
# 7 9 4
# 7 4 5
# 5 7 2
# 5 6 3
# 6 7 4
# 7 8 5
# 3 8 5
# 2 7 4
# 9 10 5
# 2 3 5
# 8 9 3
# 3 4 3
# 9 8 2
# 3 7 1
# """

# plot_weighted_graph(edge_input)



import networkx as nx
import matplotlib.pyplot as plt
import networkx as nx
import matplotlib.pyplot as plt

def plot_directed_weighted_graph(edge_list_str):
    # Parse the input string into a list of directed edges with weights
    edges = []
    for line in edge_list_str.strip().split("\n"):
        u, v, w = map(int, line.strip().split())
        edges.append((u, v, w))

    # Create a directed graph
    G = nx.DiGraph()
    for u, v, w in edges:
        G.add_edge(u, v, weight=w)

    # Use spring layout for positioning
    pos = nx.spring_layout(G, seed=42)

    # Draw nodes
    nx.draw_networkx_nodes(G, pos, node_color='lightblue', node_size=1000)

    # Draw node labels
    nx.draw_networkx_labels(G, pos, font_size=14)

    # Draw edges with curvature to distinguish opposite directions
    for u, v in G.edges():
        rad = 0.2  # Default curve radius
        if G.has_edge(v, u) and (u != v):  # If bidirectional edge exists
            if (u, v) > (v, u):  # Avoid double-drawing the same pair
                continue
            # Draw both directions with positive and negative curvature
            nx.draw_networkx_edges(G, pos, edgelist=[(u, v)], arrowstyle='->', arrowsize=20, connectionstyle='arc3,rad=0.2', edge_color='gray')
            nx.draw_networkx_edges(G, pos, edgelist=[(v, u)], arrowstyle='->', arrowsize=20, connectionstyle='arc3,rad=-0.2', edge_color='gray')
        else:
            # Draw single edge normally
            nx.draw_networkx_edges(G, pos, edgelist=[(u, v)], arrowstyle='->', arrowsize=20, connectionstyle='arc3,rad=0.0', edge_color='gray')

    # Draw edge weight labels
    edge_labels = nx.get_edge_attributes(G, 'weight')
    nx.draw_networkx_edge_labels(G, pos, edge_labels=edge_labels, font_color='red', font_size=12, rotate=False)

    plt.title("Directed Weighted Graph with Curved Edges")
    plt.axis('off')
    plt.tight_layout()
    plt.show()

# Example usage
# edge_input = """
# 6 7 1
# 5 6 1
# 7 9 1
# 1 4 2
# 4 5 1
# 5 8 2
# 3 5 1
# 1 2 1
# 2 3 1
# 8 9 1
# # """

# plot_directed_weighted_graph(edge_input)

# def plot_directed_weighted_graph(edge_list_str):
#     # Parse the input string into a list of directed edges with weights
#     edges = []
#     for line in edge_list_str.strip().split("\n"):
#         u, v, w = map(int, line.strip().split())
#         edges.append((u, v, w))

#     # Create a directed graph
#     G = nx.DiGraph()

#     # Add edges with weights
#     for u, v, w in edges:
#         G.add_edge(u, v, weight=w)

#     # Position nodes using spring layout
#     pos = nx.spring_layout(G, seed=42)

#     # Draw nodes
#     nx.draw_networkx_nodes(G, pos, node_color='lightblue', node_size=1000)

#     # Draw edges with arrows
#     nx.draw_networkx_edges(G, pos, edge_color='gray', arrowstyle='->', arrowsize=20)

#     # Draw labels for nodes
#     nx.draw_networkx_labels(G, pos, font_size=14)

#     # Draw edge weights
#     edge_labels = nx.get_edge_attributes(G, 'weight')
#     nx.draw_networkx_edge_labels(G, pos, edge_labels=edge_labels, font_color='red', font_size=12)

#     plt.title("Directed Weighted Graph")
#     plt.axis('off')
#     plt.tight_layout()
#     plt.show()

# Example input
edge_input = """
6 7 5
7 6 5
10 8 4
1 2 3
4 5 2
2 3 2
7 9 4
7 4 5
5 7 2
5 6 3
6 7 4
7 8 5
3 8 5
2 7 4
9 10 5
2 3 5
8 9 3
3 4 3
9 8 2
3 7 1
"""
plot_directed_weighted_graph(edge_input)
