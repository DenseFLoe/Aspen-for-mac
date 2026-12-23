int __usercall sub_100EBE90@<eax>(int a1@<eax>, char **a2)
{
  char **v2; // ecx
  int *v3; // ebx
  char *v4; // ebp
  char v5; // al
  char *v6; // edi
  char *v7; // eax
  _BYTE *v8; // eax
  unsigned __int8 *v9; // ecx
  char *v10; // eax
  int v11; // ecx

  v2 = a2;
  v3 = *(int **)(a1 + 352);
  v4 = *a2;
  v5 = **a2;
  if ( v5 == 0 )
    return 1;
  while ( 1 )
  {
    if ( v5 == 58 )
    {
      v6 = *v2;
      if ( *v2 != v4 )
        break;
LABEL_8:
      if ( v3[23] == v3[22] && sub_100EB580(v3 + 20) == 0 )
        return 0;
      v8 = (_BYTE *)v3[23];
      if ( v8 == nullptr )
        return 0;
      *v8 = 0;
      v9 = (unsigned __int8 *)v3[24];
      ++v3[23];
      v10 = (char *)sub_100EB2C0(v3 + 15, v9, 8u);
      if ( v10 == nullptr )
        return 0;
      v11 = v3[24];
      if ( *(_DWORD *)v10 == v11 )
        v3[24] = v3[23];
      else
        v3[23] = v11;
      v2 = a2;
      a2[1] = v10;
    }
    v5 = *++v4;
    if ( v5 == 0 )
      return 1;
  }
  while ( v3[23] != v3[22] || sub_100EB580(v3 + 20) != 0 )
  {
    v7 = (char *)v3[23];
    if ( v7 == nullptr )
      break;
    *v7 = *v6;
    ++v3[23];
    if ( ++v6 == v4 )
      goto LABEL_8;
  }
  return 0;
}
