#pragma once
// Structural gap: see MatrixCell.h. MatrixRow<T> bodies are not dumped in App1.pdb.
// Sizes from pair<int const, MatrixRow<T>> = 0x24 (first int @0x0, second @0x4) => MatrixRow<T> = 0x20 for
// both instantiations; cross-check rbtree_node<pair<...>> = 0x34 = 0x10 (node header) + 0x24.
// The pair has a destructor, so MatrixRow owns something (likely a map of cells), but its member layout
// is not recoverable from the PDB -> opaque block.
#include "EA/UTFWinControls/IWinGrid.h"
template <class T> class MatrixRow;
template <> class MatrixRow<EA::UTFWinControls::IWinGrid::CellData *> {
public:
    unsigned char __opaque[0x20];
};
template <> class MatrixRow<EA::UTFWinControls::IWinGrid::CellFormatExtra> {
public:
    unsigned char __opaque[0x20];
};
