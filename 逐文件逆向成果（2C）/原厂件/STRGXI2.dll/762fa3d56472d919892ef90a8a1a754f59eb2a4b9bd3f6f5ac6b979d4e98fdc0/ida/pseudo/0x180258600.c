__int64 __fastcall sub_180258600(__int64 a1)
{
  unsigned __int8 *v2; // rax
  __int64 v3; // rax
  unsigned __int8 *v4; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( unknown_libname_260(a1) == 0 )
    return sub_180253450();
  v5 = unknown_libname_260(a1);
  if ( v5 >= unknown_libname_253(a1) )
  {
    if ( (*(_DWORD *)(a1 + 112) & 4) != 0 )
      return sub_180253450();
    if ( unknown_libname_269(a1) == 0 )
      return sub_180253450();
    v6 = unknown_libname_269(a1);
    if ( v6 <= unknown_libname_260(a1) && *(_QWORD *)(a1 + 104) <= (unsigned __int64)unknown_libname_260(a1) )
      return sub_180253450();
    if ( *(_QWORD *)(a1 + 104) < (unsigned __int64)unknown_libname_269(a1) )
      *(_QWORD *)(a1 + 104) = unknown_libname_269(a1);
    v7 = unknown_libname_260(a1);
    v3 = unknown_libname_252(a1);
    unknown_libname_277(a1, v3, v7, *(_QWORD *)(a1 + 104));
    v4 = (unsigned __int8 *)unknown_libname_260(a1);
    return unknown_libname_289(v4);
  }
  else
  {
    v2 = (unsigned __int8 *)unknown_libname_260(a1);
    return unknown_libname_289(v2);
  }
}
