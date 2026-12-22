#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Resource.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x1643f, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace EA {
    namespace StringMan {
        class StringTable : public EA::ResourceMan::Resource, public eastl::intrusive_list_node
        {
        public:
        enum __unnamed {
                kResourceTypeString = 1332926346,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            StringTable(const EA::StringMan::StringTable *);
            StringTable();
            virtual ~StringTable();
            virtual void * AsInterface(EA::COM::InterfaceId);
            unsigned int GetResourceType();
            const EA::ResourceMan::Key * FirstKey();
            const EA::ResourceMan::Key * LastKey();
            virtual unsigned int Count() = 0;
            virtual const wchar_t * GetString(unsigned int) = 0;
            virtual void SetString(unsigned int, const wchar_t *) = 0;
            virtual const wchar_t * TableName();
        protected:
            const wchar_t * mpTableName;  // 0x1c
            EA::ResourceMan::Key mFirstKey;  // 0x20
            EA::ResourceMan::Key mLastKey;  // 0x2c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StringTable) == 0x38, "EA::StringMan::StringTable size mismatch vs pre-release PDB");
    }
}
