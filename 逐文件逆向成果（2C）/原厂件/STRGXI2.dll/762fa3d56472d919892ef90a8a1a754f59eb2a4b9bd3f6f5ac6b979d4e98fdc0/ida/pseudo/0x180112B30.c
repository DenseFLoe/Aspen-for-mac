__int64 __fastcall sub_180112B30(unsigned __int8 *a1)
{
  __int64 result; // rax
  unsigned __int8 *i; // r8
  unsigned __int8 v3; // dl

  result = -1;
  do
    ++result;
  while ( a1[result] != 0 );
  for ( i = &a1[result - 1]; i > a1; ++a1 )
  {
    result = *i;
    v3 = *a1;
    --i;
    *a1 = result;
    i[1] = v3;
  }
  return result;
}
