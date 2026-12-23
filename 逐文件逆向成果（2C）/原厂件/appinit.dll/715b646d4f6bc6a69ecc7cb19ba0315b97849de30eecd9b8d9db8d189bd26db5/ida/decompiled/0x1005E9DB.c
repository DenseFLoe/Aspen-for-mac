int __cdecl sub_1005E9DB(void *a1, char *Str, int a3, int a4)
{
  void *v4; // ecx
  int result; // eax
  void *Src; // [esp+0h] [ebp-4h] BYREF

  Src = v4;
  if ( Str == nullptr || a3 < 0 || a1 == nullptr )
    return 15;
  if ( a3 != 1 )
    return 16;
  result = sub_1005E212(Str, &Src, a4);
  if ( result == 0 )
  {
    memmove(a1, Src, 0xE88u);
    free(Src);
    return 0;
  }
  return result;
}
