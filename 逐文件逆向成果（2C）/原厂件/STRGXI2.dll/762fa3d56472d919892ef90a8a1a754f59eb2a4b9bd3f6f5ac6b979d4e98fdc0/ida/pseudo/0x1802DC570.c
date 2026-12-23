__int64 __fastcall sub_1802DC570(__int64 a1, int a2, int a3)
{
  signed int v4; // [rsp+20h] [rbp-78h]
  int v5; // [rsp+24h] [rbp-74h]
  __int64 v6; // [rsp+28h] [rbp-70h]
  int v7; // [rsp+44h] [rbp-54h]
  int v8; // [rsp+48h] [rbp-50h]
  unsigned __int64 v9; // [rsp+60h] [rbp-38h]
  unsigned __int64 v10; // [rsp+80h] [rbp-18h]
  signed int v12; // [rsp+A8h] [rbp+10h]

  v12 = a2;
  if ( a2 < 0 )
    return 0;
  if ( 0x7FFFFFFF - a2 >= 1 )
  {
    v12 = a2 + 1;
    v8 = 0;
  }
  else
  {
    v8 = -2147024362;
  }
  if ( v8 < 0 )
    return 0;
  v4 = (v12 + 7) & 0xFFFFFFF8;
  if ( v12 > v4 )
    return 0;
  if ( v4 != 0 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v4 >= a3 )
    {
      v9 = a3 * (__int64)v4;
      v5 = 0;
    }
    else
    {
      v5 = -2147024362;
    }
  }
  else
  {
    v9 = 0;
    v5 = 0;
  }
  if ( v5 < 0 )
    return 0;
  if ( v9 <= 0xFFFFFFFFFFFFFFE7uLL )
  {
    v10 = v9 + 24;
    v7 = 0;
  }
  else
  {
    v7 = -2147024362;
  }
  if ( v7 < 0 )
    return 0;
  v6 = (***(__int64 (__fastcall ****)(_QWORD, unsigned __int64))(a1 + 8))(*(_QWORD *)(a1 + 8), v10);
  if ( v6 == 0 )
    return 0;
  *(_QWORD *)v6 = a1;
  *(_DWORD *)(v6 + 16) = 1;
  *(_DWORD *)(v6 + 12) = v4 - 1;
  *(_DWORD *)(v6 + 8) = 0;
  return v6;
}
