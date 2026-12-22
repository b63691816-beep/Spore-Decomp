#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "SP/cBaseCOMFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x238a9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace cSPToolStrategy {
        namespace RegisterToolClasses {
            namespace __l93 {
                class cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0 : public SP::cBaseCOMFactory
                {
                private:
                    int __LINE__Var;  // 0x10
                public:
                    cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0(const SP::cSPToolStrategy::RegisterToolClasses::__l93::cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0 *);
                    cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0();
                    virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int);
                    virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *);
                    virtual const char * GetClassNameById(EA::COM::ClassId);
                    virtual ~cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0();
                    // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0) == 0x14, "SP::cSPToolStrategy::RegisterToolClasses::__l93::cCOMFactory_SP_SimulatorcSPMindEraseToolStrategy0 size mismatch vs pre-release PDB");
            }
        }
    }
}
