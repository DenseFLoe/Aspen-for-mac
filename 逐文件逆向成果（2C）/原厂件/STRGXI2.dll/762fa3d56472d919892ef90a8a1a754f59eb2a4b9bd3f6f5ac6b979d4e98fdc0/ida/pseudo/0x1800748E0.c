__int64 __fastcall sub_1800748E0(__int64 a1, int a2)
{
  __int64 v4; // rdx
  unsigned int v5; // eax

  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  v4 = sub_180024DB0(a1);
  v5 = *(_DWORD *)(v4 + 36);
  if ( v5 < -1 - a2 )
    *(_DWORD *)(v4 + 36) = a2 + v5;
  else
    *(_DWORD *)(v4 + 36) = -1;
  return 0;
}
