#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/RecordComposite.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl___a08fa5aa.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2776, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Record;
    }
}

namespace EA {
    namespace ResourceMan {
        class RecordCompositeGeneric : public EA::ResourceMan::RecordComposite
        {
        public:
            RecordCompositeGeneric(const EA::ResourceMan::RecordCompositeGeneric *);
            RecordCompositeGeneric(EA::ResourceMan::Record *);
            virtual ~RecordCompositeGeneric();
            virtual const EA::ResourceMan::Key * GetKey();
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual EA::IO::IStream * GetStream();
            virtual EA::ResourceMan::Database * GetDatabase();
            virtual bool8 RecordClose();
            virtual bool8 RecordOpen();
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *);
            virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *);
        protected:
            EA::Thread::AtomicInt_int_ mnOpenCount;  // 0x8
            EA::ResourceMan::Record * mpParentRecord;  // 0xc
            eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__RecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSubrecordMap;  // 0x10
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RecordCompositeGeneric) == 0x30, "EA::ResourceMan::RecordCompositeGeneric size mismatch vs pre-release PDB");
    }
}
