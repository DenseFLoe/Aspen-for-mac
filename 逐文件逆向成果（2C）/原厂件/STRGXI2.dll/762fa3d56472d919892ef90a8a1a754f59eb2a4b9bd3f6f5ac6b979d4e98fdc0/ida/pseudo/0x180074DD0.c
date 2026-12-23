__int64 __fastcall sub_180074DD0(int a1)
{
  unsigned int v1; // edx
  _DWORD *v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r10
  _DWORD *i; // r8

  v1 = 0;
  v2 = (_DWORD *)qword_18056F5A0[a1];
  if ( v2 == nullptr || *(_QWORD *)v2 == 0 )
    return 0;
  v3 = 1;
  v4 = v2[2] - 1;
  if ( v4 < 1 )
    return v1;
  for ( i = (_DWORD *)(*(_QWORD *)v2 + 140LL); v1 <= -1 - *i; i += 28 )
  {
    ++v3;
    v1 += *i;
    if ( v3 > v4 )
      return v1;
  }
  return 0xFFFFFFFFLL;
}
