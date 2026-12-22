#pragma once
// ПРИМЕЧАНИЕ: не подключаем EA/ArgScript/cArguments.h напрямую -
// EA::ArgScript::cArguments сам содержит поле типа
// eastl::vector<cArguments::cOptionArgInfo>, что создаёт настоящий
// цикл включений (cArguments.h -> этот файл -> cArguments.h).
// cOptionArgInfo используется здесь только как УКАЗАТЕЛЬ, поэтому
// достаточно forward-declare самого cArguments (БЕЗ тела - иначе
// другой файл, подключающий сначала это, а потом настоящий
// cArguments.h, получит redefinition). Компилятору этого достаточно:
// incomplete-pointer-type (EA::ArgScript::cArguments_cOptionArgInfo*)
// не требует полного определения cOptionArgInfo здесь, только там,
// где к нему обращаются по значению - а это происходит уже внутри
// cArguments.h, ПОСЛЕ того как nested cOptionArgInfo определён.
namespace EA { namespace ArgScript { class cArguments; } }
#include "EA/ArgScript/cArguments_cOptionArgInfo.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x3c28, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::ArgScript::cArguments_cOptionArgInfo * mpBegin;  // 0x0
        EA::ArgScript::cArguments_cOptionArgInfo * mpEnd;  // 0x4
        EA::ArgScript::cArguments_cOptionArgInfo * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(const eastl::VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ *);
        VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        EA::ArgScript::cArguments_cOptionArgInfo * DoAllocate(unsigned int);
        void DoFree(EA::ArgScript::cArguments_cOptionArgInfo *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
