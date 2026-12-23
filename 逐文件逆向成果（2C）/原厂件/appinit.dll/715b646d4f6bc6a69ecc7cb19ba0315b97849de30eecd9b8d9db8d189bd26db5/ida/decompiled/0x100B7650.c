unsigned int __cdecl sub_100B7650(int a1, int a2, unsigned int a3)
{
  int v3; // ecx
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int result; // eax
  unsigned int v7; // ebp
  _DWORD v8[4]; // [esp+Ch] [ebp-14h] BYREF

  v4 = a3;
  if ( a3 >= 0x10 )
  {
    result = (a3 - 4) / 0xC;
    v7 = (a3 - 4) % 0xC;
    if ( v7 != 0 )
    {
      result = sub_100B8100(a1, a3 + a2 - 16);
      v4 = a3 - v7;
    }
    for ( ; v4 >= 0x10; v4 -= 12 )
      result = sub_100B8100(a1, a2 + v4 - 16);
  }
  else
  {
    LOBYTE(v3) = a3;
    BYTE1(v3) = a3;
    v5 = v3 << 16;
    LOWORD(v5) = v3;
    v8[0] = v5;
    v8[1] = v5;
    v8[2] = v5;
    v8[3] = v5;
    result = sub_100B7FB0(a1, v8);
    if ( a3 != 0 )
    {
      result = a3 + a2;
      do
      {
        *(_BYTE *)(result - 1) ^= *((_BYTE *)v8 + result - a2 - 1);
        --result;
        --v4;
      }
      while ( v4 != 0 );
    }
  }
  return result;
}
