#pragma once
#include "EA/UTFWin/Transform.h"
#include "EA/RectT_float_.h"
#include "EA/UTFWin/RenderableListChunk.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x4deb3, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class DisplayListEntry;
    }
}
namespace EA {
    namespace UTFWin {
        class IRenderer;
    }
}
namespace EA {
    namespace UTFWin {
        class RenderableListChunk;
    }
}

namespace EA {
    namespace UTFWin {
        class DisplayListEntry : public eastl::intrusive_list_node
        {
        public:
        class RenderData
            {
            public:
                EA::UTFWin::Transform mRenderXform;  // 0x0
                EA::RectT_float_ mRenderClip;  // 0x44
                unsigned int mShadeColor;  // 0x54
                void * mCustomState;  // 0x58
                RenderData(const EA::UTFWin::DisplayListEntry::RenderData *);
                RenderData();
            };
            EA::UTFWin::DisplayListEntry * mpPrevEntry;  // 0x8
            bool8 mbReplace;  // 0xc
            bool8 mbActive;  // 0xd
            bool8 mbUseSecondDataSet;  // 0xe
            unsigned short mDepth;  // 0x10
            unsigned short mLowestDepth;  // 0x12
            EA::UTFWin::IRenderer * mpRenderer;  // 0x14
            EA::UTFWin::RenderableListChunk mRenderableList;  // 0x18
            EA::UTFWin::DisplayListEntry::RenderData mData[2];  // 0x48  (was [184] in PDB dump: dim was bytes, sizeof(RenderData)=92)
            DisplayListEntry(const EA::UTFWin::DisplayListEntry *);
            DisplayListEntry();
            ~DisplayListEntry();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DisplayListEntry) == 0x100, "EA::UTFWin::DisplayListEntry size mismatch vs pre-release PDB");
    }
}
