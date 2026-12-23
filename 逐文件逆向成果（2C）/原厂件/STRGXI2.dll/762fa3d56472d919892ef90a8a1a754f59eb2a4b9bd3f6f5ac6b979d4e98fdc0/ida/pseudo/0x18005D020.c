_QWORD *sub_18005D020()
{
  _QWORD *result; // rax
  __int64 i; // rcx

  result = qword_1804FC650;
  for ( i = 250; i != 0; --i )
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
  return result;
}
