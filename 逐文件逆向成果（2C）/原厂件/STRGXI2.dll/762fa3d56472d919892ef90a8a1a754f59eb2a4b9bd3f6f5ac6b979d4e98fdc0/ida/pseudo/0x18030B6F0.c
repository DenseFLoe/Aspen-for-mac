__int64 __fastcall sub_18030B6F0(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  int v7; // eax
  unsigned __int8 v9; // [rsp+20h] [rbp-728h]
  _DWORD v10[444]; // [rsp+40h] [rbp-708h] BYREF

  v9 = 0;
  memset(v10, 0, 0x6E8u);
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v7 = sub_180182D90((char *)a2, (__int64)v10, 0);
  else
    v7 = sub_180182D90(*(char **)a2, (__int64)v10, 0);
  if ( a7 != nullptr )
    *a7 = v7;
  if ( v7 == 0 )
  {
    *a3 = v10[1];
    *a4 = v10[2];
    *a5 = v10[3];
    *a6 = v10[4];
    return 1;
  }
  return v9;
}
