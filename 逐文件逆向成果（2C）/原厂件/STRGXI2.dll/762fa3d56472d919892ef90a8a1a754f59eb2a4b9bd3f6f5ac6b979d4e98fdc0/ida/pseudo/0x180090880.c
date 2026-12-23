__int64 __fastcall sub_180090880(int *a1, _DWORD *a2)
{
  __int64 v4; // rax

  *a2 = 0;
  if ( a1 == nullptr )
    return 11;
  v4 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  if ( v4 == 0 )
    return 9;
  sub_180082460(v4, a2);
  return 0;
}
