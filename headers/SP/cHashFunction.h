#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cExpression; }}
#include "EA/ArgScript/cExprFunction.h"
// Generated from App1.pdb TPI stream - type_index=0x4c685, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHashFunction : public EA::ArgScript::cExprFunction
    {
    public:
        cHashFunction(const SP::cHashFunction *);
        cHashFunction();
        virtual float EvalReal(const char * *, EA::ArgScript::cExpression *);
        virtual int EvalInt(const char * *, EA::ArgScript::cExpression *);
        virtual const char * Description(EA::ArgScript::tHelpType);
    };

    static_assert(sizeof(cHashFunction) == 0x8, "SP::cHashFunction size mismatch vs pre-release PDB");
}
