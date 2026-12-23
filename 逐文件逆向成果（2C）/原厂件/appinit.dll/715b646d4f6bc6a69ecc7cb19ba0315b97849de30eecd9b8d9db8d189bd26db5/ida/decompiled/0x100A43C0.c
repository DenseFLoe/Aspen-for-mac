int __usercall sub_100A43C0@<eax>(int a1@<eax>, int a2, char a3, int a4)
{
  int v5; // edi
  char v6; // bl
  __int64 v8; // [esp+10h] [ebp-8h] BYREF

  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) == -1 )
    return v5 + 1;
  while ( 1 )
  {
    if ( v5 >= a4 )
      return v5 + 1;
    v6 = *(_BYTE *)(a1 + 16);
    (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
    if ( (a3 & 0x10) != 0 && v6 == 92 )
      break;
LABEL_21:
    if ( a2 != 0 )
      *(_BYTE *)(v5 + a2) = v6;
    ++v5;
    if ( *(_DWORD *)(a1 + 16) == -1 )
      return v5 + 1;
  }
  switch ( *(_DWORD *)(a1 + 16) )
  {
    case '\\':
      v6 = 92;
      goto LABEL_21;
    case 'a':
      v6 = 7;
      goto LABEL_21;
    case 'b':
      v6 = 8;
      goto LABEL_21;
    case 'f':
      v6 = 12;
      goto LABEL_21;
    case 'n':
      v6 = 10;
      goto LABEL_21;
    case 'r':
      v6 = 13;
      goto LABEL_21;
    case 't':
      v6 = 9;
      goto LABEL_21;
    case 'v':
      v6 = 11;
      goto LABEL_21;
    default:
      if ( isdigit(*(_DWORD *)(a1 + 16)) != 0 )
      {
        if ( sub_100A4150(a1, &v8, 0, 3, 8) == 0 )
          return 0;
        v6 = v8;
        goto LABEL_21;
      }
      if ( j__toupper(*(_DWORD *)(a1 + 16)) != 88 )
      {
        v6 = *(_BYTE *)(a1 + 16);
        goto LABEL_21;
      }
      (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
      if ( sub_100A4150(a1, &v8, 0, 2, 16) != 0 )
      {
        v6 = v8;
        goto LABEL_21;
      }
      return 0;
  }
}
