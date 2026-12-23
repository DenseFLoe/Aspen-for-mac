_DWORD *__stdcall sub_10200570(unsigned int a1)
{
  size_t v1; // eax
  void *v2; // eax
  void *v3; // ecx
  _DWORD *result; // eax

  if ( a1 <= 0xAAAAAAA )
  {
    v1 = 24 * a1;
    if ( 24 * a1 < 0x1000 )
    {
      if ( v1 != 0 )
        return operator new(v1);
      else
        return nullptr;
    }
    if ( v1 + 35 >= v1 )
    {
      v2 = operator new(v1 + 35);
      v3 = v2;
      if ( v2 == nullptr )
        _invalid_parameter_noinfo_noreturn();
      result = (_DWORD *)(((unsigned int)v2 + 35) & 0xFFFFFFE0);
      *(result - 1) = v3;
      return result;
    }
  }
  __scrt_throw_std_bad_array_new_length();
}
