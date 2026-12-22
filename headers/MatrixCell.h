#pragma once
// Structural gap: MatrixCell<T> / MatrixRow<T> are global class templates whose bodies are never dumped in
// App1.pdb (only their instantiations as by-value members of eastl::pair<int const, ...>).
// Sizes are derived from those pair sizes (pair.first is int @0x0, pair.second @0x4):
//   pair<int const, MatrixCell<CellData*>>       0xc  => MatrixCell<CellData*>       = 0x8
//   pair<int const, MatrixCell<CellFormatExtra>> 0x40 => MatrixCell<CellFormatExtra> = 0x3c
// Cross-check: rbtree_node<pair<...>> = 0x10 (node header) + pair size.
// Bodies are opaque byte blocks: no field layout can be recovered from the PDB.
#include "EA/UTFWinControls/IWinGrid.h"
template <class T> class MatrixCell;
template <> class MatrixCell<EA::UTFWinControls::IWinGrid::CellData *> {
public:
    unsigned char __opaque[0x8];
};
template <> class MatrixCell<EA::UTFWinControls::IWinGrid::CellFormatExtra> {
public:
    unsigned char __opaque[0x3c];
};
