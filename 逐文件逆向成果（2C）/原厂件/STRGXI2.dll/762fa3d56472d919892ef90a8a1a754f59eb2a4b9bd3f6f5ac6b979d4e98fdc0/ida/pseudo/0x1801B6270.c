__int64 __fastcall sub_1801B6270(int *a1, _BYTE *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  char v8; // [rsp+20h] [rbp-8h]

  if ( a2 == nullptr )
    return 11;
  *a2 = 0;
  if ( a1 == nullptr )
    return 11;
  v6 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v7 = v6;
  if ( v6 == 0 )
    return 9;
  if ( a3 != 0 )
  {
    result = sub_1801EC0C0(v6, 0, a2, a3);
    if ( (_DWORD)result == 0 )
      return sub_1801EBE70(v7, 1);
  }
  else
  {
    sub_1801EBB00(v6, (int)&off_1804E4690, 11, 2, v8);
    return 11;
  }
  return result;
}
