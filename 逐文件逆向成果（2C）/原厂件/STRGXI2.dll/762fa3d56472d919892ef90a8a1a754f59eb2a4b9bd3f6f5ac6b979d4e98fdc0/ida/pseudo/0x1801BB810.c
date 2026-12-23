__time64_t sub_1801BB810()
{
  __time64_t result; // rax

  result = j__time64_1(nullptr);
  if ( result < 0 )
    return -1;
  if ( qword_180559D20 != 0 )
    return qword_180559D20;
  qword_180559D20 = result;
  return result;
}
