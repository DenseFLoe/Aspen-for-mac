_DWORD *__stdcall sub_10200510(size_t Size)
{
  void *v1; // eax
  void *v2; // ecx
  _DWORD *result; // eax

  if ( Size < 0x1000 )
  {
    if ( Size != 0 )
      return operator new(Size);
    else
      return nullptr;
  }
  else
  {
    if ( Size + 35 < Size )
      __scrt_throw_std_bad_array_new_length();
    v1 = operator new(Size + 35);
    v2 = v1;
    if ( v1 == nullptr )
      _invalid_parameter_noinfo_noreturn();
    result = (_DWORD *)(((unsigned int)v1 + 35) & 0xFFFFFFE0);
    *(result - 1) = v2;
  }
  return result;
}
