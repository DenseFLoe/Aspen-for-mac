__int64 __fastcall sub_18018B150(int a1, __int64 i)
{
  __int64 result; // rax

  result = 1;
  if ( (int)i > 0 )
  {
    for ( i = (unsigned int)i; i != 0; --i )
      result = (unsigned int)(a1 * result);
  }
  return result;
}
