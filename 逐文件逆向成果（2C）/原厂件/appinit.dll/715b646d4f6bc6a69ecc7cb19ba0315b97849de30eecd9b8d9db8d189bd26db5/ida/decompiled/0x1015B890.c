void *sub_1015B890()
{
  void *v1; // esi

  if ( (sub_10148040(&dword_1053E1A8, (void (*)(void))sub_1015C210) ? dword_1053E1AC : 0) != 0 )
  {
    sub_10148030(dword_1054E134);
    v1 = dword_1053E19C;
    if ( dword_1053E19C != nullptr )
      ++*((_DWORD *)dword_1053E19C + 20);
    sub_101480B0(dword_1054E134);
    return v1;
  }
  else
  {
    sub_100F7360(38, 195, 65, (int)"crypto\\engine\\eng_list.c", 135);
    return nullptr;
  }
}
