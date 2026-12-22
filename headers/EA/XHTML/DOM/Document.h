#pragma once
#include "EA/XHTML/DOM/ResourceType.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace XHTML { namespace DOM { class Attr; }}}
namespace EA { namespace XHTML { namespace DOM { class Comment; }}}
namespace EA { namespace XHTML { namespace DOM { class Text; }}}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
namespace eastl { class fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__XHTML__Style__Stylesheet_.h"
#include "EA/RefCounted_EA__COM__IUnknown32_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__COM__IUnknown32__127_1_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_.h"
#include "EA/XHTML/DOM/Document_LoadRequest.h"
#include "eastl/intrusive_list_EA__XHTML__DOM__Document__LoadRequest_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c9d6, size=0x310
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class EventListener;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class IFormControlMgr;
        }
    }
}
namespace EA {
    namespace XHTML {
        class ErrorListener;
    }
}
namespace EA {
    namespace XHTML {
        namespace Resource {
            class IResourceProvider;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Document : public EA::RefCounted_EA__COM__IUnknown32_EA__Thread__AtomicInt_int__1_
            {
            public:
        // LoadRequest extracted to standalone file (Fix #41 follow-up)
        // to break circular include - see
        // EA/XHTML/DOM/Document_LoadRequest.h
        typedef EA::XHTML::DOM::Document_LoadRequest LoadRequest;
                static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
                static const unsigned int kAutoLength;  // static const/member (value not captured)
                Document(const EA::XHTML::DOM::Document *);
                Document(const wchar_t *);
                virtual ~Document();
                virtual void * AsInterface(EA::COM::InterfaceId);
                EA::Allocator::StackAllocator * GetAllocator();
                EA::XHTML::Resource::IResourceProvider * GetResourceProvider();
                void FetchResources(EA::XHTML::DOM::Element *, bool8);
                void FetchResources(bool8);
                EA::XHTML::DOM::IFormControlMgr * GetFormControlMgr();
                void SetFormControlMgr(EA::XHTML::DOM::IFormControlMgr *);
                void CreateFormControls();
                void DestroyFormControls();
                EA::XHTML::DOM::EventListener * GetEventListener();
                void SetEventListener(EA::XHTML::DOM::EventListener *);
                const wchar_t * StrDup(const wchar_t *, unsigned int);
                void StrDelete(const wchar_t *);
                EA::XHTML::DOM::Text * CreateText(const wchar_t *, unsigned int, bool8);
                EA::XHTML::DOM::Element * CreateElement(const wchar_t *, const wchar_t * *, unsigned int, bool8);
                EA::XHTML::DOM::Attr * CreateAttr(const wchar_t *, const wchar_t *, bool8);
                EA::XHTML::DOM::Comment * CreateComment(const wchar_t *, unsigned int, bool8);
                const wchar_t * DocumentURI();
                const wchar_t * BaseURI();
                EA::XHTML::DOM::Element * DocumentElement();
                void SetDocumentElement(EA::XHTML::DOM::Element *);
                EA::XHTML::DOM::Element * Body();
                EA::XHTML::DOM::Element * FindNodeByID(const wchar_t *);
                EA::XHTML::ErrorListener * GetErrorListener();
                void SetErrorListener(EA::XHTML::ErrorListener *);
                const eastl::fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_ * Stylesheets();
                eastl::fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_ * UserStylesheets();
                bool8 HasPendingLoadRequests(bool8);
                unsigned int AllocateResourceSlot();
                void SetResource(unsigned int, EA::COM::IUnknown32 *);
                EA::COM::IUnknown32 * GetResource(unsigned int);
            protected:
                static void RequestCallback(const EA::XHTML::Resource::JobInfo *);
                static void RequestCallback(const EA::XHTML::Resource::JobInfo *, void *);
                void CancelRequests();
                void GetStylesheets(EA::XHTML::DOM::Element *);
                void LoadResource(const wchar_t *, EA::XHTML::DOM::ResourceType, int, bool8, bool8);
                EA::Allocator::StackAllocator mAllocator;  // 0x8
                bool8 mbDocumentChanged;  // 0x2c
                const wchar_t * mpTextToken;  // 0x30
                EA::XHTML::Resource::IResourceProvider * mpResourceProvider;  // 0x34
                EA::XHTML::DOM::IFormControlMgr * mpFormControlMgr;  // 0x38
                EA::XHTML::DOM::EventListener * mpEventListener;  // 0x3c
                EA::XHTML::DOM::Element * mpDocumentElement;  // 0x40
                EA::XHTML::ErrorListener * mpErrorListener;  // 0x44
                const wchar_t * mpDocumentURI;  // 0x48
                const wchar_t * mpBaseURI;  // 0x4c
                eastl::fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_ mStylesheets;  // 0x50
                eastl::fixed_vector_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__16_1_ mUserStylesheets;  // 0xa4
                eastl::intrusive_list_EA__XHTML__DOM__Document__LoadRequest_ mPendingRequests;  // 0xf8
                eastl::fixed_vector_EA__AutoRefCount_EA__COM__IUnknown32__127_1_ mResourceTable;  // 0x100
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Document) == 0x310, "EA::XHTML::DOM::Document size mismatch vs pre-release PDB");
        }
    }
}
