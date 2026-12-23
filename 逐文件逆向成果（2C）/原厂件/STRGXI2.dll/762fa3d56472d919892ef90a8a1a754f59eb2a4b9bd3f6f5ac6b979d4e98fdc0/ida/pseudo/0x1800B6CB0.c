_QWORD *sub_1800B6CB0()
{
  _QWORD *result; // rax
  __int64 i; // rcx

  result = sub_180025470(0x2000u);
  qword_18052ECA8 = result;
  if ( result != nullptr )
  {
    for ( i = 128; i != 0; --i )
    {
      *result = 0;
      result[1] = 0;
      result[2] = 0;
      result += 8;
      *(result - 5) = 0;
      *(result - 4) = 0;
      *(result - 3) = 0;
      *(result - 2) = 0;
      *(result - 1) = 0;
    }
  }
  return result;
}
