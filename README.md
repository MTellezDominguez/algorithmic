# Algorithmics Coursework

A collection of independent C++ coursework projects exploring algorithm design, implementation, and empirical performance. Each practice has its own interactive command-line program; Practice 2 contains two separate projects.

## Projects

| Practice | Topics |
| --- | --- |
| [Practice 1](Practica1/) | Bubble sort, recursive Fibonacci, square-matrix multiplication, timing experiments, polynomial/exponential curve fitting, and linear-system/determinant utilities. |
| [Practice 2: Knight paths](Practica2/Caballo/) | Recursive enumeration of knight paths across a chessboard, including counting and listing possible routes. |
| [Practice 2: Merge sort](Practica2/OrdenacionFusion/) | Merge-sort performance experiments with a configurable insertion-sort cutoff; includes generated EPS timing plots. |
| [Practice 3](Practica3/) | Greedy algorithms for coin change (with and without denomination limits) and fractional knapsack. |
| [Practice 4](Practica4/) | Dynamic programming for coin change and the 0/1 knapsack problem, including solution reconstruction from state tables. |
| [Practice 5](Practica5/) | Hamiltonian cycles, exact travelling-salesperson search with and without pruning, N-Queens (backtracking and Las Vegas), and knight tours. Uses an Andalusia city graph dataset. |

These are educational implementations and experiments, not a single integrated application.

## Requirements

- CMake 3.10 or newer
- A C++11-compatible compiler

## Build and run

Build each project independently from the repository root:

```sh
cmake -S <source-directory> -B <source-directory>/build
cmake --build <source-directory>/build
```

| Project | Source directory | Executable |
| --- | --- | --- |
| Practice 1 | `Practica1` | `Practica1` |
| Practice 2: Knight paths | `Practica2/Caballo` | `caballo` |
| Practice 2: Merge sort | `Practica2/OrdenacionFusion` | `ordenacionfusion` |
| Practice 3 | `Practica3` | `Practica3` |
| Practice 4 | `Practica4` | `Practica4` |
| Practice 5 | `Practica5` | `main.x` |

Run the executable from its source directory so that any relative input and output file paths resolve as expected. For example, after building Practice 3:

```sh
cd Practica3
./build/Practica3
```

Practices 3–5 read their sample data from the `.txt` files in their respective directories. Practice 1 and the Merge sort project may write timing results to the current working directory.

## Repository notes

Build directories, compiler outputs, and local editor settings are excluded via `.gitignore`. Course handout PDFs are also excluded and are not included in this repository.
