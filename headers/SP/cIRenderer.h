#pragma once
#include "SP/tViewerType.h"
namespace SP { class cILayer; }
namespace SP { class cLayerInfo; }
namespace SP { class cRenderJobInfo; }
namespace SP { class cRenderStats; }
namespace SP { class cScreenInfo; }
namespace SP { class cViewer; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x42d09, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRenderer : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 Start(int, int, bool8, int) = 0;
        virtual void Flip(bool8, int, int, int) = 0;
        virtual const SP::cScreenInfo * GetScreenInfo() = 0;
        virtual int GetNumDisplays() = 0;
        virtual int GetDisplay() = 0;
        virtual const char * GetDisplayName(int) = 0;
        virtual void SetViewer(SP::tViewerType, SP::cViewer *) = 0;
        virtual SP::cViewer * GetViewer(SP::tViewerType) = 0;
        virtual void Update(unsigned int) = 0;
        virtual void Render(unsigned char) = 0;
        virtual void SubRender(unsigned int, SP::cRenderStats *, int, int, const SP::cViewer * *, bool8) = 0;
        virtual void Flush(bool8) = 0;
        virtual void GetRenderStats(SP::cRenderStats *) = 0;
        virtual void SetLayer(SP::cILayer *, unsigned int, unsigned int) = 0;
        virtual bool8 ClearLayer(unsigned int) = 0;
        virtual void ClearAllLayers() = 0;
        virtual SP::cILayer * Layer(unsigned int) = 0;
        virtual unsigned int SetInfoFlags(unsigned int, unsigned int) = 0;
        virtual unsigned int ClearInfoFlags(unsigned int, unsigned int) = 0;
        virtual unsigned int GetInfoFlags(unsigned int) = 0;
        virtual int NumLayers() = 0;
        virtual SP::cILayer * LayerAtIndex(int) = 0;
        virtual const SP::cLayerInfo * LayerInfoAtIndex(int) = 0;
        virtual unsigned int AddPostRenderJob(SP::cILayer *, int, const SP::cRenderJobInfo *) = 0;
        virtual unsigned int AddPreRenderJob(SP::cILayer *, int, const SP::cRenderJobInfo *) = 0;
        virtual bool8 RemovePreRenderJob(unsigned int) = 0;
        virtual bool8 RemovePostRenderJob(unsigned int) = 0;
        virtual void BoostRenderJobBudget(int) = 0;
        cIRenderer(const SP::cIRenderer *);
        cIRenderer();
        virtual ~cIRenderer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIRenderer) == 0x4, "SP::cIRenderer size mismatch vs pre-release PDB");
}
