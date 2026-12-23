__int64 __fastcall sub_1801E0000(__int64 a1, signed int a2)
{
  __int64 result; // rax

  if ( a2 == 0 )
    return 0;
  result = sub_1801DFF00(a1, a2);
  if ( (_DWORD)result != 0 )
    return sub_1801DFCD0(a1, a2);
  return result;
}
