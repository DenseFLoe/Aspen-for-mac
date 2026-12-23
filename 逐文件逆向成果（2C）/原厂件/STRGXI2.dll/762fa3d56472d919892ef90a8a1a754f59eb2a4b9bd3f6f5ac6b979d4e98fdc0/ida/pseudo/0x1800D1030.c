__int64 __fastcall sub_1800D1030(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a3 == 0 )
    return 194;
  if ( (unsigned int)sub_1800D09B0(a1, a2, a3) != 0 )
    return 0;
  while ( 1 )
  {
    result = sub_1800D0E60(a1, a2, a3);
    if ( (_DWORD)result != 0 )
      break;
    if ( (unsigned int)sub_1800D09B0(a1, a2, a3) != 0 )
      return 0;
  }
  return result;
}
