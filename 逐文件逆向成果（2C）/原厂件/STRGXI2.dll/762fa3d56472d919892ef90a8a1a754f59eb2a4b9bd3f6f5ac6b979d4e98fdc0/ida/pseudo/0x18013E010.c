int __fastcall sub_18013E010(FILE *Stream)
{
  if ( Stream == nullptr )
    return 3501;
  fflush(Stream);
  return fclose(Stream);
}
