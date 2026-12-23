int __cdecl sub_101A2EB0(int a1, int a2, size_t Size, unsigned __int8 *Src)
{
  char *v4; // esi
  int v5; // eax
  int v7; // eax
  void *v8; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // edx

  v4 = *(char **)(a1 + 96);
  switch ( a2 )
  {
    case 0:
      if ( v4 == nullptr )
      {
        v5 = sub_10180500();
        v4 = (char *)sub_100F4840(v5 + 208);
        *(_DWORD *)(a1 + 96) = v4;
        if ( v4 == nullptr )
        {
          sub_100F7360(6, 182, 134, (int)"crypto\\evp\\e_chacha20_poly1305.c", 509);
          return 0;
        }
      }
      *((_DWORD *)v4 + 42) = 0;
      *((_DWORD *)v4 + 43) = 0;
      *((_DWORD *)v4 + 44) = 0;
      *((_DWORD *)v4 + 45) = 0;
      *((_DWORD *)v4 + 46) = 0;
      *((_DWORD *)v4 + 47) = 0;
      *((_DWORD *)v4 + 48) = 0;
      *((_DWORD *)v4 + 49) = 12;
      *((_DWORD *)v4 + 50) = -1;
      *(_QWORD *)(v4 + 148) = 0;
      *(_QWORD *)(v4 + 156) = 0;
      return 1;
    case 8:
      if ( v4 == nullptr )
        return 1;
      v7 = sub_10180500();
      v8 = sub_10152A70(v4, v7 + 208);
      *((_DWORD *)Src + 24) = v8;
      if ( v8 != nullptr )
        return 1;
      sub_100F7360(6, 182, 173, (int)"crypto\\evp\\e_chacha20_poly1305.c", 529);
      return 0;
    case 9:
      if ( Size - 1 > 0xF )
        return 0;
      *((_DWORD *)v4 + 49) = Size;
      return 1;
    case 16:
      if ( Size - 1 > 0xF || *(_DWORD *)(a1 + 8) == 0 )
        return 0;
      memmove(Src, v4 + 132, Size);
      return 1;
    case 17:
      if ( Size - 1 > 0xF )
        return 0;
      if ( Src != nullptr )
      {
        memmove(v4 + 132, Src, Size);
        *((_DWORD *)v4 + 48) = Size;
      }
      return 1;
    case 18:
      if ( Size != 12 )
        return 0;
      v10 = *Src | ((Src[1] | (*((unsigned __int16 *)Src + 1) << 8)) << 8);
      *((_DWORD *)v4 + 9) = v10;
      *((_DWORD *)v4 + 30) = v10;
      v11 = Src[4] | ((Src[5] | (*((unsigned __int16 *)Src + 3) << 8)) << 8);
      *((_DWORD *)v4 + 10) = v11;
      *((_DWORD *)v4 + 31) = v11;
      v12 = Src[8] | ((Src[9] | (*((unsigned __int16 *)Src + 5) << 8)) << 8);
      *((_DWORD *)v4 + 11) = v12;
      *((_DWORD *)v4 + 32) = v12;
      return 1;
    case 22:
      if ( Size != 13 )
        return 0;
      *(_QWORD *)(v4 + 148) = *(_QWORD *)Src;
      *((_DWORD *)v4 + 39) = *((_DWORD *)Src + 2);
      v4[160] = Src[12];
      v13 = Src[12] | (Src[11] << 8);
      if ( *(_DWORD *)(a1 + 8) == 0 )
      {
        if ( v13 < 0x10 )
          return 0;
        v13 -= 16;
        v4[159] = BYTE1(v13);
        v4[160] = v13;
      }
      *((_DWORD *)v4 + 50) = v13;
      *((_DWORD *)v4 + 9) = *((_DWORD *)v4 + 30);
      *((_DWORD *)v4 + 10) = *((_DWORD *)v4 + 31)
                           ^ ((unsigned __int8)v4[148]
                            | (((unsigned __int8)v4[149] | (*((unsigned __int16 *)v4 + 75) << 8)) << 8));
      *((_DWORD *)v4 + 11) = *((_DWORD *)v4 + 32)
                           ^ ((unsigned __int8)v4[152]
                            | (((unsigned __int8)v4[153] | (*((unsigned __int16 *)v4 + 77) << 8)) << 8));
      *((_DWORD *)v4 + 47) = 0;
      return 16;
    case 23:
      return 1;
    default:
      return -1;
  }
}
