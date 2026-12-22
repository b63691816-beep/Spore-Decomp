#pragma once
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal { class LazyReference; }}}
namespace eastl { class intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_; }
namespace eastl { class vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_; }
#include "EA/UTFWin/ISerializer.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsi_85b0e41c.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_.h"
#include "eastl/vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56ff6, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace UTFWinTools {
        class SerCollection;
    }
}
namespace EA {
    namespace UTFWinTools {
        class SerScope;
    }
}
namespace EA {
    namespace XML {
        class XmlReader;
    }
}

namespace EA {
    namespace UTFWinTools {
        namespace UTFWinToolsInternal {
            class XmlReaderState : public EA::UTFWin::ISerializer
            {
            public:
                XmlReaderState(const EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState *);
                XmlReaderState(EA::XML::XmlReader *, EA::UTFWinTools::SerCollection *, eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ *, void (__near_c *)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *), void *);
                virtual ~XmlReaderState();
                unsigned int Read();
                bool8 ReadGraph();
                EA::COM::IUnknown32 * ReadObject(unsigned int *);
                bool8 ReadBindings();
                bool8 ReadPropertyList(EA::UTFWin::SerItem *, eastl::intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_ *);
                bool8 ReadProperty(EA::UTFWin::SerItem *, EA::UTFWinTools::UTFWinToolsInternal::LazyReference * *);
                bool8 ReadPropertyValueArray(EA::UTFWin::SerItem *);
                bool8 ReadObjectArray(EA::UTFWinTools::UTFWinToolsInternal::LazyReference *);
                bool8 ReadStructArray(EA::UTFWin::SerItem *, eastl::intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_ *);
                bool8 ParsePropertyValue(void *, int, const wchar_t *);
                EA::UTFWinTools::UTFWinToolsInternal::LazyReference * CreateLazyReference(const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, const EA::UTFWin::SerItem *, unsigned int);
                bool8 ResolveLazyReferences(eastl::intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_ *);
                void ReportError(unsigned int);
                const wchar_t * StrDup(const wchar_t *);
                virtual void * Allocate(unsigned int, unsigned int);
                EA::Allocator::StackAllocator mAllocator;  // 0x4
                EA::Allocator::StackAllocator mTempAllocator;  // 0x28
                void (__near_c *mErrorCallback)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *);  // 0x4c
                void * mpCallbackContext;  // 0x50
                unsigned int mNextTempID;  // 0x54
                unsigned int mResult;  // 0x58
                eastl::intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_ mLazyReferences;  // 0x5c
                eastl::hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mObjectMap;  // 0x64
                EA::UTFWinTools::SerCollection * mCollection;  // 0x84
                eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ * mBinders;  // 0x88
                EA::UTFWinTools::SerScope * mImports;  // 0x8c
                EA::UTFWinTools::SerScope * mExports;  // 0x90
                EA::XML::XmlReader * mReader;  // 0x94
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(XmlReaderState) == 0x98, "EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState size mismatch vs pre-release PDB");
        }
    }
}
