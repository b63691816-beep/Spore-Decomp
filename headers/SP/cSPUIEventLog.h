#pragma once
class cFeedbackEvent;
#include "cSPColorRGBA.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/Point2DT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d7cd, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIAnimator;

namespace SP {
    class cSPUIEventLog : public EA::UTFWin::IWinProc, public SP::cGonzagoSubsystem
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIEventLog(const SP::cSPUIEventLog *);
        cSPUIEventLog();
        virtual ~cSPUIEventLog();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        unsigned int PostFeedbackEvent(unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *, bool8, unsigned int);
        unsigned int PostOneTimeFeedbackEvent(unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *, bool8, unsigned int);
        void RemoveEvent(unsigned int, bool8);
        bool8 RemoveAllEventsOfSameType(unsigned int, bool8, unsigned int);
        void RemoveAllEvents();
        void Update(bool8);
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetEventText(unsigned int);
        bool8 ModifyEventText(unsigned int, const wchar_t *);
        bool8 ModifyData(unsigned int, void *);
        bool8 ModifyUserData(unsigned int, EA::COM::IUnknown32 *);
        unsigned int GetEventInstanceID(unsigned int, void *);
        bool8 GetEventData(unsigned int, unsigned int *, unsigned int *, void * *, EA::COM::IUnknown32 * *);
        bool8 RestartTimer(unsigned int);
        void SetEventDuration(unsigned int, float);
        bool8 GetHasEvent(unsigned int);
        bool8 RegisterCallback(unsigned int, bool8 (__near_c *)(unsigned int, void *));
        bool8 RegisterCloseCallback(unsigned int, bool8 (__near_c *)(unsigned int, void *));
        void EventFadeStart(unsigned int);
        bool8 EventDoNotAddToHistory(unsigned int, bool8);
        void SetTopPosition(float);
        void OffsetPosition(float, float);
        bool8 GetPositionOfLastEvent(cSPVector3 *);
        void SetVisibility(bool8);
        bool8 IsVisible();
    private:
        unsigned int mGlobalAlpha;  // 0x20
        bool8 mbVisible;  // 0x24
        eastl::map<unsigned int,EA::AutoRefCount<cFeedbackEvent>,eastl::less_unsigned_int_,eastl::allocator> mEvents;  // 0x28
        unsigned int mLastEventEntered;  // 0x44
        float mLastUpdateTime;  // 0x48
        EA::Point2DT_float_ mLogPosition;  // 0x4c
        EA::Point2DT_float_ mLogOffset;  // 0x54
        float mLogTop;  // 0x5c
        float mLogTopCurrent;  // 0x60
        int mHistorySize;  // 0x64
        cSPUIAnimator * mpAnimator;  // 0x68
        EA::AutoRefCount_SP__cPropertyList_ mTuningProps;  // 0x6c
        void update_event_ui_state(cFeedbackEvent *);
        void update_ui(bool8);
        cFeedbackEvent * find_event(unsigned int);
        void remove_event(unsigned int);
        void expire(cFeedbackEvent *);
        cFeedbackEvent * find_in_history(cFeedbackEvent *);
        void add_to_history(cFeedbackEvent *);
        void remove_from_history(cFeedbackEvent *);
        float get_history_event_mouse_zoom(cFeedbackEvent *, const EA::Point2DT_float_ *);
        void show_iconic_text(cFeedbackEvent *, bool8);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIEventLog) == 0x70, "SP::cSPUIEventLog size mismatch vs pre-release PDB");
}
