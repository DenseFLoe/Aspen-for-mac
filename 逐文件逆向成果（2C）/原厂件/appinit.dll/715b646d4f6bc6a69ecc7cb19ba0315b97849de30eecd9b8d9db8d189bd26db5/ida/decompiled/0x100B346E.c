int __cdecl sub_100B346E(FILE *Stream)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx

  if ( Stream == nullptr )
    return 0;
  v2 = _fileno(Stream);
  v3 = _filelength(v2);
  v4 = 0;
  if ( v3 != -1 )
    return v3;
  return v4;
}
