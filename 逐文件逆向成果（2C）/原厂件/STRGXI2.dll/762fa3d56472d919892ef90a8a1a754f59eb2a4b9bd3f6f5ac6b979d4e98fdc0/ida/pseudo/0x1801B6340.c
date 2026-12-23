__int64 __fastcall sub_1801B6340(int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v6; // rax

  *a3 = 0;
  if ( a1 == nullptr )
    return 11;
  v6 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  if ( v6 != 0 )
    return sub_1801EC070(v6, a2, a3);
  else
    return 9;
}
