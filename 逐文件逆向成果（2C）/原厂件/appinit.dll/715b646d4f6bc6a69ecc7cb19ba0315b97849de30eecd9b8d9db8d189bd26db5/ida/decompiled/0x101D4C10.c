size_t __cdecl sub_101D4C10(int a1, int a2, signed int Size, _DWORD *Src)
{
  _DWORD *v4; // ebx
  int v5; // ebp
  int v6; // esi
  int v7; // edi
  int v9; // ecx
  _BYTE *v10; // eax
  _DWORD *v11; // eax
  size_t v12; // edi
  void *v13; // ebx
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  void *v17; // ebp
  void *v18; // ebx
  void *v19; // eax
  int v20; // eax
  void *v21; // eax
  int v22; // edi
  _DWORD *v23; // ebx
  size_t v24; // edi
  void *v25; // [esp-Ch] [ebp-20h]
  _DWORD *v26; // [esp-8h] [ebp-1Ch]
  void *v27; // [esp+10h] [ebp-4h]

  v4 = (_DWORD *)a1;
  v5 = a2;
  v6 = *(_DWORD *)(a1 + 36);
  v7 = 1;
  switch ( a2 )
  {
    case 1:
      *(_DWORD *)(v6 + 16) = 0;
      *(_DWORD *)(v6 + 12) = 0;
      *(_DWORD *)(v6 + 28) = 0;
      *(_DWORD *)(v6 + 24) = 0;
      goto LABEL_14;
    case 2:
      if ( *(int *)(v6 + 12) > 0 )
        return 0;
      return sub_10148200((_DWORD *)v4[10], v5, Size, (int)Src);
    case 3:
      return *(_DWORD *)(v6 + 24);
    case 10:
      v7 = *(_DWORD *)(v6 + 12);
      goto LABEL_13;
    case 11:
      v11 = *(_DWORD **)(a1 + 40);
      if ( v11 == nullptr )
        return 0;
      if ( *(int *)(v6 + 24) <= 0 )
        return sub_10148200(v11, v5, Size, (int)Src);
      sub_101481D0(a1, 15);
      if ( *(int *)(v6 + 24) <= 0 )
        goto LABEL_49;
      break;
    case 12:
      v23 = Src;
      if ( sub_10148770(Src, 117, *(_DWORD *)v6, 0) != 0 && sub_10148770(v23, 117, *(_DWORD *)(v6 + 4), 1) != 0 )
        return v7;
      return 0;
    case 13:
      v7 = *(_DWORD *)(v6 + 24);
LABEL_13:
      if ( v7 == 0 )
        goto LABEL_14;
      return v7;
    case 29:
      sub_101D49C0((_DWORD *)a1, (char *)&a1, 0);
      v24 = Size;
      if ( Size > *(_DWORD *)(v6 + 12) )
        v24 = *(_DWORD *)(v6 + 12);
      memmove(Src, (const void *)(*(_DWORD *)(v6 + 8) + *(_DWORD *)(v6 + 16)), v24);
      return v24;
    case 101:
      if ( *(_DWORD *)(a1 + 40) == 0 )
        return 0;
      sub_101481D0(a1, 15);
      v22 = sub_10148200((_DWORD *)v4[10], v5, Size, (int)Src);
      sub_101481E0(v4);
      return v22;
    case 116:
      v9 = *(_DWORD *)(v6 + 12);
      v7 = 0;
      if ( v9 <= 0 )
        return v7;
      v10 = (_BYTE *)(*(_DWORD *)(v6 + 8) + *(_DWORD *)(v6 + 16));
      do
      {
        if ( *v10 == 10 )
          ++v7;
        ++v10;
        --v9;
      }
      while ( v9 != 0 );
      return v7;
    case 117:
      v14 = Size;
      if ( Src != nullptr )
      {
        if ( *Src == 0 )
        {
          v15 = *(_DWORD *)(v6 + 4);
          v16 = Size;
          a2 = Size;
          a1 = v15;
          goto LABEL_28;
        }
        v16 = *(_DWORD *)v6;
        a2 = *(_DWORD *)v6;
      }
      else
      {
        v16 = Size;
        a2 = Size;
      }
      a1 = Size;
LABEL_28:
      v17 = *(void **)(v6 + 8);
      v27 = *(void **)(v6 + 20);
      if ( v16 > 4096 && v16 != *(_DWORD *)v6 )
      {
        v17 = sub_100F45E0(Size);
        if ( v17 == nullptr )
          goto LABEL_36;
      }
      if ( a1 <= 4096 || a1 == *(_DWORD *)(v6 + 4) )
      {
        v18 = v27;
      }
      else
      {
        v18 = sub_100F45E0(v14);
        if ( v18 == nullptr )
        {
          if ( v17 != *(void **)(v6 + 8) )
            sub_100F4610(v17);
LABEL_36:
          sub_100F7360(32, 114, 65, (int)"crypto\\bio\\bf_buff.c", 407);
          return 0;
        }
      }
      v19 = *(void **)(v6 + 8);
      if ( v19 != v17 )
      {
        sub_100F4610(v19);
        v20 = a2;
        *(_DWORD *)(v6 + 8) = v17;
        *(_DWORD *)(v6 + 16) = 0;
        *(_DWORD *)(v6 + 12) = 0;
        *(_DWORD *)v6 = v20;
      }
      v21 = *(void **)(v6 + 20);
      if ( v21 != v18 )
      {
        sub_100F4610(v21);
        *(_DWORD *)(v6 + 4) = a1;
        *(_DWORD *)(v6 + 20) = v18;
        *(_DWORD *)(v6 + 28) = 0;
        *(_DWORD *)(v6 + 24) = 0;
        return 1;
      }
      return v7;
    case 122:
      v12 = Size;
      if ( Size > *(_DWORD *)v6 )
      {
        v13 = sub_100F45E0(Size);
        if ( v13 == nullptr )
          goto LABEL_36;
        sub_100F4610(*(void **)(v6 + 8));
        *(_DWORD *)(v6 + 8) = v13;
      }
      v26 = Src;
      *(_DWORD *)(v6 + 16) = 0;
      v25 = *(void **)(v6 + 8);
      *(_DWORD *)(v6 + 12) = v12;
      memmove(v25, v26, v12);
      return 1;
    default:
LABEL_14:
      v11 = (_DWORD *)v4[10];
      if ( v11 == nullptr )
        return 0;
      return sub_10148200(v11, v5, Size, (int)Src);
  }
  do
  {
    v7 = sub_10148AF0(v4[10], *(_DWORD *)(v6 + 28) + *(_DWORD *)(v6 + 20), *(_DWORD *)(v6 + 24));
    sub_101481E0(v4);
    if ( v7 <= 0 )
      return v7;
    *(_DWORD *)(v6 + 28) += v7;
    *(_DWORD *)(v6 + 24) -= v7;
    sub_101481D0((int)v4, 15);
  }
  while ( *(int *)(v6 + 24) > 0 );
LABEL_49:
  *(_DWORD *)(v6 + 24) = 0;
  *(_DWORD *)(v6 + 28) = 0;
  return sub_10148200((_DWORD *)v4[10], v5, Size, (int)Src);
}
