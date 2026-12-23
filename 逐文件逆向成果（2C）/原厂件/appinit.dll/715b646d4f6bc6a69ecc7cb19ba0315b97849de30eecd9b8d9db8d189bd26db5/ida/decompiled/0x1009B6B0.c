__int16 __stdcall sub_1009B6B0(__int16 a1, unsigned __int16 a2, int a3, void *a4, _DWORD *a5)
{
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  __int16 result; // ax
  _DWORD v8[40]; // [esp+8h] [ebp-B4h] BYREF
  _BYTE v9[16]; // [esp+A8h] [ebp-14h] BYREF

  if ( a4 == nullptr || a3 == 0 || *a5 < 0xA0u )
    return 16;
  sub_100B8A60(a3, v9);
  if ( a1 != 0 )
  {
    v5 = a1 - 1;
    if ( a1 == 64 )
      v6 = 63;
    else
      v6 = a1 - 17;
  }
  else
  {
    v5 = 63;
    v6 = 63;
  }
  if ( a2 > v6 )
  {
    if ( a2 > v5 && (a2 < 0x70u || a2 > 0x7Fu) )
      return 5;
  }
  else if ( (unsigned __int16)(a2 - 2) > 5u )
  {
    memset(v8, 0, sizeof(v8));
    v8[0] |= 4u;
    v8[1] = 16;
    LOWORD(v8[4]) = a2;
    v8[5] = 0x20000;
    result = sub_1009B580((int)v8, (int)v9);
    if ( result == 0 )
      qmemcpy(a4, v8, 160);
    *a5 = 160;
    return result;
  }
  return 4;
}
