int __cdecl sub_10051D65(char *Buffer, FILE *Stream)
{
  int v2; // eax
  int v3; // ecx

  v2 = fputs(Buffer, Stream);
  v3 = 0;
  if ( v2 == -1 )
    return 11;
  return v3;
}
