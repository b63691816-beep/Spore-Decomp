#pragma once
// Extracted from SP::cCinematicManager::cActionData (nested class) to break circular include.
// EA/AutoRefCount_SP__cCinematicManager__cActionData_.h needs this type BEFORE
// cCinematicManager.h finishes parsing.
// See SP/cCinematicManager.h for `using cActionData = SP::cCinematicManager_cActionData;`
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"

#include "EA/COM/IRefCount.h"

namespace SP {
    class cCinematicManager_cActionData : public EA::RefCountTemplate_int_, public EA::COM::IRefCount
    {
    public:
        cCinematicManager_cActionData(const SP::cCinematicManager_cActionData *);
        cCinematicManager_cActionData();
        virtual ~cCinematicManager_cActionData();
        virtual int AddRef();
        virtual int Release();
        EA::AutoRefCount_EA__COM__IUnknown32_ data;  // 0xc
        void * mExecute;  // 0x10 (function pointer simplified)
        eastl::basic_string_char_eastl__allocator_ mDebugInfo;  // 0x14
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
