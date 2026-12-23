__int64 __fastcall sub_180203ED0(BYTE *a1, signed int a2)
{
  __int64 result; // rax

  if ( a2 == 0 )
    return 0;
  result = sub_180203DC0(a1, a2);
  if ( (_DWORD)result != 0 )
    return sub_180203AD0((__int64)a1, a2);
  return result;
}
