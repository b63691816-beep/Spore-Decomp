#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fb2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIGlobalVariableSet
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual const char * Variable(const char *) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            cIGlobalVariableSet(const EA::ArgScript::cIGlobalVariableSet *);
            cIGlobalVariableSet();
        };

        static_assert(sizeof(cIGlobalVariableSet) == 0x4, "EA::ArgScript::cIGlobalVariableSet size mismatch vs pre-release PDB");
    }
}
