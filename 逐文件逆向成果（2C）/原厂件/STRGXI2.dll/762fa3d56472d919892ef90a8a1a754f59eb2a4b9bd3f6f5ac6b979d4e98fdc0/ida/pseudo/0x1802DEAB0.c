__int64 __fastcall sub_1802DEAB0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+28h] [rbp-20h]
  __int64 v3; // [rsp+30h] [rbp-18h]

  v2 = *a1 - 24;
  v3 = *(_QWORD *)v2;
  result = v2;
  if ( *(_DWORD *)(v2 + 8) != 0 )
  {
    if ( *(int *)(v2 + 16) >= 0 )
    {
      sub_1802E80F0(v2);
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) + 24;
      *a1 = result;
    }
    else
    {
      return sub_1802E87B0(a1, 0);
    }
  }
  return result;
}
