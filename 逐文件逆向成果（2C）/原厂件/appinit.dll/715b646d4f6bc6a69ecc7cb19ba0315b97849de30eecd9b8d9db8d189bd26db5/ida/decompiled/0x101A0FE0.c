int __cdecl sub_101A0FE0(int a1, int a2, int Size, _QWORD *Src)
{
  int v4; // esi
  void *v6; // ebp
  void *v7; // eax
  void *v8; // eax
  const void *v9; // eax
  size_t v10; // ecx
  signed int v11; // edx
  int v12; // edx
  int v13; // ecx
  bool v14; // zf
  int v15; // eax
  int v16; // esi
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // ebx
  int v20; // eax
  void *v21; // eax
  char v22; // [esp+18h] [ebp+8h]

  v4 = sub_10141F70(a1);
  switch ( a2 )
  {
    case 0:
      *(_DWORD *)(v4 + 280) = 0;
      *(_DWORD *)(v4 + 284) = 0;
      *(_DWORD *)(v4 + 716) = sub_10141F80(a1);
      *(_DWORD *)(v4 + 712) = sub_10141F90(a1);
      *(_DWORD *)(v4 + 720) = -1;
      *(_DWORD *)(v4 + 724) = 0;
      *(_DWORD *)(v4 + 728) = -1;
      return 1;
    case 8:
      v19 = sub_10141F70((int)Src);
      v20 = *(_DWORD *)(v4 + 660);
      if ( v20 != 0 )
      {
        if ( v20 != v4 )
          return 0;
        *(_DWORD *)(v19 + 660) = v19;
      }
      if ( *(_DWORD *)(v4 + 712) == sub_10141F90(a1) )
      {
        *(_DWORD *)(v19 + 712) = sub_10141F90((int)Src);
        return 1;
      }
      else
      {
        v21 = sub_100F45E0(*(_DWORD *)(v4 + 716));
        *(_DWORD *)(v19 + 712) = v21;
        if ( v21 == nullptr )
        {
          sub_100F7360(6, 197, 65, (int)"crypto\\evp\\e_aria.c", 375);
          return 0;
        }
        memmove(v21, *(const void **)(v4 + 712), *(_DWORD *)(v4 + 716));
        return 1;
      }
    case 9:
      if ( Size <= 0 )
        return 0;
      if ( Size > 16 && Size > *(_DWORD *)(v4 + 716) )
      {
        v6 = *(void **)(v4 + 712);
        if ( v6 != (void *)sub_10141F90(a1) )
          sub_100F4610(v6);
        v7 = sub_100F45E0(Size);
        *(_DWORD *)(v4 + 712) = v7;
        if ( v7 == nullptr )
        {
          sub_100F7360(6, 197, 65, (int)"crypto\\evp\\e_aria.c", 270);
          return 0;
        }
      }
      *(_DWORD *)(v4 + 716) = Size;
      return 1;
    case 16:
      if ( (unsigned int)(Size - 1) > 0xF || sub_100F6140(a1) == 0 || *(int *)(v4 + 720) < 0 )
        return 0;
      v9 = (const void *)sub_10141F60(a1);
      memmove(Src, v9, Size);
      return 1;
    case 17:
      if ( (unsigned int)(Size - 1) > 0xF || sub_100F6140(a1) != 0 )
        return 0;
      v8 = (void *)sub_10141F60(a1);
      memmove(v8, Src, Size);
      *(_DWORD *)(v4 + 720) = Size;
      return 1;
    case 18:
      if ( Size == -1 )
      {
        memmove(*(void **)(v4 + 712), Src, *(_DWORD *)(v4 + 716));
LABEL_21:
        *(_DWORD *)(v4 + 724) = 1;
        return 1;
      }
      if ( Size < 4 || *(_DWORD *)(v4 + 716) - Size < 8 )
        return 0;
      memmove(*(void **)(v4 + 712), Src, Size);
      if ( sub_100F6140(a1) == 0 || sub_1016D5C0() > 0 )
        goto LABEL_21;
      return 0;
    case 19:
      if ( *(_DWORD *)(v4 + 724) == 0 || *(_DWORD *)(v4 + 280) == 0 )
        return 0;
      sub_101BE970(v4 + 288, *(_DWORD *)(v4 + 712), *(_DWORD *)(v4 + 716));
      v10 = Size;
      if ( Size <= 0 || (v11 = *(_DWORD *)(v4 + 716), Size > v11) )
      {
        v11 = *(_DWORD *)(v4 + 716);
        v10 = v11;
      }
      memmove(Src, (const void *)(v11 + *(_DWORD *)(v4 + 712) - v10), v10);
      v12 = *(_DWORD *)(v4 + 716) + *(_DWORD *)(v4 + 712);
      v13 = 8;
      do
      {
        v14 = *(_BYTE *)(--v13 + v12 - 8) == 0xFF;
        ++*(_BYTE *)(v13 + v12 - 8);
      }
      while ( v14 && v13 != 0 );
      *(_DWORD *)(v4 + 284) = 1;
      return 1;
    case 22:
      if ( Size != 13 )
        return 0;
      v15 = sub_10141F60(a1);
      *(_QWORD *)v15 = *Src;
      *(_DWORD *)(v15 + 8) = *((_DWORD *)Src + 2);
      *(_BYTE *)(v15 + 12) = *((_BYTE *)Src + 12);
      *(_DWORD *)(v4 + 728) = 13;
      v16 = *(unsigned __int8 *)(sub_10141F60(a1) + 11) << 8;
      v17 = v16 | *(unsigned __int8 *)(sub_10141F60(a1) + 12);
      if ( v17 < 8 )
        return 0;
      v18 = v17 - 8;
      v22 = v18;
      if ( sub_100F6140(a1) == 0 )
      {
        if ( v18 < 0x10 )
          return 0;
        LOWORD(v18) = v18 - 16;
        v22 = v18;
      }
      *(_BYTE *)(sub_10141F60(a1) + 11) = BYTE1(v18);
      *(_BYTE *)(sub_10141F60(a1) + 12) = v22;
      return 16;
    case 24:
      if ( *(_DWORD *)(v4 + 724) == 0 || *(_DWORD *)(v4 + 280) == 0 || sub_100F6140(a1) != 0 )
        return 0;
      memmove((void *)(*(_DWORD *)(v4 + 716) + *(_DWORD *)(v4 + 712) - Size), Src, Size);
      sub_101BE970(v4 + 288, *(_DWORD *)(v4 + 712), *(_DWORD *)(v4 + 716));
      *(_DWORD *)(v4 + 284) = 1;
      return 1;
    default:
      return -1;
  }
}
