__int64 __fastcall sub_180133CB0(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  int v6; // edx
  _QWORD v7[5]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 == nullptr || *a1 == 0 || a2 == 0 || a3 == 0 )
    return 3501;
  if ( *(_DWORD *)(a3 + 52) == -1 )
  {
    if ( *(_DWORD *)(a2 + 44) != 0 )
      return 3513;
  }
  else
  {
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a2 + 44);
  }
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 < 0 )
    return 3532;
  memset(v7, 0, sizeof(v7));
  *(_OWORD *)((char *)&v7[1] + 4) = *(_OWORD *)(a3 + 36);
  return sub_180135DF0((_DWORD)a1, v6, (unsigned int)v7, a4, a5);
}
