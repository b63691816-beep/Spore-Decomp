#pragma once
#include "EA/UTFWin/RenderableListEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x4de57, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class RenderableListChunk;
    }
}
namespace EA {
    namespace UTFWin {
        class RenderableListEntry;
    }
}

namespace EA {
    namespace UTFWin {
        class RenderableListChunk
        {
        public:
        enum __unnamed {
                kEntriesPerChunk = 5,
            };
            EA::UTFWin::RenderableListChunk * mNext;  // 0x0
            unsigned int mEntryCount;  // 0x4
            EA::UTFWin::RenderableListEntry mEntries[5];  // 0x8  (was [40] in PDB dump: dim was bytes, sizeof(EA::UTFWin::RenderableListEntry)=8)
            RenderableListChunk();
            unsigned int Size();
            EA::UTFWin::RenderableListEntry * PushBack();
            void Swap(EA::UTFWin::RenderableListChunk *);
        };

        static_assert(sizeof(RenderableListChunk) == 0x30, "EA::UTFWin::RenderableListChunk size mismatch vs pre-release PDB");
    }
}
