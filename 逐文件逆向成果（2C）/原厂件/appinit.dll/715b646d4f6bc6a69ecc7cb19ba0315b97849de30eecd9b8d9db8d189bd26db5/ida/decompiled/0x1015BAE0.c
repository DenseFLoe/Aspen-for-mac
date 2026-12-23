void *sub_1015BAE0()
{
  void *result; // eax
  void *i; // esi

  result = dword_1053E19C;
  for ( i = dword_1053E19C; dword_1053E19C != nullptr; i = dword_1053E19C )
  {
    sub_10148030(dword_1054E134);
    if ( sub_1015BB40(i) == 0 )
      sub_100F7360(38, 123, 110, (int)"crypto\\engine\\eng_list.c", 240);
    sub_101480B0(dword_1054E134);
    result = dword_1053E19C;
  }
  return result;
}
