__int64 __fastcall sub_180308E90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  int v7; // eax
  unsigned __int8 v9; // [rsp+30h] [rbp-DA8h]
  char *v10; // [rsp+38h] [rbp-DA0h]
  __int64 v11[426]; // [rsp+70h] [rbp-D68h] BYREF

  v9 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0
    && *(_QWORD *)(a3 + 16) != 0
    && (a5 != nullptr || a6 != nullptr)
    && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
  {
    memset(v11, 0, 0xD45u);
    LODWORD(v11[0]) = 3397;
    if ( *(_QWORD *)(a4 + 24) < 0x10u )
      v10 = (char *)a4;
    else
      v10 = *(char **)a4;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v7 = sub_180019890((char *)a3, v10, 0, 0, (__int64)v11);
    else
      v7 = sub_180019890(*(char **)a3, v10, 0, 0, (__int64)v11);
    if ( v7 != 0 )
    {
      if ( a7 != nullptr )
        *a7 = v7;
    }
    else
    {
      if ( a5 != nullptr )
        *a5 = HIDWORD(v11[17]);
      if ( a6 != nullptr )
        *a6 = v11[18];
      return 1;
    }
  }
  return v9;
}
