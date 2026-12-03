#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/PFRecordType.h"
namespace EA { namespace ResourceMan { class Database; }}
#include "EA/ResourceMan/Record.h"
// Generated from App1.pdb TPI stream - type_index=0x52444, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DatabasePackedFile;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace ResourceMan {
        enum PFRecordType;
    }
}

namespace EA {
    namespace ResourceMan {
        class PFRecordBase : public EA::ResourceMan::Record
        {
        public:
            EA::ResourceMan::PFRecordType mPFRecordType;  // 0x8
            EA::ResourceMan::Key mKey;  // 0xc
            EA::ResourceMan::DatabasePackedFile * mpPFParent;  // 0x18
            int mnAccessFlags;  // 0x1c
            PFRecordBase(const EA::ResourceMan::PFRecordBase *);
            PFRecordBase(EA::ResourceMan::PFRecordType, const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *, int);
            virtual ~PFRecordBase();
            virtual const EA::ResourceMan::Key * GetKey();
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual EA::ResourceMan::Database * GetDatabase();
            virtual void DoPostClose() = 0;
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PFRecordBase) == 0x20, "EA::ResourceMan::PFRecordBase size mismatch vs pre-release PDB");
    }
}
