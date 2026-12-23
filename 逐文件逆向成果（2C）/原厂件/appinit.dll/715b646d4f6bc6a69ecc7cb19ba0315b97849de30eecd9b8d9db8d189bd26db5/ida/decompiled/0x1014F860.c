int __cdecl sub_1014F860(int a1, int a2, int *a3, void *Src, size_t Size)
{
  int v5; // ebx
  int v6; // esi
  int v7; // edi
  int v8; // eax
  size_t v9; // ebp
  int result; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  char v14; // al
  int v15; // eax
  int v16; // eax
  int v17; // [esp-20h] [ebp-30h]
  void *v18; // [esp-14h] [ebp-24h]
  int v19; // [esp-14h] [ebp-24h]
  int v20; // [esp-10h] [ebp-20h]
  int v21; // [esp-Ch] [ebp-1Ch]
  int v22; // [esp-Ch] [ebp-1Ch]

  v5 = a1;
  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  if ( *(_DWORD *)(v6 + 24) == 0 )
  {
    v15 = sub_1017D890(Size, Src, a2, v7);
LABEL_23:
    v11 = v15;
LABEL_24:
    if ( v11 < 0 )
      return v11;
    *a3 = v11;
    return 1;
  }
  v8 = sub_101425F0(*(_DWORD *)(v6 + 24));
  v9 = Size;
  if ( Size != v8 )
  {
    sub_100F7360(4, 142, 143, (int)"crypto\\rsa\\rsa_pmeth.c", 132);
    return -1;
  }
  if ( sub_100F5B70(*(_DWORD *)(v6 + 24)) != 95 )
  {
    v12 = *(_DWORD *)(v6 + 20);
    if ( v12 == 5 )
    {
      if ( sub_100F5D80(*(_DWORD *)(v5 + 8)) < v9 + 1 )
      {
        sub_100F7360(4, 142, 120, (int)"crypto\\rsa\\rsa_pmeth.c", 148);
        return -1;
      }
      if ( sub_10150CA0(v6, v5) == 0 )
      {
        sub_100F7360(4, 142, 65, (int)"crypto\\rsa\\rsa_pmeth.c", 152);
        return -1;
      }
      memmove(*(void **)(v6 + 40), Src, v9);
      v13 = sub_100F5B70(*(_DWORD *)(v6 + 24));
      v14 = sub_1017F140(v13);
      v17 = a2;
      *(_BYTE *)(*(_DWORD *)(v6 + 40) + v9) = v14;
      v15 = sub_1017D890(v9 + 1, *(_DWORD *)(v6 + 40), v17, v7);
    }
    else
    {
      if ( v12 == 1 )
      {
        v21 = a2;
        v18 = Src;
        v16 = sub_100F5B70(*(_DWORD *)(v6 + 24));
        result = sub_1017E2F0(v16, v18, v9, v21, &a1, v7);
        if ( result <= 0 )
          return result;
        v11 = a1;
        goto LABEL_24;
      }
      if ( v12 != 6
        || sub_10150CA0(v6, v5) == 0
        || sub_1017F2F0(
             v7,
             *(_DWORD *)(v6 + 40),
             (int)Src,
             *(_DWORD *)(v6 + 24),
             *(_DWORD *)(v6 + 28),
             *(_DWORD *)(v6 + 32)) == 0 )
      {
        return -1;
      }
      v22 = a2;
      v20 = *(_DWORD *)(v6 + 40);
      v19 = sub_1017DA10(v7);
      v15 = sub_1017D890(v19, v20, v22, v7);
    }
    goto LABEL_23;
  }
  if ( *(_DWORD *)(v6 + 20) != 1 )
    return -1;
  result = sub_1017E8C0(0, Src, v9, a2, &a1, v7);
  if ( result > 0 )
  {
    v11 = a1;
    goto LABEL_24;
  }
  return result;
}
