int __usercall sub_100A1870@<eax>(int a1@<eax>, int a2@<ebx>, int a3, int a4)
{
  int v5; // esi
  int v6; // eax
  int v8; // eax
  int v9; // ecx
  char v10; // al
  char *v11; // ecx
  int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // [esp+14h] [ebp+8h]

  *(_DWORD *)(a2 + 20) = -1;
  v5 = a1 + 1;
  switch ( *(_BYTE *)(a1 + a4) )
  {
    case '<':
      v11 = (char *)(v5 + a4);
      *(_DWORD *)a2 = 10;
      *(_BYTE *)(a2 + 48) = 0;
      v12 = *(char *)(v5 + a4);
      v15 = 1;
      if ( *(_BYTE *)(v5 + a4) != 0 )
      {
        while ( 1 )
        {
          ++v5;
          if ( v12 == 62 || v12 == 124 )
            break;
          if ( v12 == 58 )
          {
            v13 = v5 + a4 - (_DWORD)v11;
            v15 = 0;
            if ( v13 > 0x40 )
              v13 = 64;
            sub_100BABB0((char *)(a2 + 48), v13, v11);
            v11 = (char *)(v5 + a4);
          }
          v12 = *(char *)(v5 + a4);
          if ( *(_BYTE *)(v5 + a4) == 0 )
            return -2 - (v5 << 8);
        }
        if ( v15 != 0 )
          *(_DWORD *)(a2 + 4) |= 0x8000000u;
        v14 = v5 + a4 - (_DWORD)v11;
        if ( v14 > 0x100 )
          v14 = 256;
        sub_100BABB0((char *)(a2 + 112), v14, v11);
        do
        {
          if ( v12 == 62 )
            goto LABEL_65;
          v12 = *(char *)(v5 + a4);
          ++v5;
        }
        while ( v12 != 0 );
      }
      if ( v12 != 62 )
        return -2 - (v5 << 8);
      goto LABEL_65;
    case 'A':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_46;
    case 'B':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_34;
    case 'C':
      *(_DWORD *)(a2 + 4) |= 0x2000000u;
      goto LABEL_3;
    case 'E':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_38;
    case 'F':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_42;
    case 'G':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_40;
    case 'S':
      *(_DWORD *)(a2 + 4) |= 0x2000000u;
      goto LABEL_9;
    case 'X':
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      goto LABEL_36;
    case '[':
      if ( a3 == 2 )
      {
        *(_DWORD *)a2 = 8;
        v9 = 1;
        if ( *(_BYTE *)(v5 + a4) == 94 )
          v5 = a1 + 2;
        if ( *(_BYTE *)(v5 + a4) == 93 )
          ++v5;
        if ( *(_BYTE *)(v5 + a4) == 45 )
          ++v5;
        v10 = *(_BYTE *)(v5 + a4);
        if ( v10 != 0 )
        {
          while ( 1 )
          {
            if ( v10 == 91 )
            {
              ++v9;
            }
            else if ( v10 == 93 && --v9 <= 0 )
            {
              *(_DWORD *)(a2 + 32) = v5 + 1;
              return 0;
            }
            v10 = *(_BYTE *)(v5 + a4 + 1);
            ++v5;
            if ( v10 == 0 )
            {
              *(_DWORD *)(a2 + 32) = v5;
              return 0;
            }
          }
        }
      }
LABEL_65:
      *(_DWORD *)(a2 + 32) = v5;
      return 0;
    case 'a':
LABEL_46:
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)(a2 + 20) = 16;
      *(_DWORD *)a2 = 2;
      return 0;
    case 'b':
LABEL_34:
      *(_DWORD *)(a2 + 4) |= 0x2000u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)(a2 + 20) = 2;
      *(_DWORD *)a2 = 1;
      return 0;
    case 'c':
LABEL_3:
      v6 = *(_DWORD *)(a2 + 4);
      if ( (v6 & 0x80u) == 0 )
      {
        if ( (v6 & 0x20) != 0 )
          *(_DWORD *)(a2 + 4) = v6 & 0xFDFFFFFF;
        *(_DWORD *)(a2 + 32) = v5;
        *(_DWORD *)a2 = 3;
        return 0;
      }
      else
      {
        *(_DWORD *)(a2 + 32) = v5;
        *(_DWORD *)(a2 + 4) = v6 | 0x2000000;
        *(_DWORD *)a2 = 3;
        return 0;
      }
    case 'd':
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)(a2 + 20) = 10;
      *(_DWORD *)a2 = 1;
      return 0;
    case 'e':
LABEL_38:
      *(_DWORD *)(a2 + 4) |= 0x400000u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 2;
      return 0;
    case 'f':
LABEL_42:
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 2;
      return 0;
    case 'g':
LABEL_40:
      *(_DWORD *)(a2 + 4) |= 0x800000u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 2;
      return 0;
    case 'i':
      goto LABEL_30;
    case 'm':
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 9;
      return 0;
    case 'n':
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 6;
      return 0;
    case 'o':
      *(_DWORD *)(a2 + 4) |= 0x4000u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)(a2 + 20) = 8;
      *(_DWORD *)a2 = 1;
      return 0;
    case 'p':
      *(_DWORD *)(a2 + 4) |= 0x80u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 5;
      return 0;
    case 's':
LABEL_9:
      v8 = *(_DWORD *)(a2 + 4);
      if ( (v8 & 0x80u) == 0 )
      {
        if ( (v8 & 0x20) != 0 )
          *(_DWORD *)(a2 + 4) = v8 & 0xFDFFFFFF;
        *(_DWORD *)(a2 + 32) = v5;
        *(_DWORD *)a2 = 4;
        return 0;
      }
      else
      {
        *(_DWORD *)(a2 + 32) = v5;
        *(_DWORD *)(a2 + 4) = v8 | 0x2000000;
        *(_DWORD *)a2 = 4;
        return 0;
      }
    case 'u':
      *(_DWORD *)(a2 + 4) |= 0x4000u;
LABEL_30:
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)a2 = 1;
      return 0;
    case 'x':
LABEL_36:
      *(_DWORD *)(a2 + 4) |= 0x4000u;
      *(_DWORD *)(a2 + 32) = v5;
      *(_DWORD *)(a2 + 20) = 16;
      *(_DWORD *)a2 = 1;
      return 0;
    default:
      return -2 - (v5 << 8);
  }
}
