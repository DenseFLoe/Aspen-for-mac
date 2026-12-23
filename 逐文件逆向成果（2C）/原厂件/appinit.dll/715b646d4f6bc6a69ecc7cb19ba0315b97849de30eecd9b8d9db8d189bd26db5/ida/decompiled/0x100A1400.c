int __usercall sub_100A1400@<eax>(int a1@<eax>, int a2, char *EndPtr, char *a4)
{
  char *v4; // ebp
  char *v5; // edi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  char v10; // cl
  char *v11; // ecx
  int v12; // eax
  int v13; // eax
  char *v14; // edi
  int v15; // eax
  char v16; // dl
  int v17; // eax
  char *v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  char *v25; // edi
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  char v29; // al
  char *v31; // [esp-Ch] [ebp-20h]
  char *v32; // [esp+10h] [ebp-4h] BYREF

  v4 = a4;
  v5 = EndPtr;
  v7 = 0;
  v31 = &EndPtr[a1];
  *((_DWORD *)a4 + 7) = EndPtr - 1;
  *((_DWORD *)v4 + 1) = 0;
  v8 = sub_100BB190(v31, &EndPtr, 10);
  if ( v8 != 0 && *EndPtr == 36 )
  {
    v5 = &EndPtr[-a1 + 1];
    v9 = v8 - 1;
  }
  else
  {
    v9 = -1;
  }
  *((_DWORD *)v4 + 9) = v9;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 3) = -1;
  *((_DWORD *)v4 + 4) = -1;
  *((_DWORD *)v4 + 6) = -1;
  if ( sub_100A10A0(v5[a1]) == 0 )
  {
LABEL_67:
    *((_DWORD *)v4 + 8) = v5;
    return 0;
  }
  while ( 2 )
  {
    ++v5;
    switch ( v10 )
    {
      case ' ':
        *((_DWORD *)v4 + 1) |= 2u;
        goto LABEL_66;
      case '!':
        *((_DWORD *)v4 + 1) |= 1u;
        goto LABEL_66;
      case '#':
        *((_DWORD *)v4 + 1) |= 0x10u;
        goto LABEL_66;
      case '&':
        *((_DWORD *)v4 + 1) |= 0x10000000u;
        goto LABEL_66;
      case '\'':
        *((_DWORD *)v4 + 1) |= 0x1000000u;
        goto LABEL_66;
      case '*':
        goto LABEL_24;
      case '+':
        *((_DWORD *)v4 + 1) |= 4u;
        goto LABEL_66;
      case '-':
        *((_DWORD *)v4 + 1) = *((_DWORD *)v4 + 1) & 0xFFFFDFF7 | 8;
        goto LABEL_66;
      case '.':
        if ( v7 != 0 )
        {
          if ( v7 != 1 )
            return -2 - ((_DWORD)v5 << 8);
          *((_DWORD *)v4 + 1) |= 0x100000u;
          v16 = v5[a1];
          v17 = *((_DWORD *)v4 + 1);
          v18 = &v5[a1];
          v7 = 2;
          if ( v16 == 42 || v16 == 64 )
          {
            EndPtr = v5 + 1;
            *((_DWORD *)v4 + 1) = v17 | 0x200000;
            v20 = sub_100A11C0(v18, &EndPtr, a1);
            v5 = EndPtr;
            *((_DWORD *)v4 + 4) = v20;
          }
          else
          {
            v19 = sub_100BB190(v18, &a4, 10);
            *((_DWORD *)v4 + 4) = v19;
            if ( v19 > 36 )
              return -2 - ((_DWORD)v5 << 8);
            v5 = &a4[-a1];
          }
        }
        else
        {
          v11 = &v5[a1];
          v7 = 1;
          if ( v5[a1] != 46 )
          {
            *((_DWORD *)v4 + 1) |= 0x40000u;
            v12 = *((_DWORD *)v4 + 1);
            if ( *v11 == 42 || *v11 == 64 )
            {
              EndPtr = v5 + 1;
              *((_DWORD *)v4 + 1) = v12 | 0x80000;
              v15 = sub_100A11C0(v11, &EndPtr, a1);
              v5 = EndPtr;
              *((_DWORD *)v4 + 3) = v15;
            }
            else
            {
              v13 = sub_100BB190(v11, &a4, 10);
              v14 = a4;
              *((_DWORD *)v4 + 3) = v13;
              v5 = &v14[-a1];
            }
          }
        }
        goto LABEL_66;
      case '0':
        v23 = *((_DWORD *)v4 + 1);
        if ( (v23 & 8) == 0 )
          *((_DWORD *)v4 + 1) = v23 | 0x2000;
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
        *((_DWORD *)v4 + 1) |= 0x10000u;
        v24 = sub_100BB190(&v5[a1 - 1], &a4, 10);
        v25 = a4;
        *((_DWORD *)v4 + 2) = v24;
        v5 = &v25[-a1];
        goto LABEL_66;
      case '@':
        *(_DWORD *)v4 = 1;
LABEL_24:
        if ( a2 == 1 )
        {
          v21 = sub_100BB190(&v5[a1], &v32, 10);
          if ( v21 != 0 && *v32 == 36 )
          {
            v5 = &v32[-a1 + 1];
            v22 = v21 - 1;
          }
          else
          {
            v22 = -1;
          }
          *((_DWORD *)v4 + 1) |= 0x30000u;
          if ( v22 != -1 )
            *((_DWORD *)v4 + 2) = v22;
        }
        else
        {
          *((_DWORD *)v4 + 1) |= 0x4000000u;
        }
        goto LABEL_66;
      case 'I':
        v28 = *((_DWORD *)v4 + 1);
        if ( (v28 & 0x20000000) != 0 || (v28 & 0x12001FE0) != 0 )
          return -2 - ((_DWORD)v5 << 8);
        v29 = v5[a1];
        if ( v29 == 54 && v5[a1 + 1] == 52 )
        {
          v5 += 2;
          *((_DWORD *)v4 + 6) = 8;
          *((_DWORD *)v4 + 1) = v28 | 0x20000000;
LABEL_66:
          if ( sub_100A10A0(v5[a1]) == 0 )
            goto LABEL_67;
          continue;
        }
        if ( v29 == 51 && v5[a1 + 1] == 50 )
        {
          v5 += 2;
          *((_DWORD *)v4 + 6) = 4;
          *((_DWORD *)v4 + 1) = v28 | 0x20000000;
          goto LABEL_66;
        }
        if ( v29 == 49 && v5[a1 + 1] == 54 )
        {
          v5 += 2;
          *((_DWORD *)v4 + 6) = 2;
          *((_DWORD *)v4 + 1) = v28 | 0x20000000;
          goto LABEL_66;
        }
        if ( v29 == 56 )
        {
          ++v5;
          *((_DWORD *)v4 + 6) = 1;
          *((_DWORD *)v4 + 1) = v28 | 0x20000000;
          goto LABEL_66;
        }
        return -2 - ((_DWORD)v5 << 8);
      case 'L':
        *((_DWORD *)v4 + 1) |= 0x200u;
        goto LABEL_66;
      case 'R':
        *((_DWORD *)v4 + 1) |= 0x1000u;
        goto LABEL_66;
      case 'Z':
        goto LABEL_66;
      case 'h':
        v26 = *((_DWORD *)v4 + 1);
        if ( (v26 & 0x40) != 0 )
          return -2 - ((_DWORD)v5 << 8);
        if ( (v26 & 0x20) != 0 )
          *((_DWORD *)v4 + 1) = v26 | 0x40;
        else
          *((_DWORD *)v4 + 1) = v26 | 0x20;
        goto LABEL_66;
      case 'j':
        *((_DWORD *)v4 + 1) |= 0x1100u;
        goto LABEL_66;
      case 'l':
        v27 = *((_DWORD *)v4 + 1);
        if ( (v27 & 0x100) != 0 )
          return -2 - ((_DWORD)v5 << 8);
        if ( (v27 & 0x80u) == 0 )
          *((_DWORD *)v4 + 1) = v27 | 0x80;
        else
          *((_DWORD *)v4 + 1) = v27 | 0x100;
        goto LABEL_66;
      case 'q':
        *((_DWORD *)v4 + 1) |= 0x100u;
        goto LABEL_66;
      case 't':
        *((_DWORD *)v4 + 1) |= 0x880u;
        goto LABEL_66;
      case 'w':
        *((_DWORD *)v4 + 1) |= 0x2000000u;
        goto LABEL_66;
      case 'z':
        *((_DWORD *)v4 + 1) |= 0x480u;
        goto LABEL_66;
      default:
        return -2 - ((_DWORD)v5 << 8);
    }
  }
}
