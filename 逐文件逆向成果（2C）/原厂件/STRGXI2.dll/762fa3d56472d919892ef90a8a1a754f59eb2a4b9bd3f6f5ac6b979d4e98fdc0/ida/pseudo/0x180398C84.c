static char *__fastcall UnDecorator::UScore(enum Tokens a1)
{
  char *result; // rax

  result = off_1803FFAF0[a1];
  if ( (dword_1805508DC & 1) != 0 )
    result += 2;
  return result;
}
