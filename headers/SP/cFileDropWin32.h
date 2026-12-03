#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43fdc, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
class tagFORMATETC;
class tagSTGMEDIUM;

namespace SP {
    class cFileDropWin32 : public IDropTarget
    {
    public:
        cFileDropWin32(const SP::cFileDropWin32 *);
        cFileDropWin32(HWND__ *);
        virtual ~cFileDropWin32();
        virtual HRESULT __stdcall QueryInterface(const _GUID *, void * *);
        virtual unsigned long __stdcall AddRef();
        virtual unsigned long __stdcall Release();
        virtual HRESULT __stdcall DragEnter(IDataObject *, unsigned long, _POINTL, unsigned long *);
        virtual HRESULT __stdcall DragOver(unsigned long, _POINTL, unsigned long *);
        virtual HRESULT __stdcall DragLeave();
        virtual HRESULT __stdcall Drop(IDataObject *, unsigned long, _POINTL, unsigned long *);
    protected:
        bool8 DataTypeSupported(IDataObject *);
    private:
        long mnRefCount;  // 0x4
        HWND__ * mHWND;  // 0x8
        bool8 mbAllowDrop;  // 0xc
        tagFORMATETC mFormat;  // 0x10
        tagSTGMEDIUM mStorageMedium;  // 0x24
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFileDropWin32) == 0x30, "SP::cFileDropWin32 size mismatch vs pre-release PDB");
}
