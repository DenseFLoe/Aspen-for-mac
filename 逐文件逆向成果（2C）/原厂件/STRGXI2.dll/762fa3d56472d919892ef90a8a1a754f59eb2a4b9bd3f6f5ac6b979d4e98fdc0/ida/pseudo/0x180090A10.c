__int64 __fastcall sub_180090A10(const char *a1, FILE *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = fputs(a1, a2);
  v3 = 0;
  if ( v2 == -1 )
    return 11;
  return v3;
}
