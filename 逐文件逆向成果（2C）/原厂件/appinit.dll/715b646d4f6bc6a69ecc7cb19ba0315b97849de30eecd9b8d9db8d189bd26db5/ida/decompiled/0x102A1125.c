char sub_102A1125()
{
  if ( (unsigned __int8)sub_102A11A1() != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
