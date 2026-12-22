#pragma once
#include "SP/cGonzagoTimer.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/list_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x120e0, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cDisplayStrategy
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cDisplayStrategy(const SP::cDisplayStrategy *);
        cDisplayStrategy();
        virtual ~cDisplayStrategy();
        virtual void DrawLayer(unsigned int);
        void AddFadingMessage(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void ForceFadingMessage(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void DrawTimeFlowRate();
        static void DrawCenteredText(const wchar_t *, float, float, float);
        static void DrawPauseMessage();
        static cSPVector3 mRulerStart;  // static const/member (value not captured)
        static cSPVector3 mRulerEnd;  // static const/member (value not captured)
        static bool8 mbRulerActive;  // static const/member (value not captured)
    private:
        eastl::list_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_ mFadingMessageQueue;  // 0x8
        SP::cGonzagoTimer mMessageTimer;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDisplayStrategy) == 0x38, "SP::cDisplayStrategy size mismatch vs pre-release PDB");
}
