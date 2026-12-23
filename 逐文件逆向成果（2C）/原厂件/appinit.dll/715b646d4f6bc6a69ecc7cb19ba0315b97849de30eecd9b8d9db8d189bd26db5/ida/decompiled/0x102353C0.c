char __cdecl sub_102353C0(int a1, int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // eax
  int v5; // ecx
  void *v6; // eax
  unsigned int i; // eax
  _DWORD *v8; // edx
  unsigned int v10; // [esp+14h] [ebp+8h]

  v3 = *(_DWORD *)(a1 + 4);
  if ( a2 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 8);
    if ( v4 != v3 )
    {
LABEL_8:
      *(_DWORD *)(*(_DWORD *)a1 + 4 * v3) = a2;
      ++*(_DWORD *)(a1 + 4);
      return 1;
    }
    v5 = *(_DWORD *)(a1 + 8);
    if ( v4 >= 0x200 )
      v5 = 512;
    v10 = v5 + v4;
    v6 = realloc(*(void **)a1, 4 * (v5 + v4));
    if ( v6 != nullptr )
    {
      *(_DWORD *)a1 = v6;
      *(_DWORD *)(a1 + 8) = v10;
      for ( i = *(_DWORD *)(a1 + 4); i > v3; *v8 = *(v8 - 1) )
        v8 = (_DWORD *)(*(_DWORD *)a1 + 4 * i--);
      goto LABEL_8;
    }
  }
  return 0;
}
