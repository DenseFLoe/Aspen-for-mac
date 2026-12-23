FILE *sub_1005BB98()
{
  FILE *result; // eax

  sub_100149D8(2, off_10405E14[0], 101, "Entered");
  result = Stream;
  if ( Stream != nullptr )
  {
    result = (FILE *)fclose(Stream);
    Stream = nullptr;
  }
  dword_1051D820 = 0;
  dword_1051D824 = 0;
  return result;
}
