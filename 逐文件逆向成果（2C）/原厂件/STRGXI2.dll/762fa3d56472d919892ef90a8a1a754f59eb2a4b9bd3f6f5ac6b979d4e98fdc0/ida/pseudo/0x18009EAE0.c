__int64 sub_18009EAE0()
{
  __int64 result; // rax

  sub_180025630(2u, off_1804A1C20[0], 101, aEntered_31);
  if ( Stream != nullptr )
  {
    fclose(Stream);
    result = 0;
    Stream = nullptr;
  }
  else
  {
    result = 0;
  }
  dword_180526B44 = 0;
  dword_180526B40 = 0;
  return result;
}
