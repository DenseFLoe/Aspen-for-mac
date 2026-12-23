__int64 __fastcall sub_180343750(__int64 a1, __int64 a2, int a3, __int64 (__fastcall *a4)(__int64))
{
  int v4; // edi
  __int64 i; // rbx
  __int64 result; // rax

  v4 = a3;
  for ( i = a1 + a2 * a3; --v4 >= 0; result = a4(i) )
    i -= a2;
  return result;
}
