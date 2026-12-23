__int16 __stdcall sub_1009D0A0(int a1, int a2, char *Src, int a4, _WORD *a5)
{
  __int16 result; // ax
  __int16 v6; // dx
  int v7; // [esp+Ch] [ebp-68h] BYREF
  _BYTE v8[13]; // [esp+10h] [ebp-64h] BYREF
  __int16 v9; // [esp+1Dh] [ebp-57h]
  char v10; // [esp+1Fh] [ebp-55h]
  _WORD v11[40]; // [esp+20h] [ebp-54h] BYREF

  v9 = 0;
  v10 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v8, 0, sizeof(v8));
  v7 = 0;
  if ( Src == nullptr || a4 == 0 || a5 == nullptr )
    return 16;
  sub_100B8A60(a4, v8);
  result = sub_1009A7B0(a1, Src, (int)v8, (char *)v11, 0x50u, &v7);
  if ( result != 0 )
    return result;
  if ( a1 != 7 )
  {
    if ( a1 == 5 && a2 == 6553616 )
    {
      LOBYTE(v6) = 0;
      HIBYTE(v6) = v11[1];
      *a5 = HIBYTE(v11[0]) | v6;
      return 0;
    }
    return 16;
  }
  if ( a2 == 16 )
  {
    *a5 = v11[0];
    return 0;
  }
  if ( a2 != 38 )
    return 16;
  if ( (v11[1] & 7u) > 2 )
    return 4;
  *a5 = v11[0];
  return 0;
}
