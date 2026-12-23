__int64 __fastcall sub_18014B720(_BYTE *a1)
{
  int v1; // edi
  int v3; // esi
  _BYTE *v4; // rbx
  char *v5; // rcx
  char v6; // dl
  _BYTE *v7; // rax

  v1 = 0;
  v3 = 0;
  if ( *a1 == 0 )
    return 0;
  v4 = a1;
  do
  {
    if ( isgraph((char)*v4) != 0 )
      break;
    ++v4;
    ++v1;
  }
  while ( *v4 != 0 );
  if ( v1 == 0 )
    return 0;
  v5 = &a1[v1];
  if ( *v5 != 0 )
  {
    v6 = *v5;
    v7 = a1;
    do
    {
      *v7 = v6;
      v6 = *++v5;
      ++v3;
      ++v7;
    }
    while ( v6 != 0 );
  }
  a1[v3] = 0;
  return 1;
}
