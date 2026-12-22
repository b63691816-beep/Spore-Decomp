#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class PFHoleTable; }}
namespace EA { namespace ResourceMan { class PFRecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/Allocator/ZoneObject.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x278d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class PFIndex : public EA::Allocator::ZoneObject
        {
        public:
            virtual ~PFIndex();
            virtual bool8 IsModifiable() = 0;
            virtual bool8 IsEmpty() = 0;
            virtual unsigned int GetSize() = 0;
            virtual bool8 Clear() = 0;
            virtual unsigned int GetAllocatedBytes() = 0;
            virtual unsigned int GetFarthestFileExtent() = 0;
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *) = 0;
            virtual unsigned int GetKeysSortedByPosition(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *) = 0;
            virtual bool8 PopulateHoleTable(EA::ResourceMan::PFHoleTable *, long, long) = 0;
            virtual EA::ResourceMan::PFRecordInfo * FindRecord(const EA::ResourceMan::Key *) = 0;
            virtual void AddRecord(const EA::ResourceMan::Key *, const EA::ResourceMan::PFRecordInfo *) = 0;
            virtual bool8 DeleteRecord(const EA::ResourceMan::Key *, EA::ResourceMan::PFRecordInfo *) = 0;
            virtual bool8 ReadFromMemory(const void *, unsigned int, unsigned int, bool8) = 0;
            virtual bool8 WriteToMemory(void * *, unsigned int *, unsigned int, bool8) = 0;
            virtual bool8 Validate(unsigned int, unsigned int) = 0;
            virtual bool8 ValidateFreeSpace(unsigned int, unsigned int) = 0;
            PFIndex(const EA::ResourceMan::PFIndex *);
            PFIndex();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PFIndex) == 0x4, "EA::ResourceMan::PFIndex size mismatch vs pre-release PDB");
    }
}
