#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11cf2, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eModelType;
}

namespace SP {
    namespace Editor {
        class cEditorResultData : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
        {
        public:
            unsigned int mCallerID;  // 0xc
            EA::AutoRefCount_EA__COM__IUnknown32_ mCallerData;  // 0x10
            SP::eModelType mModelType;  // 0x14
            EA::ResourceMan::Key mModelKey;  // 0x18
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x24
            int mBudgetRemaining;  // 0x34
            int mCreatureBrainLevel;  // 0x38
            bool8 mUserCancelled;  // 0x3c
            cEditorResultData(const SP::Editor::cEditorResultData *);
            cEditorResultData();
            virtual int AddRef();
            virtual int Release();
            virtual ~cEditorResultData();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEditorResultData) == 0x40, "SP::Editor::cEditorResultData size mismatch vs pre-release PDB");
    }
}
