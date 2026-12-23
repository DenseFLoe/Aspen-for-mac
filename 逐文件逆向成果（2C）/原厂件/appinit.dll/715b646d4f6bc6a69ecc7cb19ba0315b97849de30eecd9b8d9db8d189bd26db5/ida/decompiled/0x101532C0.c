void __cdecl sub_101532C0(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v4; // ecx
  unsigned int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int i; // eax
  int v12; // edx
  unsigned int *v13; // esi
  unsigned int v14; // edi

  if ( a2 != a3 )
  {
    v4 = a2[1];
    v5 = ((a1 >= 0) & ((unsigned int)(a1 - 1) >> 31)) - 1;
    v6 = v5 & (v4 ^ a3[1]);
    a2[1] = v6 ^ v4;
    a3[1] ^= v6;
    v7 = a2[3];
    v8 = v5 & (v7 ^ a3[3]);
    a2[3] = v8 ^ v7;
    a3[3] ^= v8;
    v9 = a2[4];
    v10 = (unsigned __int8)v5 & (unsigned __int8)(v9 ^ a3[4]) & 4;
    a2[4] = v10 ^ v9;
    a3[4] ^= v10;
    for ( i = 0; i < a4; *(_DWORD *)(*a3 + 4 * i - 4) ^= v14 )
    {
      v12 = *(_DWORD *)(*a2 + 4 * i);
      v13 = (unsigned int *)(*a2 + 4 * i++);
      v14 = (((a1 >= 0) & ((unsigned int)(a1 - 1) >> 31)) - 1) & (v12 ^ *(_DWORD *)(*a3 + 4 * i - 4));
      *v13 = v14 ^ v12;
    }
  }
}
