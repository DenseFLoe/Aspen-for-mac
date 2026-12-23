int __cdecl rand_s(_DWORD *a1)
{
  if ( a1 != nullptr )
  {
    *a1 = 0;
    if ( (unsigned __int8)__acrt_RtlGenRandom(a1, 4) != 0 )
    {
      return 0;
    }
    else
    {
      *_errno() = 12;
      return *_errno();
    }
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
