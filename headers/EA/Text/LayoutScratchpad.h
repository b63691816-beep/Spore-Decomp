#pragma once
#include "EA/Text/GlyphJustificationClass.h"
#include "EA/Text/GlyphAttributes.h"
#include "EA/Text/GlyphDisplayEntry.h"
#include "EA/Thread/Futex.h"
// Generated from App1.pdb TPI stream - type_index=0x510cf, size=0x16020
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphAttributes;
    }
}
namespace EA {
    namespace Text {
        class GlyphDisplayEntry;
    }
}
namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
    namespace Text {
        class LayoutScratchpad
        {
        public:
            static const unsigned int kBufferSize;  // static const/member (value not captured)
            unsigned int mGlyphIndexArray[1024];  // 0x0  (was [4096] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mTextIndexArray[1024];  // 0x1000  (was [4096] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::Text::GlyphAttributes mGlyphAttributesArray[1024];  // 0x2000  (was [40960] in PDB dump: dim was bytes, sizeof(EA::Text::GlyphAttributes)=40)
            EA::Text::GlyphDisplayEntry mGlyphDisplayEntryArray[1024];  // 0xc000  (was [40960] in PDB dump: dim was bytes, sizeof(EA::Text::GlyphDisplayEntry)=40)
            EA::Thread::Futex mMutex;  // 0x16000
            LayoutScratchpad(const EA::Text::LayoutScratchpad *);
            LayoutScratchpad();
            ~LayoutScratchpad();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LayoutScratchpad) == 0x16020, "EA::Text::LayoutScratchpad size mismatch vs pre-release PDB");
    }
}
