__int64 __fastcall sub_18009A360(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v7; // ebp
  __int64 i; // rdi

  v5 = 0;
  result = sub_18009AEB0(a1, a2, a3, a4, a5, 0, 0);
  v7 = result;
  if ( (_DWORD)result == 0 && a5 != 0 )
  {
    if ( *(_QWORD *)a5 != 0 )
    {
      *(_DWORD *)(*(_QWORD *)a5 + 4760LL) = 0;
      for ( i = 7; i != 0; --i )
      {
        sub_180115530(v5 + *(_QWORD *)a5 + 2472LL, 17);
        v5 += 17;
      }
      *(_DWORD *)(*(_QWORD *)a5 + 5248LL) = 5256;
    }
    return v7;
  }
  return result;
}
