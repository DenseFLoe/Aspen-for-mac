__int64 __fastcall sub_180202E40(int *a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = sub_1801ED480(a1, a2);
  if ( (_DWORD)result == 0 )
    return sub_1801ED520(a1, a3);
  return result;
}
