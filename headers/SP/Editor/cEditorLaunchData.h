#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/Editor/eEditorConfig.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_128_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d2ac, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}

namespace SP {
    namespace Editor {
        class cEditorLaunchData : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
        {
        public:
            SP::Editor::eEditorConfig mConfig;  // 0xc
            EA::ResourceMan::Key mModelKey;  // 0x10
            unsigned int mCallingAppModeID;  // 0x1c
            bool8 mIsFirstTimeInEditor;  // 0x20
            eastl::bitset_128_ mEditorValidationLevel;  // 0x24
            bool8 mCanSwitchEditor;  // 0x34
            bool8 mUseAlternateName;  // 0x35
            bool8 mShowLoadButton;  // 0x36
            bool8 mShowSaveButton;  // 0x37
            bool8 mShowNewButton;  // 0x38
            bool8 mConfirmOnExit;  // 0x39
            bool8 mPublishOnExit;  // 0x3a
            eastl::basic_string_wchar_t_eastl__allocator_ mAlternateName;  // 0x3c
            unsigned int mCallerID;  // 0x4c
            EA::AutoRefCount_EA__COM__IUnknown32_ mCallerData;  // 0x50
            cEditorLaunchData(const SP::Editor::cEditorLaunchData *);
            cEditorLaunchData();
            virtual int AddRef();
            virtual int Release();
            virtual ~cEditorLaunchData();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEditorLaunchData) == 0x54, "SP::Editor::cEditorLaunchData size mismatch vs pre-release PDB");
    }
}
