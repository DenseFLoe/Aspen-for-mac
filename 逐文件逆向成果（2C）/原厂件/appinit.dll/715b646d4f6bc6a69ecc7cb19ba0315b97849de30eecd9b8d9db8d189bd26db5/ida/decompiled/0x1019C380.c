BOOL __cdecl sub_1019C380(int a1, char *Src, unsigned int a3, char *a4, unsigned int a5, char *a6, size_t Size)
{
  int v7; // ebp
  char *v8; // esi
  _BYTE *v9; // edi
  _BYTE *v10; // ecx
  int i; // edx
  bool v12; // zf
  _DWORD *v13; // ebx
  int j; // ecx
  unsigned int v15; // edi

  v7 = a1;
  v8 = (char *)(a1 + 108);
  v9 = (_BYTE *)(a1 + 171);
  a1 = 16;
  v10 = v9;
  for ( i = 0; i < 16; ++i )
  {
    v12 = (*v10)++ == 0xFF;
    if ( !v12 )
      break;
    --v10;
  }
  v13 = v8 + 48;
  if ( sub_101678A0(*(_DWORD **)v8, v8 + 16, &a1, v8 + 48, (void *)0x10) != 0 && a1 == 16 )
  {
    if ( *((_DWORD *)v8 + 3) == 16
      || (sub_1019C610(v8), sub_101678A0(*(_DWORD **)v8, v8 + 32, &a1, v8 + 48, (void *)0x10) != 0) && a1 == 16 )
    {
      for ( j = 0; j < 16; ++j )
      {
        v12 = (*v9)++ == 0xFF;
        if ( !v12 )
          break;
        --v9;
      }
      if ( sub_101678A0(*(_DWORD **)v8, v8 + 48, &a1, v8 + 48, (void *)0x10) != 0 && a1 == 16 )
      {
        if ( *((_DWORD *)v8 + 3) == 24 )
        {
          *((_DWORD *)v8 + 14) = *v13;
          *((_DWORD *)v8 + 15) = *((_DWORD *)v8 + 13);
          *v13 = *((_DWORD *)v8 + 10);
          *((_DWORD *)v8 + 13) = *((_DWORD *)v8 + 11);
        }
        if ( (*(_BYTE *)(v7 + 20) & 1) != 0 )
        {
          sub_1019C180((int)v8, (int)Src, a3);
          sub_1019C180((int)v8, (int)a4, a5);
          return sub_101675B0(*(void ***)v8, *((_DWORD **)v8 + 2), nullptr, (int)(v8 + 16), nullptr, 1) != 0;
        }
        v15 = a3;
        if ( Src == nullptr && a6 == nullptr && a4 == nullptr || sub_1019C1F0((int)v8, Src, a3, a6, Size, a4, a5) )
        {
          if ( v15 != 0 )
            sub_1019C180((int)v8, (int)(v8 + 84), *(_DWORD *)(v7 + 96));
          return sub_101675B0(*(void ***)v8, *((_DWORD **)v8 + 2), nullptr, (int)(v8 + 16), nullptr, 1) != 0;
        }
      }
    }
  }
  return false;
}
