#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP { class cJob; }
#include "SP/cImageDataVectorRC.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b16a, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cWriteImageDataJob : public SP::cImageDataVectorRC
    {
    public:
        EA::AutoRefCount_EA__ResourceMan__Database_ mDatabase;  // 0x1c
        EA::ResourceMan::Key mKey;  // 0x20
        unsigned int mRasterFormat;  // 0x2c
        unsigned int mDxtBlockSize;  // 0x30
        unsigned int mPixelSize;  // 0x34
        bool8 Write(SP::cJob *);
        cWriteImageDataJob(const SP::cWriteImageDataJob *);
        cWriteImageDataJob();
        virtual ~cWriteImageDataJob();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWriteImageDataJob) == 0x38, "SP::cWriteImageDataJob size mismatch vs pre-release PDB");
}
