#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountVTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab1a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorModel;
}

namespace SP {
    class cSPEditorAnimatedEventInfo : public EA::Messaging::IMessageRC, public EA::RefCountVTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        enum eAnimatedEvent {
            kEventNull = 0,
            kEventIdle = 704332080,
            kEventIdleLookaround = 1708372049,
            kEventUndo = -1304872772,
            kEventApplyPaint = -1635709005,
            kEventVertebraMoved = 1346049077,
            kEventTorsoMoved = -680247041,
            kEventBlockMoved = -627721563,
            kEventBlockRotated = 555124215,
            kEventBlockAdded = -1912287718,
            kEventBlockRemoved = 69789984,
            kEventBlockDeformed = -1880486476,
            kEventStopAnim = 1702999950,
            kEventOverrideAnim = 613272102,
            kEventSwitchToPartsMode = -883769815,
            kEventSwitchToPaintMode = 1448968739,
            kEventButtonDance1Pressed = -452829991,
            kEventButtonDance2Pressed = -312095754,
            kEventButtonDance3Pressed = -517330201,
            kEventButtonDance4Pressed = -1114073980,
            kEventButtonDance5Pressed = 1844549373,
            kEventButtonDance6Pressed = 814272202,
            kEventButtonAction1Pressed = 1004119800,
            kEventButtonAction2Pressed = -1161636017,
            kEventButtonAction3Pressed = -1959831298,
            kEventButtonAction4Pressed = 377301125,
            kEventButtonAction5Pressed = 1548577100,
            kEventButtonAction6Pressed = -142856669,
            kEventButtonAction7Pressed = 496322482,
            kEventButtonPose1Pressed = 692688205,
            kEventButtonPose2Pressed = -792171366,
            kEventButtonPose3Pressed = -1982463861,
            kEventButtonPose4Pressed = -994646304,
            kEventButtonPose5Pressed = -1053582423,
            kEventButtonPose6Pressed = 2130923334,
            kEventButtonEmotion1Pressed = 1131887483,
            kEventButtonEmotion2Pressed = 1647059140,
            kEventButtonEmotion3Pressed = -431615683,
            kEventButtonEmotion4Pressed = 582161974,
            kEventButtonEmotion5Pressed = -411557849,
            kEventButtonEmotion6Pressed = 100883472,
            kEventButtonChgBkg1Pressed = 1887710966,
            kEventButtonChgBkg2Pressed = 1746976729,
            kEventButtonChgBkg3Pressed = 250571984,
            kEventButtonChgBkg4Pressed = 1327627323,
            kEventButtonChgBkg5Pressed = -1280888374,
            kEventButtonChgBkg6Pressed = -250611203,
            kEventCreatureSpacebarShowoff = 1720140090,
            kEventCreatureSpacebarJump = 2078711092,
            kEventButtonExpansionAnim = 75992808,
        };
        static const unsigned int kMessageEditorAnimationEvent;  // static const/member (value not captured)
        cSPEditorAnimatedEventInfo(const SP::cSPEditorAnimatedEventInfo *);
        cSPEditorAnimatedEventInfo();
        virtual ~cSPEditorAnimatedEventInfo();
        virtual int AddRef();
        virtual int Release();
        void MessagePost(SP::cSPEditorAnimatedEventInfo::eAnimatedEvent, SP::cSPEditorBlock *, SP::cSPEditorModel *, unsigned int, bool8, float, bool8, unsigned int, float);
        void MessageSend(SP::cSPEditorAnimatedEventInfo::eAnimatedEvent, SP::cSPEditorBlock *, SP::cSPEditorModel *, unsigned int, bool8, float, bool8);
        unsigned int mAnimatedCreatureID;  // 0xc
        SP::cSPEditorBlock * mSourceBlock;  // 0x10
        SP::cSPEditorModel * mSourceModel;  // 0x14
        SP::cSPEditorAnimatedEventInfo::eAnimatedEvent mEvent;  // 0x18
        bool8 mIsBaby;  // 0x1c
        float mDelayTime;  // 0x20
        bool8 mDoLoop;  // 0x24
        unsigned int mAnimID;  // 0x28
        float mAnimSpeed;  // 0x2c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorAnimatedEventInfo) == 0x30, "SP::cSPEditorAnimatedEventInfo size mismatch vs pre-release PDB");
}
