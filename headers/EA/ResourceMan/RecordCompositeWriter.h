#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl___a08fa5aa.h"
// Generated from App1.pdb TPI stream - type_index=0x2726, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace ResourceMan {
        class RecordCompositeWriter
        {
        public:
            RecordCompositeWriter(const EA::ResourceMan::RecordCompositeWriter *);
            RecordCompositeWriter();
            ~RecordCompositeWriter();
            bool8 WriteBegin(EA::IO::IStream *, unsigned int);
            bool8 WriteNext(const EA::ResourceMan::Key *, EA::IO::IStream *, unsigned int, int);
            bool8 WriteNext(const EA::ResourceMan::Key *, const void *, unsigned int, int);
            bool8 WriteEnd();
        protected:
            EA::IO::IStream * mpParentStream;  // 0x0
            unsigned int mnChildRecordCount;  // 0x4
            unsigned int mnChildRecordCountActual;  // 0x8
            eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSubrecordMap;  // 0xc
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RecordCompositeWriter) == 0x2c, "EA::ResourceMan::RecordCompositeWriter size mismatch vs pre-release PDB");
    }
}
