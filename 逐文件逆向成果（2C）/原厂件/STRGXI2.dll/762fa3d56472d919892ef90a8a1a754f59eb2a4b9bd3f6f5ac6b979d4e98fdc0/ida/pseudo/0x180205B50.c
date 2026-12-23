__int64 __fastcall sub_180205B50(FILE *a1)
{
  int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // ecx

  if ( a1 == nullptr )
    return 0;
  v2 = fileno(a1);
  v3 = filelength(v2);
  v4 = 0;
  if ( v3 != -1 )
    return v3;
  return v4;
}
