BOOL __cdecl sub_100BAD80(_BYTE *a1, unsigned int a2, _BYTE *a3)
{
  _BYTE *v3; // esi
  _BYTE *v4; // edi
  char v5; // al
  unsigned int i; // ebp
  int v7; // ebx

  v3 = a1;
  if ( a1 == nullptr )
    _wassert(L"first", L".\\triostr.c", 0x2FAu);
  v4 = a3;
  if ( a3 == nullptr )
    _wassert(L"second", L".\\triostr.c", 0x2FBu);
  v5 = *a1;
  for ( i = 0; v5 != 0; ++i )
  {
    if ( *v4 == 0 )
      break;
    if ( i > a2 )
      break;
    v7 = toupper(v5);
    if ( v7 != toupper((char)*v4) )
      break;
    v5 = *++v3;
    ++v4;
  }
  return i == a2 || *v3 == 0 && *v4 == 0;
}
