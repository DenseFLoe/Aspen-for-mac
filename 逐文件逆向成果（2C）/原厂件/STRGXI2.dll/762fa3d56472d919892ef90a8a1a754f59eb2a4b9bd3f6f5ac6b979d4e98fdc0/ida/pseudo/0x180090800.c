__int64 __fastcall sub_180090800(int *a1, int a2, _DWORD *a3)
{
  __int64 v6; // rax

  *a3 = 0;
  if ( a1 == nullptr )
    return 11;
  v6 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  if ( v6 != 0 )
    return sub_180082480(v6, a2, a3);
  else
    return 9;
}
