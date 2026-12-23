__int64 __fastcall std::_System_error_category::default_error_condition(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax

  if ( sub_180344B4C(a3) != 0 )
    v3 = sub_18028E810();
  else
    v3 = sub_18028FC70();
  unknown_libname_170(a2, a3, v3);
  return a2;
}
