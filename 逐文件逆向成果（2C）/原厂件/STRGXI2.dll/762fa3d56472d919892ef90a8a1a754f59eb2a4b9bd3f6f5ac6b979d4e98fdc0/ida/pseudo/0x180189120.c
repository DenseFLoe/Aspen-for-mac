__int64 __fastcall sub_180189120(int a1)
{
  __int64 result; // rax

  LODWORD(result) = sub_180197300(8);
  if ( (_DWORD)result != 0 && (_DWORD)result != 3529 )
    return sub_1801885E0(result);
  result = sub_180195AE0(14, 0, 8, a1, 0);
  if ( (_DWORD)result != 0 )
    return sub_1801885E0(result);
  return result;
}
