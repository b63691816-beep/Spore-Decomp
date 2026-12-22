#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cICommand; }}
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/AutoRefCount_EA__ArgScript__cICommand_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cIComm_938bd38c.h"
// Generated from App1.pdb TPI stream - type_index=0x301a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser;
    }
}
namespace EA {
    namespace ArgScript {
        class cState;
    }
}

namespace EA {
    namespace ArgScript {
        class cBlockCommandBase : public EA::ArgScript::cIBlockCommand
        {
        private:
            cBlockCommandBase();
            cBlockCommandBase(const EA::ArgScript::cBlockCommandBase *);
        public:
            virtual ~cBlockCommandBase();
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual int AddRef();
            virtual int Release();
            virtual void OnEndBlock(bool8) = 0;
            virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *);
            virtual EA::ArgScript::cICommand * Command(const char *);
        protected:
            void SetChildState(EA::ArgScript::cState *);
            EA::ArgScript::cIParser * mParser;  // 0x4
        private:
            int mRefCount;  // 0x8
            EA::ArgScript::cState * mChildState;  // 0xc
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cICommand__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mCommands;  // 0x10
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cBlockCommandBase) == 0x30, "EA::ArgScript::cBlockCommandBase size mismatch vs pre-release PDB");
    }
}
