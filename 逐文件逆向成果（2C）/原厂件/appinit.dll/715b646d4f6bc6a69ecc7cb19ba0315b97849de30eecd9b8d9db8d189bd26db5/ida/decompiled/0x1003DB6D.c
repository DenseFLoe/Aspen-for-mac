_DWORD *__cdecl sub_1003DB6D(unsigned int a1)
{
  _DWORD *result; // eax

  sub_100149D8(2, off_10405CA8[0], 10518, "Entered...");
  result = (_DWORD *)a1;
  if ( a1 <= 0x7CF )
  {
    result = *(&dword_105134A8 + a1);
    if ( result != nullptr )
    {
      result += 5048;
      if ( *result != 0 )
        return (_DWORD *)sub_1008055A(result);
    }
  }
  return result;
}
