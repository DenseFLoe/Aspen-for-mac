int __cdecl sub_10246BA0(unsigned int a1, int a2)
{
  int v2; // ebx
  unsigned int v3; // esi
  _WORD *v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // ecx
  int v7; // esi
  __int16 v8; // ax
  int v10; // [esp+14h] [ebp+8h]

  v2 = 0;
  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_WORD **)(a2 + 20);
  v5 = a1;
  v6 = 1;
  if ( a1 >= v3 )
  {
    do
      v6 *= v3;
    while ( a1 / v6 >= v3 );
    v2 = 0;
    v5 = a1;
  }
  do
  {
    do
    {
      v7 = v5 / v6;
      v10 = v5 % v6;
      v6 /= *(_DWORD *)(a2 + 16);
      if ( v2 != 0 )
        break;
      if ( v7 > 0 )
        break;
      v5 = v10;
    }
    while ( v6 != 0 );
    if ( v7 >= 10 )
      v8 = *(_WORD *)(a2 + 4) != 0 ? 55 : 87;
    else
      v8 = 48;
    ++v2;
    *v4++ = v7 + v8;
    v5 = v10;
  }
  while ( v6 != 0 );
  *v4 = 0;
  return 0;
}
