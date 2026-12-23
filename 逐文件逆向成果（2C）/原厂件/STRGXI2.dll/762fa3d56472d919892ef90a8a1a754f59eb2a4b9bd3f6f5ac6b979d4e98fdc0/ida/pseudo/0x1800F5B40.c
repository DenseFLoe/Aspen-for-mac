__int64 __fastcall sub_1800F5B40(__int64 a1, signed int a2)
{
  __int64 result; // rax

  if ( a2 == 0 )
    return 0;
  result = sub_1800F5A40(a1, a2);
  if ( (_DWORD)result != 0 )
    return sub_1800F5810(a1, a2);
  return result;
}
