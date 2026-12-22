#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class Draw2D; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace eastl { class intrusive_list_EA__UTFWinControls__TreeNode_; }
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IDrawable_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/intrusive_list_EA__UTFWinControls__TreeNode_.h"
#include "eastl/intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UT_ce87ecb6.h"
// Generated from App1.pdb TPI stream - type_index=0x56ad4, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class TreeNode;
    }
}
namespace EA {
    namespace UTFWinControls {
        class WinTreeView;
    }
}

namespace EA {
    namespace UTFWinControls {
        class TreeNode : public EA::UTFWin::ISerializable, public EA::RefCountTemplate_int_, public eastl::intrusive_list_node, public EA::UTFWin::MultiHeapObject
        {
        public:
        enum __unnamed {
                kTreeNodePropertyBase = -265224192,
                kTreeNodePropertyChildren = -265224191,
                kTreeNodePropertyFlags = -265224190,
                kTreeNodePropertyTextStyle = -265224189,
                kTreeNodePropertyIcon = -265224188,
                kTreeNodePropertyCaption = -265224187,
                kTreeNodePropertyNodeID = -265224186,
            };
        enum NodeFlags {
                kSelected = 1,
                kExpanded = 2,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            TreeNode(const EA::UTFWinControls::TreeNode *);
            TreeNode(EA::UTFWinControls::TreeNode *, const wchar_t *, unsigned int, EA::UTFWin::IDrawable *);
            TreeNode(const wchar_t *, unsigned int, EA::UTFWin::IDrawable *);
            virtual ~TreeNode();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            void SetCaption(const wchar_t *);
            const wchar_t * GetCaption();
            void SetTextStyle(unsigned int);
            const unsigned int GetTextStyle();
            void SetIcon(EA::UTFWin::IDrawable *);
            EA::UTFWin::IDrawable * GetIcon();
            void SetFlag(unsigned int, bool8);
            bool8 GetFlag(unsigned int);
            void SetFlagRecursive(unsigned int, bool8);
            virtual void FlagsChanged(unsigned int, unsigned int);
            virtual void Expand();
            virtual void Collapse();
            virtual bool8 IsExpanded();
            virtual bool8 IsVisible();
            virtual bool8 IsInView();
            virtual void EnsureVisible(bool8);
            void SetUserData(EA::COM::IUnknown32 *);
            EA::COM::IUnknown32 * GetUserData();
            void SetID(unsigned int);
            unsigned int GetID();
            EA::UTFWinControls::TreeNode * GetParent();
            EA::UTFWinControls::WinTreeView * GetTreeView();
            unsigned int GetDepth();
            eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ ChildBegin();
            eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ ChildEnd();
            const eastl::intrusive_list_EA__UTFWinControls__TreeNode_ * ChildList();
            void ChildInsert(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, EA::UTFWinControls::TreeNode *);
            void ChildAppend(EA::UTFWinControls::TreeNode *);
            void ChildPrepend(EA::UTFWinControls::TreeNode *);
            void ChildRemove(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___);
            void ChildRemove(EA::UTFWinControls::TreeNode *);
            void ChildRemoveAll();
            void ChildRemoveAllRecursive();
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            void SerUpdate();
        protected:
            virtual void OnPaint(EA::UTFWin::Draw2D *, const EA::RectT_float_ *);
            void CalcVisibleLines();
            void InnerChildRemoveAllRecursive();
            void Attach(EA::UTFWinControls::WinTreeView *);
            void Detach();
            unsigned int GetSelection(EA::UTFWinControls::TreeNode * *, unsigned int);
            EA::UTFWinControls::WinTreeView * mpTreeView;  // 0x14
            EA::UTFWinControls::TreeNode * mpParent;  // 0x18
            eastl::intrusive_list_EA__UTFWinControls__TreeNode_ mChildren;  // 0x1c
            unsigned int mVisibleLineCount;  // 0x24
            unsigned int mFlags;  // 0x28
            unsigned int mTextStyle;  // 0x2c
            int mRefCount;  // 0x30
            eastl::basic_string_wchar_t_eastl__allocator_ mCaption;  // 0x34
            unsigned int mNodeID;  // 0x44
            EA::AutoRefCount_EA__UTFWin__IDrawable_ mpIcon;  // 0x48
            EA::AutoRefCount_EA__COM__IUnknown32_ mpUserData;  // 0x4c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TreeNode) == 0x50, "EA::UTFWinControls::TreeNode size mismatch vs pre-release PDB");
    }
}
