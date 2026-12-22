#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class intrusive_list_EA__StringMan__StringTable_; }
#include "EA/RefCountTemplate_int_.h"
#include "eastl/intrusive_list_EA__StringMan__StringTable_.h"
// Generated from App1.pdb TPI stream - type_index=0x16486, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}

namespace EA {
    namespace StringMan {
        class Manager : public EA::RefCountTemplate_int_
        {
        public:
            Manager(const EA::StringMan::Manager *);
            Manager(EA::ResourceMan::Manager *);
            virtual ~Manager();
            void Open();
            void Close();
            const wchar_t * GetString(EA::ResourceMan::Key *);
            const eastl::intrusive_list_EA__StringMan__StringTable_ * StringTableList();
        private:
            EA::ResourceMan::Manager * mpManager;  // 0x8
            eastl::intrusive_list_EA__StringMan__StringTable_ mTables;  // 0xc
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Manager) == 0x14, "EA::StringMan::Manager size mismatch vs pre-release PDB");
    }
}
