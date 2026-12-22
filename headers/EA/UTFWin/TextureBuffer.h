#pragma once
#include "EA/RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2100, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class TextureBuffer : public EA::RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_
        {
        public:
            TextureBuffer(const EA::UTFWin::TextureBuffer *);
            TextureBuffer();
            virtual ~TextureBuffer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TextureBuffer) == 0x20, "EA::UTFWin::TextureBuffer size mismatch vs pre-release PDB");
    }
}
