#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d3d, size=0x2a70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

// ARGB never dumped as a class body anywhere in the tree and has no other reference site.
// colourtbl[1024] occupies exactly 1024 bytes (0x28..0x428), i.e. 1 byte/element -
// too small for a real 32-bit ARGB pixel, so this is reconstructed as an opaque byte alias
// (likely a palette index in this pre-release build) rather than guessed as a 4-byte struct.
typedef unsigned char ARGB;

namespace EA {
    namespace Gimex {
        class Info
        {
        public:
            int signature;  // 0x0
            int size;  // 0x4
            int version;  // 0x8
            int framenum;  // 0xc
            int width;  // 0x10
            int height;  // 0x14
            int bpp;  // 0x18
            int originalbpp;  // 0x1c
            int startcolour;  // 0x20
            int numcolours;  // 0x24
            ARGB colourtbl[1024];  // 0x28
            int subtype;  // 0x428
            int packed;  // 0x42c
            int quality;  // 0x430
            int framesize;  // 0x434
            int alphabits;  // 0x438
            int redbits;  // 0x43c
            int greenbits;  // 0x440
            int bluebits;  // 0x444
            int centerx;  // 0x448
            int centery;  // 0x44c
            int defaultx;  // 0x450
            int defaulty;  // 0x454
            int numhotspots;  // 0x458
            char framename[512];  // 0x45c
            char comment[1024];  // 0x65c
            int hotspottbl[8][256];  // 0xa5c (reconstructed: PDB dump had [8][8192] which contradicts total struct size by 0x3e000 bytes; 8192 was likely the row's byte-size (0x2000) misapplied as element count - [8][256] closes the gap exactly: 0xa5c + 0x2000 = 0x2a5c == dpi's offset)
            float dpi;  // 0x2a5c
            float fps;  // 0x2a60
            int reserved[3];  // 0x2a64  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        };

        static_assert(sizeof(Info) == 0x2a70, "EA::Gimex::Info size mismatch vs pre-release PDB");
    }
}
