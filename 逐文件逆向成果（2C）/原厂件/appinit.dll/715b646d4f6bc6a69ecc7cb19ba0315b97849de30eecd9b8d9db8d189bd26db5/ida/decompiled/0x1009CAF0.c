__int16 __stdcall sub_1009CAF0(int a1, __int16 a2, unsigned __int16 a3, int a4, void *a5, size_t Size, _DWORD *a7)
{
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // ax
  unsigned __int16 v11; // dx
  char v12; // [esp+10h] [ebp-1Ch] BYREF
  __int16 v13; // [esp+11h] [ebp-1Bh]
  char v14; // [esp+13h] [ebp-19h]
  _DWORD *v15; // [esp+14h] [ebp-18h]
  _BYTE v16[13]; // [esp+18h] [ebp-14h] BYREF
  __int16 v17; // [esp+25h] [ebp-7h]
  char v18; // [esp+27h] [ebp-5h]

  v15 = a7;
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v18 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( a5 != nullptr && a4 != 0 && a7 != nullptr && Size != 0 )
  {
    memset(a5, 0, Size);
    sub_100B8A60(a4, v16);
    if ( a1 == 5 )
    {
      if ( a2 != 0 )
      {
        v7 = a2 - 1;
        if ( a2 == 64 )
          v8 = 63;
        else
          v8 = a2 - 17;
      }
      else
      {
        v7 = 63;
        v8 = 63;
      }
      v9 = a3;
      if ( a3 > v8 )
        goto LABEL_12;
      if ( (unsigned __int16)(a3 - 2) <= 5u )
        return 4;
      sub_1009B070(16, a3, nullptr, 0, (int)v16, (char *)a5, Size);
      *v15 = 6553616;
      return 0;
    }
    if ( a1 == 7 )
    {
      if ( a2 != 0 )
      {
        v7 = a2 - 1;
        if ( a2 == 64 )
          v11 = 63;
        else
          v11 = a2 - 17;
      }
      else
      {
        v7 = 63;
        v11 = 63;
      }
      v9 = a3;
      if ( a3 > v11 )
      {
LABEL_12:
        if ( v9 > v7 && (v9 < 0x70u || v9 > 0x7Fu) )
          return 5;
        return 4;
      }
      if ( (unsigned __int16)(a3 - 2) <= 5u )
        return 4;
      v13 = 0;
      v14 = 0;
      if ( a3 > 0xFFu )
      {
        v12 = HIBYTE(a3);
        sub_100B8F30(38, a3, &v12, 4, v16, a5, Size);
        *v15 = 38;
      }
      else
      {
        v12 = 0;
        sub_100B8F30(16, a3, &v12, 4, v16, a5, Size);
        *v15 = 16;
      }
      return 0;
    }
  }
  return 16;
}
