#pragma once
namespace EA { namespace ArgScript { class cExpression; }}
// Generated from App1.pdb TPI stream - type_index=0x2f77, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cExprFunction
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual float EvalReal(const char * *, EA::ArgScript::cExpression *) = 0;
            virtual int EvalInt(const char * *, EA::ArgScript::cExpression *) = 0;
            virtual bool8 EvalBool(const char * *, EA::ArgScript::cExpression *);
            cExprFunction(const EA::ArgScript::cExprFunction *);
            cExprFunction();
            int AddRef();
            int Release();
        protected:
            int mRefCount;  // 0x4
        };

        static_assert(sizeof(cExprFunction) == 0x8, "EA::ArgScript::cExprFunction size mismatch vs pre-release PDB");
    }
}
