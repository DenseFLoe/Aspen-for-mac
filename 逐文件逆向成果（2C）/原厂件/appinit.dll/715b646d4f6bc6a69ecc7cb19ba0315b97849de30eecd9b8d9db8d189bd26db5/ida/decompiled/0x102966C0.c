int __stdcall sub_102966C0(int a1, int *a2)
{
  int v2; // edx
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // ecx
  int v7; // edx
  char v8; // al
  unsigned int v9; // ecx
  unsigned int v10; // edx
  char v11; // dl
  double v12; // st7
  _BYTE *v13; // ecx
  int v14; // eax
  int v15; // [esp+0h] [ebp-58h]
  _BYTE *v16; // [esp+10h] [ebp-48h] BYREF
  _BYTE v17[64]; // [esp+14h] [ebp-44h] BYREF

  if ( a2 == nullptr || *a2 == 0 )
    return 0;
  v2 = a2[2];
  if ( v2 + 4 <= (unsigned int)a2[1] && strncmp((const char *)(v2 + *a2), "null", 4u) == 0 )
  {
    *(_DWORD *)(a1 + 12) = 4;
    a2[2] += 4;
    return 1;
  }
  v4 = a2[2];
  if ( v4 + 5 <= (unsigned int)a2[1] && strncmp((const char *)(v4 + *a2), dword_102D497C, 5u) == 0 )
  {
    *(_DWORD *)(a1 + 12) = 1;
    a2[2] += 5;
    return 1;
  }
  v5 = a2[2];
  if ( v5 + 4 <= (unsigned int)a2[1] && strncmp((const char *)(v5 + *a2), dword_102D4984, 4u) == 0 )
  {
    *(_DWORD *)(a1 + 12) = 2;
    *(_DWORD *)(a1 + 20) = 1;
    a2[2] += 4;
    return 1;
  }
  v6 = a2[2];
  if ( v6 >= a2[1] )
    return 0;
  if ( *(_BYTE *)(v6 + *a2) == 34 )
    return sub_10296370(a1, a2);
  v7 = *a2;
  v8 = *(_BYTE *)(*a2 + v6);
  if ( v8 != 45 && (unsigned __int8)(v8 - 48) > 9u )
  {
    if ( *(_BYTE *)(v6 + v7) == 91 )
      return sub_10295F80(a1, a2);
    if ( *(_BYTE *)(v6 + v7) == 123 )
      return sub_10296180(a1, (int)a2);
    return 0;
  }
  v16 = nullptr;
  if ( v7 == 0 )
    return 0;
  v9 = 0;
  while ( 2 )
  {
    v10 = v9 + a2[2];
    if ( v10 < a2[1] )
    {
      v11 = *(_BYTE *)(v10 + *a2);
      switch ( v11 )
      {
        case '+':
        case '-':
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        case 'E':
        case 'e':
          goto LABEL_26;
        case '.':
          v11 = 46;
LABEL_26:
          v17[v9++] = v11;
          if ( v9 >= 0x3F )
            goto LABEL_27;
          continue;
        default:
LABEL_27:
          if ( v9 >= 0x40 )
            __report_rangecheckfailure(v15);
          return result;
      }
    }
    break;
  }
  v17[v9] = 0;
  v12 = sub_102A941F(v17, &v16);
  v13 = v16;
  if ( v17 == v16 )
    return 0;
  *(double *)(a1 + 24) = v12;
  if ( v12 < 2147483647.0 )
  {
    v14 = 0x80000000;
    if ( v12 > -2147483648.0 )
      v14 = (int)v12;
  }
  else
  {
    v14 = 0x7FFFFFFF;
  }
  *(_DWORD *)(a1 + 20) = v14;
  *(_DWORD *)(a1 + 12) = 8;
  a2[2] += v13 - v17;
  return 1;
}
