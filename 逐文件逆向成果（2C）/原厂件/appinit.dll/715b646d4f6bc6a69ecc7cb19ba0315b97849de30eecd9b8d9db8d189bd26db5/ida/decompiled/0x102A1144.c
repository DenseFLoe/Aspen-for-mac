char sub_102A1144()
{
  if ( (unsigned __int8)sub_102A11DB() != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
