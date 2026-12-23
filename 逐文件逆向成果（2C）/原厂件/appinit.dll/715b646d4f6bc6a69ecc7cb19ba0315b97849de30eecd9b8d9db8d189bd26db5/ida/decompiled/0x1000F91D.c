int __cdecl sub_1000F91D(char *Str, _DWORD *a2)
{
  char *v3; // ebp
  _BYTE *v4; // edi
  int v6; // esi
  int v7; // eax
  char *Stra; // [esp+14h] [ebp+4h]

  v3 = Str;
  if ( Str == nullptr || *Str == 0 || a2 == nullptr )
    return 11;
  Stra = (char *)(2 * strlen(Str) + 6);
  v4 = (_BYTE *)sub_10014759((size_t)Stra, 1u);
  if ( v4 == nullptr )
    return -939519993;
  v6 = 0;
  if ( *Str == 0 )
  {
LABEL_25:
    v4[v6] = 0;
    *a2 = v4;
    return 0;
  }
  while ( 1 )
  {
    switch ( *v3 )
    {
      case '"':
        memmove(&v4[v6], "&quot;", 6u);
        goto LABEL_19;
      case '&':
        memmove(&v4[v6], "&amp;", 5u);
        v6 += 5;
        goto LABEL_20;
      case '\'':
        memmove(&v4[v6], "&apos;", 6u);
LABEL_19:
        v6 += 6;
        goto LABEL_20;
      case '<':
        memmove(&v4[v6], "&lt;", 4u);
        break;
      case '>':
        memmove(&v4[v6], "&gt;", 4u);
        break;
      default:
        v4[v6++] = *v3;
        goto LABEL_20;
    }
    v6 += 4;
LABEL_20:
    if ( *++v3 == 0 )
      goto LABEL_25;
    if ( (unsigned int)&Stra[-v6] <= 6 )
    {
      Stra += 2 * (Str - v3) + 2 * strlen(Str) + 6;
      v7 = sub_10014621(v4, (size_t)Stra);
      if ( v7 == 0 )
        break;
      v4 = (_BYTE *)v7;
    }
    if ( *v3 == 0 )
      goto LABEL_25;
  }
  free(v4);
  return -939519993;
}
