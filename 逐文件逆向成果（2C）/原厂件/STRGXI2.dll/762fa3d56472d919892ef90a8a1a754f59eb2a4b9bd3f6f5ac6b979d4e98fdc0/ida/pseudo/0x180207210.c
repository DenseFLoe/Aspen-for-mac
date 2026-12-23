__int64 __fastcall sub_180207210(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a1 == 0 || a4 == 0 )
    return 3501;
  result = sub_180207E80(a1, 1, a2);
  if ( (_DWORD)result == 0 )
    return sub_180207E80(a1, 0, a3);
  return result;
}
