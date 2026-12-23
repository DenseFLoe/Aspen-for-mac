__int64 __fastcall sub_180395CC8(_DWORD *a1)
{
  if ( a1 != nullptr )
  {
    *a1 = dword_180550988;
    return 0;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}
