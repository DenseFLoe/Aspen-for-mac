int __stdcall sub_10263900(void *a1, unsigned int a2, void *Src, size_t Size)
{
  if ( a1 == nullptr || Src == nullptr || a2 == 0 || Size == 0 || Size > a2 )
    return 0;
  memmove(a1, Src, Size);
  return 1;
}
