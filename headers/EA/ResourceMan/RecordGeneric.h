#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Record.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27ba, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}
namespace EA {
    namespace ResourceMan {
        class Database;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace EA {
    namespace ResourceMan {
        class RecordGeneric : public EA::ResourceMan::Record
        {
        public:
            RecordGeneric(const EA::ResourceMan::RecordGeneric *);
            RecordGeneric(EA::ResourceMan::Database *, EA::IO::IStream *, const EA::ResourceMan::Key *, bool8, bool8);
            virtual ~RecordGeneric();
            virtual const EA::ResourceMan::Key * GetKey();
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual EA::IO::IStream * GetStream();
            virtual EA::ResourceMan::Database * GetDatabase();
            virtual bool8 RecordClose();
            virtual bool8 RecordOpen();
        protected:
            EA::ResourceMan::Database * mpDatabase;  // 0x8
            EA::IO::IStream * mpStream;  // 0xc
            EA::ResourceMan::Key mKey;  // 0x10
            bool8 mbCloseStreamOnClose;  // 0x1c
            bool8 mbDeleteStreamOnClose;  // 0x1d
            EA::Thread::AtomicInt_int_ mnOpenCount;  // 0x20
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RecordGeneric) == 0x24, "EA::ResourceMan::RecordGeneric size mismatch vs pre-release PDB");
    }
}
