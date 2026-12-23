int __fastcall sub_180220C80(FILE *Stream)
{
  if ( Stream == nullptr )
    return 3501;
  fflush(Stream);
  return fclose(Stream);
}
