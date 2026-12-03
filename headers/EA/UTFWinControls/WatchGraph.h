#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/RectT_float_.h"
#include "EA/UTFWinControls/WatchGraph_Channel.h"
#include "eastl/intrusive_list_EA__UTFWinControls__WatchGraph__Channel_.h"
// Generated from App1.pdb TPI stream - type_index=0x56c1f, size=0x214
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchGraph : public EA::UTFWin::CustomWindow
        {
        public:
        // Channel extracted to standalone file (Fix #41 follow-up) to
        // break circular include - see EA/UTFWinControls/WatchGraph_Channel.h
        typedef EA::UTFWinControls::WatchGraph_Channel Channel;
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::WatchGraph * Create();
            WatchGraph(const EA::UTFWinControls::WatchGraph *);
            WatchGraph();
            virtual ~WatchGraph();
            void SetYOrigin(float);
            float GetYOrigin();
            void SetYRange(float);
            float GetYRange();
            void SetClippingEnabled(bool8);
            bool8 GetClippingEnabled();
            void SetStackingEnabled(bool8);
            bool8 GetStackingEnabled();
            virtual void * AsInterface(EA::COM::InterfaceId);
            void Remove(int);
            void Clear();
        protected:
            void Add(EA::UTFWinControls::WatchGraph::Channel *);
            virtual void OnAreaChanged(EA::RectT_float_ *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            void SetHistorySize(unsigned int);
            eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ mChannels;  // 0x1f8
            float mYOrigin;  // 0x200
            float mYRange;  // 0x204
            bool8 mbClip;  // 0x208
            bool8 mbStacked;  // 0x209
            unsigned int mHistorySize;  // 0x20c
            unsigned int mHistoryIndex;  // 0x210
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchGraph) == 0x214, "EA::UTFWinControls::WatchGraph size mismatch vs pre-release PDB");
    }
}
