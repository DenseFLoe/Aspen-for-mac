char __cdecl sub_10235440(int a1, int a2, unsigned int a3)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // ecx
  int v7; // eax
  void *v8; // eax
  _DWORD *v9; // edx
  unsigned int v11; // [esp+14h] [ebp+8h]

  if ( a1 != 0 && a2 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 4);
    v5 = a3;
    if ( a3 > v4 )
      v5 = *(_DWORD *)(a1 + 4);
    v6 = *(_DWORD *)(a1 + 8);
    if ( v6 != v4 )
      goto LABEL_10;
    v7 = *(_DWORD *)(a1 + 8);
    if ( v6 >= 0x200 )
      v7 = 512;
    v11 = v6 + v7;
    v8 = realloc(*(void **)a1, 4 * (v6 + v7));
    if ( v8 != nullptr )
    {
      *(_DWORD *)a1 = v8;
      *(_DWORD *)(a1 + 8) = v11;
      v4 = *(_DWORD *)(a1 + 4);
LABEL_10:
      while ( v4 > v5 )
      {
        v9 = (_DWORD *)(*(_DWORD *)a1 + 4 * v4--);
        *v9 = *(v9 - 1);
      }
      *(_DWORD *)(*(_DWORD *)a1 + 4 * v5) = a2;
      ++*(_DWORD *)(a1 + 4);
      return 1;
    }
  }
  return 0;
}
