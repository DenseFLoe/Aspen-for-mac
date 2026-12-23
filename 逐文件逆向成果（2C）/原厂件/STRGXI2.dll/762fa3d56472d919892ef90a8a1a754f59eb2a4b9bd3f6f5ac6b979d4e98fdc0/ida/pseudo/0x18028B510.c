Concurrency::details::_Condition_variable *__fastcall sub_18028B510(Concurrency::details::_Condition_variable *a1)
{
  Concurrency::details::_Condition_variable::~_Condition_variable(a1);
  *(_DWORD *)a1 = 72;
  if ( (int)sub_18028C820(a1) < 0 )
  {
    byte_1804EDDE0 = 1;
    *(_DWORD *)a1 = 0;
  }
  return a1;
}
