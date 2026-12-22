#pragma once
#include "eastl/vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50d1c, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class PolygonGlyph
        {
        public:
            unsigned short mnBackFaceVertexStart;  // 0x0
            unsigned short mnBackFaceIndexStart;  // 0x2
            eastl::vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_ mVertexArray;  // 0x4
            eastl::vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ mIndexArray;  // 0x1c
            PolygonGlyph(const EA::Text::PolygonGlyph *);
            PolygonGlyph();
            ~PolygonGlyph();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PolygonGlyph) == 0x34, "EA::Text::PolygonGlyph size mismatch vs pre-release PDB");
    }
}
