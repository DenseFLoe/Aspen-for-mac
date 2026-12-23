__int16 __stdcall sub_1009B800(
        __int16 a1,
        unsigned __int16 a2,
        void *Src,
        unsigned __int16 a4,
        int a5,
        void *a6,
        _DWORD *a7)
{
  __int16 result; // ax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // cx
  _DWORD v10[40]; // [esp+10h] [ebp-B4h] BYREF
  _BYTE v11[16]; // [esp+B0h] [ebp-14h] BYREF

  if ( a6 == nullptr || a5 == 0 || *a7 == 0 || Src == nullptr || a4 == 0 || *a7 < 0xA0u )
    return 16;
  if ( a4 > 0x38u )
    return 20;
  sub_100B8A60(a5, v11);
  if ( a1 != 0 )
  {
    v8 = a1 - 1;
    if ( a1 == 64 )
      v9 = 63;
    else
      v9 = a1 - 17;
  }
  else
  {
    v8 = 63;
    v9 = 63;
  }
  if ( a2 <= v9 )
  {
    memset(v10, 0, sizeof(v10));
    v10[0] |= 4u;
    v10[1] = 22;
    LOWORD(v10[4]) = a2;
    LOWORD(v10[5]) = a4;
    HIWORD(v10[5]) = a4;
    memmove(&v10[8], Src, a4);
    result = sub_1009B580((int)v10, (int)v11);
    if ( result == 0 )
      qmemcpy(a6, v10, 160);
    *a7 = 160;
  }
  else if ( a2 <= v8 || a2 >= 0x70u && a2 <= 0x7Fu )
  {
    return 4;
  }
  else
  {
    return 5;
  }
  return result;
}
