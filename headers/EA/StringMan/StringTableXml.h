#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/StringMan/StringTable.h"
#include "eastl/vector_wchar_t_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56f53, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}

namespace EA {
    namespace StringMan {
        class StringTableXml : public EA::StringMan::StringTable
        {
        public:
        enum __unnamed {
                kRecordTypeStringTableXml = -814997064,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            StringTableXml(const EA::StringMan::StringTableXml *);
            StringTableXml(const EA::ResourceMan::Key *, const wchar_t *);
            virtual ~StringTableXml();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int Count();
            virtual const wchar_t * GetString(unsigned int);
            virtual void SetString(unsigned int, const wchar_t *);
        protected:
            eastl::vector_wchar_t_const___eastl__sp_vector_allocator_ mStringArray;  // 0x38
            EA::Allocator::StackAllocator mAllocator;  // 0x48
            const wchar_t * StrDup(const wchar_t *);
            void LoadComplete();
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StringTableXml) == 0x6c, "EA::StringMan::StringTableXml size mismatch vs pre-release PDB");
    }
}
