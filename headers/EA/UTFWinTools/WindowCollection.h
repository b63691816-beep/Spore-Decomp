#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d89, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class WindowCollection : public EA::UTFWinTools::SerCollection
        {
        public:
            WindowCollection(const EA::UTFWinTools::WindowCollection *);
            WindowCollection();
            virtual void Shutdown();
            virtual void OnLoad();
            virtual void OnUnload();
            bool8 Load(EA::IO::IStream *, EA::UTFWin::IWindow *);
            bool8 Load(const wchar_t *, EA::UTFWin::IWindow *);
            bool8 Load(const EA::ResourceMan::Key *, EA::UTFWin::IWindow *);
        protected:
            EA::AutoRefCount_EA__UTFWin__IWindow_ mParentWin;  // 0x7c
        public:
            virtual ~WindowCollection();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WindowCollection) == 0x80, "EA::UTFWinTools::WindowCollection size mismatch vs pre-release PDB");
    }
}
