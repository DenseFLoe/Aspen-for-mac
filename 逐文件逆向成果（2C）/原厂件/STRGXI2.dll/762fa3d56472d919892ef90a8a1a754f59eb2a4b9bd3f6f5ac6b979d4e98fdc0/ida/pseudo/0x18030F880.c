__int64 __fastcall sub_18030F880(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]

  v5 = 0;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v3 = sub_180007800((LPCCH)a2);
  else
    v3 = sub_180007800(*(LPCCH *)a2);
  if ( a3 != nullptr )
    *a3 = v3;
  if ( v3 == 0 )
    return 1;
  return v5;
}
