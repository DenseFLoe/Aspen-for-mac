// Hidden C++ exception states: #wind=1
void __fastcall sub_1802A82B0(struct Concurrency::details::ScheduleGroupSegmentBase *a1)
{
  __int64 *v1; // rax
  void ***v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  unsigned int v5; // eax
  Concurrency::details::ContextBase *v6; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+28h] [rbp-60h]
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h] BYREF
  void **v10[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+68h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp-10h] BYREF

  v10[3] = (void **)-2LL;
  sub_180247E10((__int64)v10);
  v1 = (__int64 *)unknown_libname_184((__int64)&unk_1804EDD60);
  sub_180251470(v1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v8);
  while ( 1 )
  {
    v2 = (void ***)unknown_libname_184((__int64)&unk_1804EDD60);
    v3 = sub_180253260(
           v2,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
    if ( !sub_180249FB0(&v8, v3) )
      break;
    v6 = *(Concurrency::details::ContextBase **)(sub_18024A300((__int64)&v8) + 8);
    if ( v6 != nullptr
      && Concurrency::details::ContextBase::GetScheduleGroupSegment(v6) == a1
      && ((unsigned int)unknown_libname_621(v6) == 2 || (unsigned int)unknown_libname_621(v6) == 1) )
    {
      sub_1802565A0((__int64 *)v10, (__int64)&v6);
    }
    sub_18024A540(&v8, &v14);
  }
  sub_1802515A0(v10, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v9);
  while ( 1 )
  {
    v4 = sub_180253360(
           (__int64)v10,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v12);
    if ( !sub_18024A0B0(&v9, v4) )
      break;
    v7 = *(_QWORD *)sub_1802B0570(&v9);
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v5 = sub_18027F1F0(v7);
      sub_18025EE90(qword_1804EE248, v5, 1u);
    }
    sub_1802B06C0(&v9, v11, 0);
  }
  sub_180248FF0((std::vector<void *, class std::allocator<void *>> *)v10);
}
