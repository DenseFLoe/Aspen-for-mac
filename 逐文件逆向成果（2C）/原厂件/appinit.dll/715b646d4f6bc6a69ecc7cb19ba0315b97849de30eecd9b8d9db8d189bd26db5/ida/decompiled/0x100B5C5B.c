int __cdecl sub_100B5C5B(_DWORD *a1, char *Src, size_t Size)
{
  if ( a1 == nullptr || Src == nullptr || Size == 0 || (unsigned int)(*a1 - 1) > 1 )
    return -2;
  sub_10018D37(a1 + 1, Src, Size);
  return 0;
}
