__int64 __fastcall sub_180074D00(__int64 a1, int a2)
{
  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  *(_DWORD *)(sub_180024DB0(a1) + 36) = a2;
  return 0;
}
