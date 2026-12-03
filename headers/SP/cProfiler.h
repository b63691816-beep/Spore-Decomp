#pragma once
#include "SP/tProfRecursionMode.h"
#include "SP/tProfReportMode.h"
#include "SP/cTextRenderer.h"
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42c15, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextRenderer;
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}

namespace SP {
    class cProfiler : public EA::RefCountTemplate_int_, public EA::Messaging::IHandlerRC, public SP::cILayer
    {
    public:
        cProfiler(const SP::cProfiler *);
        cProfiler();
        virtual ~cProfiler();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 Init();
        bool8 InitGraphics();
        bool8 Shutdown();
    protected:
        void ProfUpdateUnderLock();
        void ReloadProperties();
        void ProfSetBackgroundAlpha(float);
        void ProfDrawRW(float, float, float, float, float, int, bool8);
        char * ProfDrawString(char *, int, int, int, int, bool8);
        void ProfDrawGraphRW(float, float, float, float);
        void ProfSetReportMode(SP::tProfReportMode);
        void ProfMoveCursor(int);
        void ProfSelect();
        void ProfSelectParent();
        void ProfMoveFrame(int);
        void ProfSetSmoothing(int);
        void ProfSetFrame(int);
        void ProfSetCursor(int);
        void ProfSetRecursion(SP::tProfRecursionMode);
        void SetDrawGraph(bool8);
        void SetDrawText(bool8);
        void DumpFrame(char *);
        void ProfGraph(int, void (__near_c *)(int, int, int, float *, void *, rw::graphics::CompiledState *), void *);
        float GetTextWidth(const char *);
    public:
        static void * TrackedAlloc(unsigned int, unsigned int *, void *);
        static void * TrackedAlloc(unsigned int, void *);
        static void TrackedFree(void *, void *);
    protected:
        int mBackgroundAlpha;  // 0x10
        rw::graphics::CompiledState * mStateQuad;  // 0x14
        rw::graphics::CompiledState * mStateLineStrip;  // 0x18
        bool8 mDrawText;  // 0x1c
        bool8 mDrawGraph;  // 0x1d
        int mReportLength;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mFilterString;  // 0x24
        bool8 mDumpThisFrame;  // 0x34
        bool8 mShowProfiler;  // 0x35
        SP::cTextRenderer mTextRenderer;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cProfiler) == 0x4c, "SP::cProfiler size mismatch vs pre-release PDB");
}
