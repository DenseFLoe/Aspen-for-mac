__int64 __fastcall sub_180213DE0(unsigned int *a1)
{
  __int64 result; // rax

  result = a1[1311];
  if ( *(_QWORD *)(a1 + 1311) != -1 || a1[1313] != -1 || a1[1314] != -1 )
  {
    if ( (_DWORD)result == -1 )
      a1[1311] = 0;
    if ( a1[1312] == -1 )
      a1[1312] = 0;
    if ( a1[1313] == -1 )
      a1[1313] = 23;
    if ( a1[1314] == -1 )
      a1[1314] = 59;
  }
  return result;
}
