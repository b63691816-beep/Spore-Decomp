#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWinControls/BiStateEffect.h"
#include "EA/UTFWinControls/IModulateEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x56821, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ModulateEffect : public EA::UTFWinControls::BiStateEffect, public EA::UTFWinControls::IModulateEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            ModulateEffect(const EA::UTFWinControls::ModulateEffect *);
            ModulateEffect();
            virtual ~ModulateEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual void GetColors(unsigned int *, unsigned int *);
            virtual void SetColors(unsigned int, unsigned int);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual void Update(EA::UTFWin::IWindow *, float);
            unsigned int mColor1;  // 0x64
            unsigned int mColor2;  // 0x68
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ModulateEffect) == 0x70, "EA::UTFWinControls::ModulateEffect size mismatch vs pre-release PDB");
    }
}
