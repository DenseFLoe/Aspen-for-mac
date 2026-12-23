__int64 __fastcall sub_180213790(_BYTE *a1)
{
  char *v1; // rbx

  v1 = a1;
  if ( *a1 == 0 )
    return 1;
  while ( isprint(*v1) != 0 )
  {
    if ( *++v1 == 0 )
      return 1;
  }
  return 0;
}
