int __cdecl sub_101DCE00(int *a1, const char *Src, const char *a3, signed int Size)
{
  signed int v4; // esi
  int v5; // eax
  int result; // eax
  int v7; // ebx
  _DWORD *v8; // eax
  int v9; // eax
  int v10; // eax
  signed int i; // edi
  int v12; // eax
  int v13; // edx
  int v14; // esi
  int v15; // ecx

  v4 = Size;
  v5 = sub_101DD050(Src, a3, Size);
  if ( v5 >= 0 )
    return sub_101DCD40(a1, Src, v5);
  result = sub_10157D30((int)&unk_103B8F48);
  v7 = result;
  if ( result != 0 )
  {
    *(_DWORD *)result = 1;
    v8 = (_DWORD *)sub_10157D30((int)&unk_103B8F04);
    *(_DWORD *)(v7 + 4) = v8;
    if ( v8 == nullptr )
      goto LABEL_26;
    if ( *v8 == 0 )
    {
      v9 = sub_101571A0();
      **(_DWORD **)(v7 + 4) = v9;
      if ( v9 == 0 )
        goto LABEL_26;
    }
    if ( *(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) == 0 )
    {
      v10 = sub_101571A0();
      *(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) = v10;
      if ( v10 == 0 )
        goto LABEL_26;
    }
    for ( i = Size; i > 0; --i )
    {
      if ( Src[i - 1] != 0 )
        break;
    }
    if ( sub_1017D290(**(_DWORD **)(v7 + 4), Src, i) == 0 )
      goto LABEL_26;
    *(_DWORD *)(**(_DWORD **)(v7 + 4) + 12) &= 0xFFFFFFF8;
    *(_DWORD *)(**(_DWORD **)(v7 + 4) + 12) |= 8u;
    if ( i > 0 )
    {
      v12 = (unsigned __int8)Src[i - 1];
      v13 = 1;
      if ( (v12 & 0x7F) != 0 )
      {
        do
          ++v13;
        while ( ((0xFFu >> v13) & v12) != 0 );
      }
      *(_DWORD *)(**(_DWORD **)(v7 + 4) + 12) |= 8 - v13;
    }
    if ( Size > 0 )
    {
      do
      {
        if ( a3[v4 - 1] != -1 )
          break;
        --v4;
      }
      while ( v4 > 0 );
    }
    if ( sub_1017D290(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 4), a3, v4) != 0 )
    {
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) + 12) &= 0xFFFFFFF8;
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) + 12) |= 8u;
      if ( v4 > 0 )
      {
        v14 = (unsigned __int8)a3[v4 - 1];
        v15 = 1;
        if ( (v14 & 0x7F) != 0x7F )
        {
          do
            ++v15;
          while ( ((0xFFu >> v15) & v14) != 0xFFu >> v15 );
        }
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) + 12) |= 8 - v15;
      }
      *a1 = v7;
      return 1;
    }
    else
    {
LABEL_26:
      sub_101582E0(v7, (int)&unk_103B8F48);
      return 0;
    }
  }
  return result;
}
