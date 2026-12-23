int __cdecl sub_1014FA40(int a1, void *a2, signed int *a3, int a4, size_t a5)
{
  int v5; // esi
  int v6; // edi
  int v7; // ecx
  int v8; // eax
  int v10; // eax
  signed int v11; // esi
  int v12; // eax
  int v13; // eax
  void *v14; // [esp-14h] [ebp-1Ch]
  int v15; // [esp-Ch] [ebp-14h]
  size_t v16; // [esp-8h] [ebp-10h]
  int v17; // [esp-4h] [ebp-Ch]

  v5 = a1;
  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 != 0 )
  {
    v8 = *(_DWORD *)(v6 + 20);
    if ( v8 == 5 )
    {
      if ( sub_10150CA0(v6, a1) == 0 )
        return -1;
      v10 = sub_1017D8A0(a5, a4, *(_DWORD *)(v6 + 40), *(_DWORD *)(*(_DWORD *)(v5 + 8) + 24));
      if ( v10 < 1 )
        return 0;
      v11 = v10 - 1;
      v12 = sub_100F5B70(*(_DWORD *)(v6 + 24));
      if ( *(unsigned __int8 *)(*(_DWORD *)(v6 + 40) + v11) != sub_1017F140(v12) )
      {
        sub_100F7360(4, 141, 100, (int)"crypto\\rsa\\rsa_pmeth.c", 208);
        return 0;
      }
      if ( v11 != sub_101425F0(*(_DWORD *)(v6 + 24)) )
      {
        sub_100F7360(4, 141, 143, (int)"crypto\\rsa\\rsa_pmeth.c", 213);
        return 0;
      }
      if ( a2 != nullptr )
        memmove(a2, *(const void **)(v6 + 40), v11);
    }
    else
    {
      if ( v8 != 1 )
        return -1;
      v17 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
      v16 = a5;
      v15 = a4;
      v14 = a2;
      v13 = sub_100F5B70(v7);
      if ( sub_1017E530(v13, 0, 0, v14, (int)&a1, v15, v16, v17) <= 0 )
        return 0;
      v11 = a1;
    }
  }
  else
  {
    v11 = sub_1017D8A0(a5, a4, a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
  }
  if ( v11 < 0 )
    return v11;
  *a3 = v11;
  return 1;
}
