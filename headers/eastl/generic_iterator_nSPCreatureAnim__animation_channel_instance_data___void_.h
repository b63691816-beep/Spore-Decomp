#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58783, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_channel_instance_data;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_
    {
    protected:
        nSPCreatureAnim::animation_channel_instance_data * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_(const eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ *);
        generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_(nSPCreatureAnim::animation_channel_instance_data * *);
        generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_();
        nSPCreatureAnim::animation_channel_instance_data * operator*();
        nSPCreatureAnim::animation_channel_instance_data * operator->();
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ * operator--();
        nSPCreatureAnim::animation_channel_instance_data * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ operator-(const int *);
        nSPCreatureAnim::animation_channel_instance_data * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__animation_channel_instance_data___void_ size mismatch vs pre-release PDB");
}
