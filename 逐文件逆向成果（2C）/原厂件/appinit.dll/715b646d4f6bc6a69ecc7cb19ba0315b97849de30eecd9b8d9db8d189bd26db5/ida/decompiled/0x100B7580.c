int __cdecl sub_100B7580(int a1, int a2, unsigned int a3)
{
  int v3; // ecx
  unsigned int v4; // ebx
  int v5; // esi
  int v6; // eax
  int result; // eax
  unsigned int v8; // edi
  _DWORD v9[4]; // [esp+10h] [ebp-14h] BYREF

  v4 = a3;
  v5 = a2;
  if ( a3 >= 0x10 )
  {
    if ( a3 > 0x10 )
    {
      v8 = (a3 - 17) / 0xC + 1;
      do
      {
        sub_100B7FB0(a1, v5);
        v5 += 12;
        v4 -= 12;
        --v8;
      }
      while ( v8 != 0 );
    }
    return sub_100B7FB0(a1, v4 + v5 - 16);
  }
  else
  {
    LOBYTE(v3) = a3;
    BYTE1(v3) = a3;
    v6 = v3 << 16;
    LOWORD(v6) = v3;
    v9[0] = v6;
    v9[1] = v6;
    v9[2] = v6;
    v9[3] = v6;
    result = sub_100B7FB0(a1, v9);
    if ( a3 != 0 )
    {
      result = a3 + a2;
      do
      {
        *(_BYTE *)(result - 1) ^= *((_BYTE *)v9 + result - a2 - 1);
        --result;
        --v4;
      }
      while ( v4 != 0 );
    }
  }
  return result;
}
