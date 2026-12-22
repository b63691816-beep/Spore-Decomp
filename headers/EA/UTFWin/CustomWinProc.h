#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1edc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class CustomWinProc : public EA::UTFWin::IWinProc, public EA::UTFWin::ISerializable, public EA::UTFWin::MultiHeapObject
        {
        public:
            CustomWinProc(const EA::UTFWin::CustomWinProc *);
            CustomWinProc();
            virtual ~CustomWinProc();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual unsigned int GetEventMask() = 0;
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            bool8 SerUpdate();
            static const int kPropTable;  // static const/member (value not captured)
        protected:
            virtual bool8 OnPreKeyDown(EA::UTFWin::IWindow *, int, unsigned int, unsigned int);
            virtual bool8 OnPreKeyUp(EA::UTFWin::IWindow *, int, unsigned int, unsigned int);
            virtual bool8 OnKeyDown(EA::UTFWin::IWindow *, int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(EA::UTFWin::IWindow *, int, unsigned int, unsigned int);
            virtual bool8 OnChar(EA::UTFWin::IWindow *, int, wchar_t);
            virtual bool8 OnMouseDown(EA::UTFWin::IWindow *, float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(EA::UTFWin::IWindow *, float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(EA::UTFWin::IWindow *, float, float, unsigned int);
            virtual bool8 OnMouseWheel(EA::UTFWin::IWindow *, float, float, unsigned int, int);
            virtual bool8 OnFocusChange(EA::UTFWin::IWindow *, int, EA::UTFWin::IWindow *);
            virtual bool8 OnCaptureChange(EA::UTFWin::IWindow *, int, EA::UTFWin::IWindow *);
            virtual bool8 OnTick(EA::UTFWin::IWindow *);
            virtual bool8 OnHitTest(EA::UTFWin::IWindow *, float, float, bool8 *);
            virtual bool8 OnAttach(EA::UTFWin::IWindow *);
            virtual bool8 OnDetach(EA::UTFWin::IWindow *);
            virtual void OnAreaChanged(EA::UTFWin::IWindow *, EA::RectT_float_ *);
            virtual void OnUpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *);
            virtual void OnAdd(EA::UTFWin::IWindow *);
            virtual void OnRemove(EA::UTFWin::IWindow *);
            virtual bool8 OnCtrlActivated(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 OnCtrlValueChanged(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, unsigned int, const EA::UTFWin::Message *);
            virtual bool8 OnTriggerDown(EA::UTFWin::IWindow *, int, unsigned int);
            virtual bool8 OnTriggerUp(EA::UTFWin::IWindow *, int, unsigned int);
            virtual bool8 OnFocusAcquired(EA::UTFWin::IWindow *, int, EA::UTFWin::IWindow *);
            virtual bool8 OnFocusLost(EA::UTFWin::IWindow *, int, EA::UTFWin::IWindow *);
            int mRefCount;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CustomWinProc) == 0xc, "EA::UTFWin::CustomWinProc size mismatch vs pre-release PDB");
    }
}
