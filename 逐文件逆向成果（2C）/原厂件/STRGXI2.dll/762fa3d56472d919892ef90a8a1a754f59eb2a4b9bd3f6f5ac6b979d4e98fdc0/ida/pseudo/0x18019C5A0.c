__int64 __fastcall sub_18019C5A0(unsigned int *a1, int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 result; // rax
  char *v10; // rdi
  __int64 *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  bool v14; // cc

  v7 = a2;
  sub_1801EC620(*a1);
  v8 = *a4;
  result = 0;
  qword_180557BE8 = 0;
  if ( v7 <= 1 )
  {
    *a5 = 0;
  }
  else
  {
    v10 = (char *)a4 - a3;
    v11 = (__int64 *)(a3 + 8);
    v12 = v7 - 1;
    do
    {
      v13 = *(__int64 *)((char *)v11 + (_QWORD)v10);
      v14 = v8 < v13;
      if ( v8 == v13 )
      {
        if ( *v11 < result )
          result = *v11;
        v14 = v8 < v13;
        qword_180557BE8 = result;
      }
      if ( v14 )
      {
        result = *v11;
        v8 = v13;
        qword_180557BE8 = *v11;
      }
      ++v11;
      --v12;
    }
    while ( v12 != 0 );
    *a5 = result;
    return 0;
  }
  return result;
}
