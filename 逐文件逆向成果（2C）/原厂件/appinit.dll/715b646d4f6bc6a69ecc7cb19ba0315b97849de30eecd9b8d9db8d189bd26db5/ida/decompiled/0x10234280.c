void *__cdecl sub_10234280(int a1)
{
  void *v1; // ecx
  void *result; // eax
  void *Src; // [esp+0h] [ebp-4h] BYREF

  Src = v1;
  dword_103D734C = nullptr;
  Size = 32;
  if ( byte_103D7350 != 0 )
    result = (void *)a1;
  else
    result = (void *)sub_10244AF0(a1, Size);
  Src = result;
  if ( result != nullptr )
  {
    result = malloc(Size);
    dword_103D734C = result;
    if ( result != nullptr )
      result = memmove(dword_103D734C, Src, Size);
  }
  if ( byte_103D7350 == 0 )
    return (void *)sub_1023EE40((int)&Src, Size);
  return result;
}
