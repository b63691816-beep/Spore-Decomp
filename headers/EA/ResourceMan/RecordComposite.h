#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Record.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25d4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class RecordComposite : public EA::ResourceMan::Record
        {
        public:
        enum Type {
                kTypeRecordComposite = 855516069,
            };
        enum Magic {
                kMagicRecordCompositeFrontIndex = 1860779842,
                kMagicRecordCompositeBackIndex = 1860779854,
            };
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *) = 0;
            virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *) = 0;
            RecordComposite(const EA::ResourceMan::RecordComposite *);
            RecordComposite();
            virtual ~RecordComposite();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RecordComposite) == 0x8, "EA::ResourceMan::RecordComposite size mismatch vs pre-release PDB");
    }
}
