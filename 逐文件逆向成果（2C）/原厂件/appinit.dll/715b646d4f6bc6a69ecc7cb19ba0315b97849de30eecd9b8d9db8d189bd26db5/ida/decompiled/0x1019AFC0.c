unsigned int __cdecl sub_1019AFC0(_DWORD *a1, int a2)
{
  unsigned int v2; // edx
  unsigned int i; // edi
  int v4; // esi
  unsigned int j; // ecx
  int v6; // eax
  int v7; // edi
  int v8; // esi
  _DWORD *v9; // edx
  char *v10; // ebx
  int k; // ebp
  bool v12; // cf
  int v13; // eax

  v2 = 0;
  for ( i = 0; i < 0xE; ++i )
  {
    v4 = 0;
    for ( j = 0; j < 0x20; j += 8 )
    {
      if ( v2 >= 0x38 )
        break;
      v6 = *(unsigned __int8 *)(v2 + a2) << j;
      ++v2;
      v4 |= v6;
    }
    a1[i] = v4;
  }
  v7 = 0;
  v8 = 0;
  v9 = a1;
  v10 = (char *)(&unk_10396290 - (_UNKNOWN *)a1);
  for ( k = 7; k != 0; --k )
  {
    v12 = *v9 < *(_DWORD *)((char *)v9 + (_DWORD)v10 - 4);
    v13 = *v9 - *(_DWORD *)((char *)v9 + (_DWORD)v10 - 4);
    v9 += 2;
    v8 = ((unsigned int)*(v9 - 1)
        + (__int64)(int)((__PAIR64__(v7, v8) + __PAIR64__(-v12, v13)) >> 32)
        - (unsigned __int64)*(unsigned int *)((char *)v9 + (_DWORD)v10 - 8)) >> 32;
    v7 = v8 >> 31;
  }
  sub_1019B330(a1, a1, &unk_10396218);
  sub_1019B330(a1, a1, &unk_103962C4);
  return ((v8 >= 0) & ((unsigned int)(v8 - 1) >> 31)) - 1;
}
