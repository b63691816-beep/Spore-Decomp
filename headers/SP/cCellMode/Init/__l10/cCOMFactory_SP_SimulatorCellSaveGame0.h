#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "SP/cBaseCOMFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x19923, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace cCellMode {
        namespace Init {
            namespace __l10 {
                class cCOMFactory_SP_SimulatorCellSaveGame0 : public SP::cBaseCOMFactory
                {
                private:
                    int __LINE__Var;  // 0x10
                public:
                    cCOMFactory_SP_SimulatorCellSaveGame0(const SP::cCellMode::Init::__l10::cCOMFactory_SP_SimulatorCellSaveGame0 *);
                    cCOMFactory_SP_SimulatorCellSaveGame0();
                    virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int);
                    virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *);
                    virtual const char * GetClassNameById(EA::COM::ClassId);
                    virtual ~cCOMFactory_SP_SimulatorCellSaveGame0();
                    // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(cCOMFactory_SP_SimulatorCellSaveGame0) == 0x14, "SP::cCellMode::Init::__l10::cCOMFactory_SP_SimulatorCellSaveGame0 size mismatch vs pre-release PDB");
            }
        }
    }
}
