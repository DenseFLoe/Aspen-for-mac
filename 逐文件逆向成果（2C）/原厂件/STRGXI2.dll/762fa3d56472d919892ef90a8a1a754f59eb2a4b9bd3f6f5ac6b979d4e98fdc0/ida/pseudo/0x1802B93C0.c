__int64 __fastcall sub_1802B93C0(LPCSTR *a1, _BYTE *a2)
{
  int v3; // [rsp+20h] [rbp-1018h]
  int v4; // [rsp+20h] [rbp-1018h]
  int v5; // [rsp+20h] [rbp-1018h]
  _BYTE v6[4104]; // [rsp+30h] [rbp-1008h] BYREF

  if ( *a2 != 61 )
    return 0;
  v3 = sub_1802B68B0(a1, a2);
  if ( v3 < 0 )
    return (unsigned int)v3;
  sub_1802B9470(a1);
  v4 = sub_1802B68B0(a1, v6);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = sub_1802B68B0(a1, a2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  else
    return 0;
}
