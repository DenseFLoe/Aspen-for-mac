__int64 __fastcall sub_1801B61F0(int *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( a1 == nullptr )
    return 11;
  v4 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v5 = v4;
  if ( v4 == 0 )
    return 9;
  result = sub_1801EC280(v4, a2, 0);
  if ( (_DWORD)result == 0 )
    return sub_1801EBE00(v5);
  return result;
}
