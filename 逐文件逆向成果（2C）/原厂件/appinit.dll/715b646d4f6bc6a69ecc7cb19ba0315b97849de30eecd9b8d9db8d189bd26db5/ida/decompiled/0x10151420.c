int __cdecl sub_10151420(int a1, int a2, int Size, void *Src)
{
  _DWORD *v4; // esi
  int v6; // edx
  void *v7; // eax
  int v8; // eax

  v4 = *(_DWORD **)(a1 + 20);
  switch ( a2 )
  {
    case 4096:
      *v4 = Src;
      return 1;
    case 4097:
      if ( Size < 0 )
        return 0;
      v7 = (void *)v4[1];
      if ( v7 != nullptr )
        sub_100F46D0(v7, v4[2]);
      sub_10141B90(v4 + 3, v4[259]);
      v4[259] = 0;
      v8 = sub_10152A70(Src, Size, (int)"crypto\\kdf\\tls1_prf.c", 72);
      v4[1] = v8;
      if ( v8 == 0 )
        return 0;
      v4[2] = Size;
      return 1;
    case 4098:
      if ( Size == 0 || Src == nullptr )
        return 1;
      if ( Size >= 0 )
      {
        v6 = v4[259];
        if ( Size <= 1024 - v6 )
        {
          memmove((char *)v4 + v6 + 12, Src, Size);
          v4[259] += Size;
          return 1;
        }
      }
      return 0;
    default:
      return -2;
  }
}
