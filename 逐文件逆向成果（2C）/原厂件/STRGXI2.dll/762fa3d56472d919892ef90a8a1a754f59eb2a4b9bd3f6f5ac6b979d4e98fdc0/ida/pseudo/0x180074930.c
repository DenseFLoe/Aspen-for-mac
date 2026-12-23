__int64 __fastcall sub_180074930(__int64 a1, int a2)
{
  __int64 v4; // rax

  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  v4 = sub_180024DB0(a1);
  *(_DWORD *)(v4 + 36) -= a2;
  return 0;
}
