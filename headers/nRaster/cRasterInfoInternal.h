#pragma once
// STRUCTURAL GAP: nRaster::cRasterInfoInternal has no owner dump anywhere in the tree; it appears only as
// the BY-VALUE `second` of eastl::pair<const int, cRasterInfoInternal> (map<int, cRasterInfoInternal>).
// Size 0x18 is TRIANGULATED from two independent PDB sources that agree:
//   pair_int_const__nRaster__cRasterInfoInternal_  sizeof == 0x1c, first(const int)@0x0, second@0x4  => 0x1c - 4
//   rbtree_node_..._pair_..._                      sizeof == 0x2c = 0x10 node header + 0x1c pair
// No field is ever accessed, so the body is an opaque buffer. The pair declares a dtor, so it is not trivial.
// Pre-release build (cm4-build312) layout - NOT retail.
namespace nRaster {
    class cRasterInfoInternal {
    public:
        cRasterInfoInternal() {}
        ~cRasterInfoInternal() {}
        unsigned char __opaque[0x18];
    };
    static_assert(sizeof(cRasterInfoInternal) == 0x18, "nRaster::cRasterInfoInternal size (triangulated from pair 0x1c)");
}
