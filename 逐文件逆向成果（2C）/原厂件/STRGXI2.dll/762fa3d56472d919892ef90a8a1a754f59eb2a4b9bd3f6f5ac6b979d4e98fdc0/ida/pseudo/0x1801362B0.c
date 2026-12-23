__int64 __fastcall sub_1801362B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a1 == 0 || a4 == 0 )
    return 3501;
  result = sub_180136F20(a1, 1, a2);
  if ( (_DWORD)result == 0 )
    return sub_180136F20(a1, 0, a3);
  return result;
}
