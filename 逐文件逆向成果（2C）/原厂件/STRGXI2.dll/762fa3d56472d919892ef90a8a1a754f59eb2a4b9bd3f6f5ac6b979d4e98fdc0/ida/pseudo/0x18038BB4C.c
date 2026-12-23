__int64 __fastcall sub_18038BB4C(_DWORD *a1)
{
  if ( a1 != nullptr )
  {
    *a1 = dword_1804D7C90;
    return 0;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}
