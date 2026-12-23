int __stdcall sub_10297090(int a1, int *a2)
{
  char *v2; // eax
  char *v4; // eax
  char *v5; // eax
  const char *v6; // ecx
  unsigned int v7; // kr00_4
  void *v8; // eax
  _DWORD *v9; // edi
  _BYTE *v10; // eax
  int v11; // ebx
  _BYTE *v12; // eax
  _BYTE *v13; // eax
  _WORD *v14; // eax

  if ( a1 != 0 && a2 != nullptr )
  {
    switch ( *(_BYTE *)(a1 + 12) )
    {
      case 1:
        v4 = (char *)sub_10295DA0(a2, 6u);
        if ( v4 == nullptr )
          return 0;
        strcpy(v4, "false");
        return 1;
      case 2:
        v5 = (char *)sub_10295DA0(a2, 5u);
        if ( v5 == nullptr )
          return 0;
        strcpy(v5, "true");
        return 1;
      case 4:
        v2 = (char *)sub_10295DA0(a2, 5u);
        if ( v2 == nullptr )
          return 0;
        strcpy(v2, "null");
        return 1;
      case 8:
        return sub_10296A70(a1, a2);
      case 0x10:
        return sub_10296E50(*(unsigned __int8 **)(a1 + 16), a2);
      case 0x20:
        v9 = *(_DWORD **)(a1 + 8);
        v10 = (_BYTE *)sub_10295DA0(a2, 1u);
        if ( v10 == nullptr )
          return 0;
        *v10 = 91;
        ++a2[2];
        ++a2[3];
        if ( v9 == nullptr )
          goto LABEL_26;
        break;
      case 0x40:
        return sub_10296CB0(a1, a2);
      case 0x80:
        v6 = *(const char **)(a1 + 16);
        if ( v6 == nullptr )
          return 0;
        v7 = strlen(v6);
        v8 = (void *)sub_10295DA0(a2, v7 + 1);
        if ( v8 == nullptr )
          return 0;
        memmove(v8, *(const void **)(a1 + 16), v7 + 1);
        return 1;
      default:
        return 0;
    }
    while ( sub_10297090(v9, a2) != 0 )
    {
      if ( *a2 != 0 )
        a2[2] += strlen((const char *)(*a2 + a2[2]));
      if ( *v9 != 0 )
      {
        v11 = (a2[5] != 0) + 1;
        v12 = (_BYTE *)sub_10295DA0(a2, (a2[5] != 0) + 2);
        if ( v12 == nullptr )
          return 0;
        *v12 = 44;
        v13 = v12 + 1;
        if ( a2[5] != 0 )
          *v13++ = 32;
        *v13 = 0;
        a2[2] += v11;
      }
      v9 = (_DWORD *)*v9;
      if ( v9 == nullptr )
      {
LABEL_26:
        v14 = (_WORD *)sub_10295DA0(a2, 2u);
        if ( v14 == nullptr )
          return 0;
        *v14 = 93;
        --a2[3];
        return 1;
      }
    }
  }
  return 0;
}
