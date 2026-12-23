__int64 __fastcall sub_18017E390(BYTE *a1, signed int a2)
{
  __int64 result; // rax

  if ( a2 == 0 )
    return 0;
  result = sub_18017E280(a1, a2);
  if ( (_DWORD)result != 0 )
    return sub_18017DF90((__int64)a1, a2);
  return result;
}
