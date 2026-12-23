__int64 __fastcall sub_1802E80F0(volatile signed __int32 *a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = _InterlockedDecrement(a1 + 4);
  result = (unsigned int)v1;
  if ( v1 <= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, a1);
  return result;
}
