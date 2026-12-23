int __cdecl _execute_onexit_table(_onexit_table_t *Table)
{
  int v2; // [esp+0h] [ebp-10h] BYREF
  _onexit_table_t **p_Table; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF

  p_Table = &Table;
  v4 = 2;
  v2 = 2;
  return __crt_seh_guarded_call<int>::operator()<<lambda_69a2805e680e0e292e8ba93315fe43a8>,<lambda_f03950bc5685219e0bcd2087efbe011e> &,<lambda_03fcd07e894ec930e3f35da366ca99d6>>(
           &v2,
           (int)&p_Table,
           &v4);
}
