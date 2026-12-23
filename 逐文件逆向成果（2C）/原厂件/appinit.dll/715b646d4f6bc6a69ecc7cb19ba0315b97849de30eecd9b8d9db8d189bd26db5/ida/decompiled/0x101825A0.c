int sub_101825A0()
{
  int result; // eax
  void *v1; // esi

  if ( (sub_10148040(&dword_1053E410, (void (*)(void))sub_10182BA0) ? dword_1053E418 : 0) == 0 )
    return 0;
  v1 = sub_10147F70(&dword_1053E420);
  if ( v1 == nullptr )
  {
    result = sub_10154520(4);
    if ( result == 0 )
      return result;
    v1 = (void *)sub_10182C00(dword_1053E41C);
    sub_10148090(&dword_1053E420, v1);
  }
  return (int)v1;
}
