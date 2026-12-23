unsigned int __cdecl sub_102468A0(unsigned int a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edi
  _BYTE *v4; // esi
  unsigned int result; // eax
  unsigned int v6; // ecx
  int v7; // ebx
  char v8; // al
  int v9; // [esp+14h] [ebp+8h]

  v2 = *(_DWORD *)(a2 + 12);
  v3 = 0;
  v4 = *(_BYTE **)(a2 + 16);
  result = a1;
  v6 = 1;
  if ( a1 >= v2 )
  {
    do
      v6 *= v2;
    while ( a1 / v6 >= v2 );
    v3 = 0;
    result = a1;
  }
  do
  {
    do
    {
      v7 = result / v6;
      v9 = result % v6;
      v6 /= *(_DWORD *)(a2 + 12);
      if ( v3 != 0 )
        break;
      if ( v7 > 0 )
        break;
      result = v9;
    }
    while ( v6 != 0 );
    if ( v7 >= 10 )
      v8 = *(_BYTE *)(a2 + 2) != 0 ? 55 : 87;
    else
      v8 = 48;
    ++v3;
    *v4++ = v7 + v8;
    result = v9;
  }
  while ( v6 != 0 );
  *v4 = 0;
  return result;
}
