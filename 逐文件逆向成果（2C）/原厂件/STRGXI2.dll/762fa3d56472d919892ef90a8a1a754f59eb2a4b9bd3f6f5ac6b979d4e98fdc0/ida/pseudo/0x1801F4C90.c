__int64 __fastcall sub_1801F4C90(int *a1, char *a2, char *a3, char *a4, char *a5, _DWORD *a6, _DWORD *a7)
{
  unsigned int v8; // ecx
  int v10; // ebx
  __int64 v11; // r14
  BOOL v13; // r15d
  BOOL v14; // r12d
  BOOL v15; // ebp
  int v16; // eax
  _DWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 ArgList; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF

  v8 = *a1;
  v10 = 0;
  LODWORD(v22) = 1;
  v23 = 0x100000001LL;
  LODWORD(v24) = 1;
  v11 = sub_1801EC620(v8);
  if ( v11 == 0 )
    return 821;
  if ( a6 == nullptr )
    return 818;
  *a6 = 0;
  a6[1] = -1;
  v13 = false;
  v14 = false;
  ArgList = 0;
  v15 = false;
  if ( (unsigned int)sub_1801ECBA0(a1, (_DWORD *)&ArgList + 1) == 0 )
  {
    v13 = (ArgList & 0x100000000LL) != 0;
    v14 = (ArgList & 0x200000000LL) != 0;
    v15 = (ArgList & 0x800000000LL) != 0;
    LODWORD(ArgList) = (ArgList & 0x400000000LL) != 0;
  }
  if ( (unsigned int)sub_1801ECD80(a1, (_DWORD *)&v22 + 1) != 0 )
    return 821;
  if ( v15 && a5 != nullptr )
  {
    v16 = sub_1801F4120((unsigned int *)a1, (__int64)a6, a5, &v22);
    if ( v16 != 802 && v16 != 821 )
      v10 = 1;
  }
  if ( HIDWORD(v22) != 0 || !v15 )
  {
    if ( v13 && a2 != nullptr )
    {
      v18 = sub_1801F4120((unsigned int *)a1, (__int64)a6, a2, &v23);
      if ( v18 != 802 && v18 != 821 )
        v10 = 1;
    }
    if ( v14 && a3 != nullptr )
    {
      v19 = sub_1801F4120((unsigned int *)a1, (__int64)a6, a3, (_DWORD *)&v23 + 1);
      if ( v19 != 802 && v19 != 821 )
        v10 = 1;
    }
    if ( (_DWORD)ArgList != 0
      && a4 != nullptr
      && (v20 = sub_1801F4120((unsigned int *)a1, (__int64)a6, a4, &v24)) != 802
      && v20 != 821
      || v10 == 1 )
    {
      *a7 = 897;
      return 0;
    }
    v17 = a7;
  }
  else
  {
    v17 = a7;
    if ( v10 == 1 )
    {
      *a7 = 897;
      return 0;
    }
  }
  *v17 = 802;
  sub_1801EBB00(v11, (__int64)&off_1804DED60, 802, 2, ArgList, v22, v23, v24);
  return 0;
}
