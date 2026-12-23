char *__cdecl sub_101553D0(unsigned int a1)
{
  if ( a1 > 0xF )
  {
    sub_100F7360(15, 113, 7, (int)"crypto\\ex_data.c", 55);
  }
  else
  {
    if ( (sub_10148040(&dword_1053E14C, (void (*)(void))sub_101553A0) ? dword_1053E150 : 0) == 0 )
    {
      sub_100F7360(15, 113, 65, (int)"crypto\\ex_data.c", 60);
      return nullptr;
    }
    if ( dword_1053E148 != nullptr )
    {
      sub_10148030(dword_1053E148);
      return (char *)&unk_1053E158 + 4 * a1;
    }
  }
  return nullptr;
}
