int __cdecl sub_1019F760(int a1, int a2, int Size, char *Src)
{
  int v4; // esi
  void *v6; // ecx
  void *v7; // eax
  size_t v8; // ecx
  signed int v9; // eax
  int v10; // edx
  int v11; // ecx
  bool v12; // zf
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  int v15; // ebx
  int v16; // eax
  void *v17; // eax

  v4 = sub_10141F70(a1);
  switch ( a2 )
  {
    case 0:
      *(_DWORD *)(v4 + 248) = 0;
      *(_DWORD *)(v4 + 252) = 0;
      *(_DWORD *)(v4 + 684) = *(_DWORD *)(*(_DWORD *)a1 + 12);
      *(_DWORD *)(v4 + 680) = a1 + 32;
      *(_DWORD *)(v4 + 688) = -1;
      *(_DWORD *)(v4 + 692) = 0;
      *(_DWORD *)(v4 + 696) = -1;
      return 1;
    case 8:
      v15 = sub_10141F70((int)Src);
      v16 = *(_DWORD *)(v4 + 628);
      if ( v16 != 0 )
      {
        if ( v16 != v4 )
          return 0;
        *(_DWORD *)(v15 + 628) = v15;
      }
      if ( *(_DWORD *)(v4 + 680) == a1 + 32 )
      {
        *(_DWORD *)(v15 + 680) = Src + 32;
        return 1;
      }
      else
      {
        v17 = sub_100F45E0(*(_DWORD *)(v4 + 684));
        *(_DWORD *)(v15 + 680) = v17;
        if ( v17 != nullptr )
        {
          memmove(v17, *(const void **)(v4 + 680), *(_DWORD *)(v4 + 684));
          return 1;
        }
        else
        {
          sub_100F7360(6, 196, 65, (int)"crypto\\evp\\e_aes.c", 2935);
          return 0;
        }
      }
    case 9:
      if ( Size <= 0 )
        return 0;
      if ( Size > 16 && Size > *(_DWORD *)(v4 + 684) )
      {
        v6 = *(void **)(v4 + 680);
        if ( v6 != (void *)(a1 + 32) )
          sub_100F4610(v6);
        v7 = sub_100F45E0(Size);
        *(_DWORD *)(v4 + 680) = v7;
        if ( v7 == nullptr )
        {
          sub_100F7360(6, 196, 65, (int)"crypto\\evp\\e_aes.c", 2834);
          return 0;
        }
      }
      *(_DWORD *)(v4 + 684) = Size;
      return 1;
    case 16:
      if ( (unsigned int)(Size - 1) > 0xF || *(_DWORD *)(a1 + 8) == 0 || *(int *)(v4 + 688) < 0 )
        return 0;
      memmove(Src, (const void *)(a1 + 48), Size);
      return 1;
    case 17:
      if ( (unsigned int)(Size - 1) > 0xF || *(_DWORD *)(a1 + 8) != 0 )
        return 0;
      memmove((void *)(a1 + 48), Src, Size);
      *(_DWORD *)(v4 + 688) = Size;
      return 1;
    case 18:
      if ( Size == -1 )
      {
        memmove(*(void **)(v4 + 680), Src, *(_DWORD *)(v4 + 684));
LABEL_21:
        *(_DWORD *)(v4 + 692) = 1;
        return 1;
      }
      if ( Size < 4 || *(_DWORD *)(v4 + 684) - Size < 8 )
        return 0;
      memmove(*(void **)(v4 + 680), Src, Size);
      if ( *(_DWORD *)(a1 + 8) == 0 || sub_1016D5C0() > 0 )
        goto LABEL_21;
      return 0;
    case 19:
      if ( *(_DWORD *)(v4 + 692) == 0 || *(_DWORD *)(v4 + 248) == 0 )
        return 0;
      sub_101BE970(v4 + 256, *(_DWORD *)(v4 + 680), *(_DWORD *)(v4 + 684));
      v8 = Size;
      if ( Size <= 0 || (v9 = *(_DWORD *)(v4 + 684), Size > v9) )
      {
        v9 = *(_DWORD *)(v4 + 684);
        v8 = v9;
      }
      memmove(Src, (const void *)(*(_DWORD *)(v4 + 680) + v9 - v8), v8);
      v10 = *(_DWORD *)(v4 + 684) + *(_DWORD *)(v4 + 680);
      v11 = 8;
      do
      {
        v12 = *(_BYTE *)(--v11 + v10 - 8) == 0xFF;
        ++*(_BYTE *)(v11 + v10 - 8);
      }
      while ( v12 && v11 != 0 );
      *(_DWORD *)(v4 + 252) = 1;
      return 1;
    case 22:
      if ( Size != 13 )
        return 0;
      *(_QWORD *)(a1 + 48) = *(_QWORD *)Src;
      *(_DWORD *)(a1 + 56) = *((_DWORD *)Src + 2);
      *(_BYTE *)(a1 + 60) = Src[12];
      *(_DWORD *)(v4 + 696) = 13;
      v13 = *(unsigned __int8 *)(a1 + 60) | (*(unsigned __int8 *)(a1 + 59) << 8);
      if ( v13 < 8 )
        return 0;
      v14 = v13 - 8;
      if ( *(_DWORD *)(a1 + 8) == 0 )
      {
        if ( v14 < 0x10 )
          return 0;
        LOWORD(v14) = v14 - 16;
      }
      *(_BYTE *)(a1 + 59) = BYTE1(v14);
      *(_BYTE *)(a1 + 60) = v14;
      return 16;
    case 24:
      if ( *(_DWORD *)(v4 + 692) == 0 || *(_DWORD *)(v4 + 248) == 0 || *(_DWORD *)(a1 + 8) != 0 )
        return 0;
      memmove((void *)(*(_DWORD *)(v4 + 684) + *(_DWORD *)(v4 + 680) - Size), Src, Size);
      sub_101BE970(v4 + 256, *(_DWORD *)(v4 + 680), *(_DWORD *)(v4 + 684));
      *(_DWORD *)(v4 + 252) = 1;
      return 1;
    default:
      return -1;
  }
}
