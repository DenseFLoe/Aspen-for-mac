int __cdecl sub_1004D33D(int a1, int a2, int a3)
{
  int v3; // ebx
  int v4; // esi
  int v5; // edi
  void *v6; // eax
  void **v7; // eax
  int v9; // ecx
  int v10; // ebp
  void *v11; // eax
  void *v12; // eax
  int v13; // [esp+14h] [ebp+4h]

  v3 = *(_DWORD *)*(&dword_1054F360 + a1);
  v4 = 104 * a2;
  v5 = 80 * a3;
  *(_DWORD *)(80 * a3 + *(_DWORD *)(104 * a2 + v3 + 100) + 76) = sub_10014645(0x6801u);
  v6 = *(void **)(80 * a3 + *(_DWORD *)(104 * a2 + v3 + 100) + 76);
  if ( v6 != nullptr )
  {
    memset(v6, 0, 0x6801u);
    v9 = 0;
    v13 = 0;
    v10 = 0;
    while ( 1 )
    {
      *(_DWORD *)(*(_DWORD *)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76) + v10) = -1;
      v11 = v9 <= 0 ? sub_10014645(0x50u) : sub_10014645(0x13880u);
      *(_DWORD *)(*(_DWORD *)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76) + v10 + 100) = v11;
      v12 = *(void **)(*(_DWORD *)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76) + v10 + 100);
      if ( v12 == nullptr )
        break;
      if ( v13 <= 0 )
        memset(v12, 0, 0x50u);
      else
        memset(v12, 0, 0x13880u);
      v9 = v13 + 1;
      v10 += 104;
      ++v13;
      if ( v10 >= 26624 )
        return 0;
    }
    if ( *(_DWORD *)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76) != 0 )
    {
      free(*(void **)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76));
      *(_DWORD *)(v5 + *(_DWORD *)(v4 + v3 + 100) + 76) = 0;
    }
    return -2;
  }
  else
  {
    v7 = (void **)*(&dword_1054F360 + a1);
    if ( *v7 != nullptr )
    {
      free(*v7);
      *(_DWORD *)*(&dword_1054F360 + a1) = 0;
    }
    return -1;
  }
}
