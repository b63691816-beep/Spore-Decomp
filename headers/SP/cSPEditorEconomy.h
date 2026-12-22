#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cString; }
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x137de, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorEconomy : public EA::RefCountTemplate_int_
    {
    public:
        enum eAffordType {
            kReasonOk = 1,
            kReasonPrice = 2,
            kReasonComplexity = 3,
            kReasonBuildingLimit = 4,
            kReasonVehicleLimit = 5,
            kReasonAlreadyOwnIt = 6,
        };
        static const unsigned int kMessageEconomyChanged;  // static const/member (value not captured)
        static const int kWealth;  // static const/member (value not captured)
        cSPEditorEconomy(const SP::cSPEditorEconomy *);
        cSPEditorEconomy();
        virtual ~cSPEditorEconomy();
        virtual int GetWealth(int) = 0;
        virtual bool8 CanAfford(const EA::ResourceMan::Key *) = 0;
        virtual bool8 CanAfford(int, int) = 0;
        virtual SP::cSPEditorEconomy::eAffordType CanAffordWithReason(const EA::ResourceMan::Key *, SP::cString *) = 0;
        void SendChangedMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorEconomy) == 0x8, "SP::cSPEditorEconomy size mismatch vs pre-release PDB");
}
