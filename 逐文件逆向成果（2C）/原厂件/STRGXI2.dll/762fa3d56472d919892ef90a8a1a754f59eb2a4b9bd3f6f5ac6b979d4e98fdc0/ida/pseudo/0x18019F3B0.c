__int64 __fastcall sub_18019F3B0(_BYTE *a1)
{
  char v2; // al
  int v3; // eax
  __int64 v4; // rcx
  char v5; // al
  unsigned int v6; // ecx

  if ( a1 == nullptr || *a1 == 0 )
    return 150;
  if ( *a1 == 42 )
  {
    v2 = a1[1];
    if ( v2 == 57 )
      v3 = (char)a1[2] - 39;
    else
      v3 = v2 - 48;
  }
  else
  {
    v3 = 0;
  }
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] != 0 );
  if ( v3 == 0 )
  {
    if ( (int)v4 <= 8 )
      return sub_1801A7A50(a1);
    return 150;
  }
  if ( (unsigned int)(v3 - 1) > 1 )
    return 148;
  if ( (_DWORD)v4 != 16 )
    return 150;
  v5 = sub_18019F480(a1, 15);
  v6 = 150;
  if ( v5 == a1[15] )
    return 0;
  return v6;
}
