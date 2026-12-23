int __cdecl sub_10207630(void *a1, size_t a2, void *Src, size_t Size)
{
  if ( Size == 0 )
    return sub_10204AD0(0);
  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return sub_10204AD0(22);
  }
  if ( Src != nullptr && a2 >= Size )
  {
    memmove(a1, Src, Size);
    return sub_10204AD0(0);
  }
  memset(a1, 0, a2);
  if ( Src == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return sub_10204AD0(22);
  }
  if ( a2 >= Size )
    return sub_10204AD0(22);
  *_errno() = 34;
  _invalid_parameter_noinfo();
  return sub_10204AD0(34);
}
