#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/OTFTableType.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/Text/OTFError.h"
#include "EA/Text/OTFGdef.h"
#include "EA/Text/OTFGsub.h"
#include "EA/Text/OTFGsubGpos.h"
#include "EA/Text/OTFHead.h"
#include "EA/Text/OTFOffsetTable.h"
#include "EA/Text/OTFTableDirectoryEntry.h"
namespace EA { namespace Text { class OTFClassDef; }}
namespace EA { namespace Text { class OTFCoverage; }}
namespace EA { namespace Text { class OTFFeatureList; }}
namespace EA { namespace Text { class OTFLookupList; }}
namespace EA { namespace Text { class OTFLookupSubTableGsub; }}
namespace EA { namespace Text { class OTFScriptList; }}
// Generated from App1.pdb TPI stream - type_index=0x16929, size=0x168
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace IO {
        class IStream;
    }
}
namespace EA {
    namespace Text {
        enum OTFError;
    }
}
namespace EA {
    namespace Text {
        class OTFGdef;
    }
}
namespace EA {
    namespace Text {
        class OTFGsub;
    }
}
namespace EA {
    namespace Text {
        class OTFGsubGpos;
    }
}
namespace EA {
    namespace Text {
        class OTFHead;
    }
}
namespace EA {
    namespace Text {
        class OTFOffsetTable;
    }
}
namespace EA {
    namespace Text {
        class OTFTableDirectoryEntry;
    }
}

namespace EA {
    namespace Text {
        class OTF
        {
        public:
            EA::Text::OTFOffsetTable mOffsetTable;  // 0x0
            EA::Text::OTFTableDirectoryEntry mTableDirectory[80];  // 0xc
            EA::Text::OTFHead mHead;  // 0x60
            EA::Text::OTFGdef mGdef;  // 0xa0
            EA::Text::OTFGsub mGsub;  // 0xe8
            EA::Text::OTFGsubGpos mGpos;  // 0x10c
            OTF(const EA::Text::OTF *);
            OTF(EA::Allocator::ICoreAllocator *);
            ~OTF();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            bool8 Load(EA::IO::IStream *);
            bool8 Unload();
            bool8 IsLoaded();
            bool8 IsScriptSupported(const char *, const char *);
        protected:
            EA::Text::OTFTableDirectoryEntry * GetTableDirectoryEntry(const char *);
            bool8 ReadUint16(unsigned short *, unsigned int);
            bool8 ReadUint16(unsigned short *);
            bool8 ReadUint32(unsigned int *, unsigned int);
            bool8 ReadUint32(unsigned int *);
            bool8 ReadTableDirectory();
            bool8 ReadHead();
            bool8 ReadName();
            bool8 ReadGdef();
            bool8 ReadGsub();
            bool8 ReadGpos();
            bool8 ReadClassDef(EA::Text::OTFClassDef *, unsigned int);
            bool8 ReadCoverage(EA::Text::OTFCoverage *, unsigned int);
            bool8 ReadScriptList(EA::Text::OTFScriptList *, unsigned int);
            bool8 ReadFeatureList(EA::Text::OTFFeatureList *, unsigned int);
            bool8 ReadLookupList(EA::Text::OTFLookupList *, unsigned int, EA::Text::OTFTableType);
            bool8 ReadGsubArrayEntry(unsigned int, unsigned int, unsigned int, EA::Text::OTFLookupSubTableGsub *);
            bool8 mbLoaded;  // 0x130
            EA::IO::IStream * mpFontStream;  // 0x134
            EA::Allocator::StackAllocator mStackAlloctor;  // 0x138
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x15c
            EA::Text::OTFError mLastError;  // 0x160
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(OTF) == 0x168, "EA::Text::OTF size mismatch vs pre-release PDB");
    }
}
