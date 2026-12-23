__int64 __fastcall sub_1802E7E10(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v5; // [rsp+20h] [rbp-68h]
  unsigned int v6; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+2Ch] [rbp-5Ch]
  int v8; // [rsp+38h] [rbp-50h]
  int v9; // [rsp+4Ch] [rbp-3Ch]
  __int64 v10; // [rsp+58h] [rbp-30h]
  unsigned int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+A0h] [rbp+18h]

  v12 = a3;
  if ( a3 < 0 )
    return 0;
  if ( 0x7FFFFFFF - a3 >= 1 )
  {
    v12 = a3 + 1;
    v9 = 0;
  }
  else
  {
    v9 = -2147024362;
  }
  if ( v9 < 0 )
    return 0;
  v5 = (v12 + 7) & 0xFFFFFFF8;
  if ( v12 > (int)v5 )
    return 0;
  if ( a4 * (unsigned __int64)v5 <= 0xFFFFFFFF )
  {
    v6 = a4 * v5;
    v8 = 0;
  }
  else
  {
    v8 = -2147024362;
  }
  if ( v8 < 0 )
    return 0;
  if ( v6 <= 0xFFFFFFE7 )
  {
    v11 = v6 + 24;
    v7 = 0;
  }
  else
  {
    v7 = -2147024362;
  }
  if ( v7 < 0 )
    return 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(
          *(_QWORD *)(a1 + 8),
          a2,
          v11);
  if ( v10 == 0 )
    return 0;
  *(_DWORD *)(v10 + 12) = v5 - 1;
  return v10;
}
