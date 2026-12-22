#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cICommand.h"
// Generated from App1.pdb TPI stream - type_index=0x2efe, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandBase : public EA::ArgScript::cICommand
        {
        private:
            cCommandBase();
            cCommandBase(const EA::ArgScript::cCommandBase *);
        public:
            virtual ~cCommandBase();
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual int AddRef();
            virtual int Release();
        protected:
            EA::ArgScript::cIParser * mParser;  // 0x4
        private:
            int mRefCount;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandBase) == 0xc, "EA::ArgScript::cCommandBase size mismatch vs pre-release PDB");
    }
}
