__int64 __fastcall sub_180385678(_QWORD *a1)
{
  if ( a1 != nullptr && qword_18054FE58 != 0 )
  {
    *a1 = qword_18054FE58;
    return 0;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}
