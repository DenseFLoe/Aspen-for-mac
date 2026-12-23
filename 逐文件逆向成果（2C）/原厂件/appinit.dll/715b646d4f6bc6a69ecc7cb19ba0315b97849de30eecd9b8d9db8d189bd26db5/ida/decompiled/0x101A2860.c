int __cdecl sub_101A2860(int a1, int a2, int a3)
{
  int v3; // esi
  unsigned __int16 *v4; // edx
  int v5; // edi
  int v6; // ecx
  unsigned int v7; // eax
  unsigned __int16 *v8; // edx
  int v9; // edi
  int v10; // ecx
  unsigned int v11; // eax

  v3 = *(_DWORD *)(a1 + 96);
  if ( a2 != 0 )
  {
    v4 = (unsigned __int16 *)(a2 + 2);
    v5 = -2 - a2;
    do
    {
      v6 = *((unsigned __int8 *)v4 - 2) | ((*((unsigned __int8 *)v4 - 1) | (*v4 << 8)) << 8);
      v7 = ((unsigned int)v4 + v5) >> 2;
      v4 += 2;
      *(_DWORD *)(v3 + 4 * v7) = v6;
    }
    while ( (unsigned int)v4 + v5 < 0x20 );
  }
  if ( a3 != 0 )
  {
    v8 = (unsigned __int16 *)(a3 + 2);
    v9 = -2 - a3;
    do
    {
      v10 = *((unsigned __int8 *)v8 - 2) | ((*((unsigned __int8 *)v8 - 1) | (*v8 << 8)) << 8);
      v11 = ((unsigned int)v8 + v9) >> 2;
      v8 += 2;
      *(_DWORD *)(v3 + 4 * v11 + 32) = v10;
    }
    while ( (unsigned int)v8 + v9 < 0x10 );
  }
  *(_DWORD *)(v3 + 112) = 0;
  return 1;
}
