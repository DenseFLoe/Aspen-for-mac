int __cdecl sub_1005FDFF(int a1, int a2, _DWORD *Src, char *Buffer)
{
  int v5; // eax
  int v6; // edi
  char *v7; // ecx
  int v8; // edi
  _DWORD *v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  _DWORD *v15; // [esp+Ch] [ebp-4h]
  char *Srca; // [esp+1Ch] [ebp+Ch]

  if ( Src == nullptr )
    return 1;
  if ( a2 == 0 )
    return 1;
  if ( Buffer == nullptr )
    return 1;
  if ( Src[1193] != 1 )
    return 1;
  v5 = Src[1192];
  if ( v5 > 63 )
    return 1;
  v6 = 0;
  if ( v5 > 0 )
  {
    do
      sub_1005F8F7(a1, *(_DWORD **)(a2 + 4 * v6++));
    while ( v6 < Src[1192] );
  }
  v7 = nullptr;
  v8 = 0;
  Srca = nullptr;
  if ( (int)Src[1192] > 0 )
  {
    v9 = Src + 426;
    v15 = Src + 426;
    do
    {
      if ( *v9 != 0 )
      {
        memmove(*(void **)(a2 + 4 * v8), Src, 0x2AF8u);
        *(_DWORD *)(*(_DWORD *)(a2 + 4 * v8) + 4772) = 0;
        v10 = 1;
        *(_DWORD *)(*(_DWORD *)(a2 + 4 * v8) + 1704) = *v15;
        if ( (int)Src[1192] > 1 )
        {
          v11 = 1708;
          do
          {
            *(_DWORD *)(v11 + *(_DWORD *)(a2 + 4 * v8)) = 0;
            ++v10;
            v11 += 4;
          }
          while ( v10 < Src[1192] );
        }
        *(_DWORD *)(*(_DWORD *)(a2 + 4 * v8) + 4768) = 1;
        if ( *Src == 2 )
        {
          v12 = unknown_libname_126(Src + 37);
          sprintf_s((char *const)(*(_DWORD *)(a2 + 4 * v8) + 148), 0x200u, "%02d", &Srca[v12]);
          *(_BYTE *)(*(_DWORD *)(a2 + 4 * v8) + 660) = 0;
        }
        v13 = *(_DWORD *)(a2 + 4 * v8++);
        *(_DWORD *)(v13 + 1956) = *(_DWORD *)(v13 + 1704);
        v9 = v15;
        v7 = Srca;
      }
      ++v7;
      ++v9;
      Srca = v7;
      v15 = v9;
    }
    while ( (int)v7 < Src[1192] );
  }
  sprintf_s(Buffer, 9u, "%d", v8);
  Buffer[9] = 0;
  return 0;
}
