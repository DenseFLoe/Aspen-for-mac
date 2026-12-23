char *__cdecl sub_100F4720(char *Src, size_t Size, size_t a3)
{
  void *v4; // eax
  void *v5; // ebx

  if ( Src == nullptr )
  {
    if ( off_1040BF5C != nullptr && (char *)off_1040BF5C != (char *)sub_100F45E0 )
      return (char *)off_1040BF5C(a3);
    if ( a3 != 0 )
    {
      dword_1040BF58 = 0;
      return (char *)malloc(a3);
    }
    return nullptr;
  }
  if ( a3 == 0 )
  {
    sub_100F46D0(Src, Size);
    return nullptr;
  }
  if ( a3 >= Size )
  {
    if ( off_1040BF5C == nullptr || (char *)off_1040BF5C == (char *)sub_100F45E0 )
    {
      dword_1040BF58 = 0;
      v4 = malloc(a3);
    }
    else
    {
      v4 = (void *)off_1040BF5C(a3);
    }
    v5 = v4;
    if ( v4 != nullptr )
    {
      memmove(v4, Src, Size);
      sub_100F46D0(Src, Size);
    }
    return (char *)v5;
  }
  else
  {
    sub_10141B90(&Src[a3], Size - a3);
    return Src;
  }
}
