int __cdecl sub_100491CF(int a1, char *Str1, int a3, int a4)
{
  int v4; // esi
  int result; // eax
  int v6; // edi
  BOOL i; // eax
  int v8; // ebx

  v4 = 0;
  if ( a3 != -1 )
    return a3 - a4;
  v6 = a1;
  for ( i = sub_100224D0(a1); ; i = sub_100224D0(v6) )
  {
    if ( i )
      return v4;
    v8 = sub_10022532(v6);
    if ( strcmp(Str1, (const char *)v8) != 0 )
      break;
LABEL_8:
    v6 = sub_100225FE(v6);
  }
  result = -1;
  if ( *(_DWORD *)(v8 + 32) == -1 )
    return result;
  if ( *(_DWORD *)(v8 + 32) < (unsigned int)(-1 - v4) )
  {
    v4 += *(_DWORD *)(v8 + 32);
    goto LABEL_8;
  }
  return -1;
}
