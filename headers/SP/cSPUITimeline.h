#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eGameMode.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/LimitStopwatch.h"
#include "SP/cString.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetView_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18caf, size=0x200
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class LimitStopwatch;
}
namespace SP {
    class cString;
}

namespace SP {
    class cSPUITimeline : public EA::UTFWin::IWinProc, public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC
    {
    public:
        enum eGameLevels {
            eCell = 0,
            eCreature = 1,
            eTribe = 2,
            eCiv = 3,
            eSpace = 4,
            eNumGameLevels = 5,
        };
        static const unsigned int kOpenedTimeline;  // static const/member (value not captured)
        static const unsigned int kCloseTimeline;  // static const/member (value not captured)
        static const unsigned int kOpenedTransition;  // static const/member (value not captured)
        static const unsigned int kCloseTransition;  // static const/member (value not captured)
        static const int timelineMessageSize;  // static const/member (value not captured)
        static const unsigned int kDefaultTimerTimeout;  // static const/member (value not captured)
        cSPUITimeline(const SP::cSPUITimeline *);
        cSPUITimeline();
        virtual ~cSPUITimeline();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerListTimeline_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void PreLoad();
        void ShowTransition(unsigned int, bool8, SP::eGameMode, bool8);
        void Show(float, bool8);
        void SetImage(const EA::ResourceMan::Key *, SP::eGameMode, unsigned int);
        bool8 IsVisible();
        void SetTimelineState(unsigned int, bool8);
        void ResetTimeline();
    private:
        void ReloadStats(float);
        void UpdateGameMode(SP::cSPUITimeline::eGameLevels, SP::cSPUITimeline::eGameLevels, float);
        void SetTimelineImages(SP::cSPUITimeline::eGameLevels, EA::UTFWin::IWindow *);
        void UpdateRolloverWindows(SP::cSPUITimeline::eGameLevels);
        void BeginCloseTimeline();
        void UpdateTransition(SP::eGameMode);
        void SetText(SP::cSPUITimeline::eGameLevels, cSPUILayout *);
        SP::cSPUITimeline::eGameLevels GetGameLevel(SP::eGameMode);
        int SetThumbnailImage(EA::UTFWin::IWindow *, SP::cSPUITimeline::eGameLevels);
        bool8 RegisterAllRasters();
        void RegisterSingleRaster(SP::eGameMode, unsigned int, EA::ResourceMan::Key *);
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x24
        EA::AutoRefCount_cSPUILayout_ mTransitionLayout;  // 0x28
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCellImages;  // 0x2c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCreatureImages;  // 0x3c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTribeImages;  // 0x4c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCivImages;  // 0x5c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mSpaceImages;  // 0x6c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mThumbnailRastersBuffer;  // 0x7c
        eastl::basic_string_wchar_t_eastl__allocator_ mUserString;  // 0x8c
        eastl::basic_string_wchar_t_eastl__allocator_ mUserSubString;  // 0x9c
        SP::cString mCellTitle;  // 0xac
        SP::cString mCellObjective;  // 0xc8
        SP::cString mCreatureTitle;  // 0xe4
        SP::cString mCreatureObjective;  // 0x100
        SP::cString mTribeTitle;  // 0x11c
        SP::cString mTribeObjective;  // 0x138
        SP::cString mCivTitle;  // 0x154
        SP::cString mCivObjective;  // 0x170
        SP::cString mSpaceTitle;  // 0x18c
        SP::cString mSpaceObjective;  // 0x1a8
        EA::LimitStopwatch mTransitionTimer;  // 0x1c8
        bool8 mbTransitionLayoutVisible;  // 0x1e8
        bool8 mbHidingTimelineLayout;  // 0x1e9
        bool8 mCellTimelineReady;  // 0x1ea
        bool8 mCreatureTimelineReady;  // 0x1eb
        bool8 mTribeTimelineReady;  // 0x1ec
        bool8 mCivTimelineReady;  // 0x1ed
        bool8 mSpaceTimelineReady;  // 0x1ee
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSporepediaCard;  // 0x1f0
        EA::AutoRefCount_SP__cSPAssetData_ mSporepediaCardData;  // 0x1f4
        EA::AutoRefCount_SP__cSPUIAssetView_ mSporepediaCardView;  // 0x1f8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUITimeline) == 0x200, "SP::cSPUITimeline size mismatch vs pre-release PDB");
}
