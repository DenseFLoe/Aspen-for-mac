int __cdecl sub_100EABA0(FILE *Stream)
{
  if ( Stream == nullptr )
    return 3501;
  fflush(Stream);
  return fclose(Stream);
}
