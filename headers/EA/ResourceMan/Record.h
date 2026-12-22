#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2684, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Record : public EA::RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__1_
        {
        public:
            virtual ~Record();
            virtual const EA::ResourceMan::Key * GetKey() = 0;
            virtual void SetKey(const EA::ResourceMan::Key *) = 0;
            virtual EA::IO::IStream * GetStream() = 0;
            virtual EA::ResourceMan::Database * GetDatabase() = 0;
            virtual bool8 RecordOpen() = 0;
            virtual bool8 RecordClose() = 0;
            Record(const EA::ResourceMan::Record *);
            Record();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Record) == 0x8, "EA::ResourceMan::Record size mismatch vs pre-release PDB");
    }
}
