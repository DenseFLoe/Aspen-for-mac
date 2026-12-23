__int64 __fastcall sub_1803285D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned int)sub_180329480(a2, a1) != 0 )
    sub_180329250(a2, a1);
  result = sub_180329480(a3, a2);
  if ( (_DWORD)result != 0 )
  {
    sub_180329250(a3, a2);
    result = sub_180329480(a2, a1);
    if ( (_DWORD)result != 0 )
      return sub_180329250(a2, a1);
  }
  return result;
}
