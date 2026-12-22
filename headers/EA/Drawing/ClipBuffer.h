#pragma once
#include "EA/Drawing/Vertex2D.h"
namespace EA { class RectT_float_; }
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x53aa2, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class Vertex2D;
    }
}

namespace EA {
    namespace Drawing {
        class ClipBuffer
        {
        public:
            EA::Drawing::Vertex2D * mOutput;  // 0x0
            unsigned int mIndex;  // 0x4
            unsigned int mLength;  // 0x8
            EA::RectT_float_ mClipRect;  // 0xc
            EA::Drawing::Vertex2D mLastH;  // 0x1c
            EA::Drawing::Vertex2D mLastV;  // 0x30
            ClipBuffer(const EA::Drawing::ClipBuffer *);
            ClipBuffer(const EA::RectT_float_ *, EA::Drawing::Vertex2D *, unsigned int);
            void Emit(const EA::Drawing::Vertex2D *);
            void ClipH(const EA::Drawing::Vertex2D *);
            void ClipV(const EA::Drawing::Vertex2D *);
            unsigned int Clip(EA::Drawing::Vertex2D *, unsigned int);
        };

        static_assert(sizeof(ClipBuffer) == 0x44, "EA::Drawing::ClipBuffer size mismatch vs pre-release PDB");
    }
}
