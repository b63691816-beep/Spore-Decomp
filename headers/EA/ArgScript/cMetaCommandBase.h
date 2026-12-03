#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cState; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cIMetaCommand.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f37, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser;
    }
}

namespace EA {
    namespace ArgScript {
        class cMetaCommandBase : public EA::ArgScript::cIMetaCommand
        {
        private:
            cMetaCommandBase();
            cMetaCommandBase(const EA::ArgScript::cMetaCommandBase *);
        public:
            virtual ~cMetaCommandBase();
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Parse(eastl::basic_string_char_eastl__allocator_ *) = 0;
            virtual void OnEndParse(bool8) = 0;
        protected:
            EA::ArgScript::cIParser * mParser;  // 0x4
        private:
            int mRefCount;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMetaCommandBase) == 0xc, "EA::ArgScript::cMetaCommandBase size mismatch vs pre-release PDB");
    }
}
