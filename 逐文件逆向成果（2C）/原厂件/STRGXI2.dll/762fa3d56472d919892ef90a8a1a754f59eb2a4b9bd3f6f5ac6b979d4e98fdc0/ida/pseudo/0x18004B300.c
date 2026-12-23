__time64_t sub_18004B300()
{
  __time64_t result; // rax

  result = j__time64(nullptr);
  if ( result < 0 )
    return -1;
  if ( qword_1804FA5C8 != 0 )
    return qword_1804FA5C8;
  qword_1804FA5C8 = result;
  return result;
}
