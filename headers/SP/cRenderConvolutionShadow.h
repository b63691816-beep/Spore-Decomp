#pragma once
#include "SP/cViewer.h"
namespace EA { namespace Swarm { class cGlobalParams; }}
namespace SP { class cRenderStats; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a942, size=0x474
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShadowWorld;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cRenderConvolutionShadow : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        SP::cViewer mViewers[2];  // 0xc  (was [744] in PDB dump: dim was bytes, sizeof(SP::cViewer)=372)
        SP::cShadowWorld * mShadowWorld;  // 0x2f4
        SP::cViewer mBasisViewer;  // 0x2f8
        bool8 mDoBlur;  // 0x46c
        int mNumShadowMaps;  // 0x470
        cRenderConvolutionShadow(const SP::cRenderConvolutionShadow *);
        cRenderConvolutionShadow(SP::cShadowWorld *, int, bool8, int);
        virtual ~cRenderConvolutionShadow();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void BuildBasisMap(int, int, SP::cRenderStats *);
        void UpdateEffectsParams(EA::Swarm::cGlobalParams *, SP::cViewer *);
        virtual int AddRef();
        virtual int Release();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRenderConvolutionShadow) == 0x474, "SP::cRenderConvolutionShadow size mismatch vs pre-release PDB");
}
