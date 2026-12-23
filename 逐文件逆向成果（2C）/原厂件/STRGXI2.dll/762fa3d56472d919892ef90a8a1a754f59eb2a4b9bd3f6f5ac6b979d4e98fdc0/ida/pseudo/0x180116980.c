__int64 __fastcall sub_180116980(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // r8
  int v4; // edx
  int v5; // r10d
  __int64 v6; // rdx

  if ( a1 == 0 )
    return 3501;
  v3 = *(_DWORD **)a1;
  if ( *(_QWORD *)a1 == 0 || a2 == nullptr || *a2 != 0 )
    return 3501;
  v4 = *(_DWORD *)(a1 + 8);
  if ( (unsigned int)(v4 - 500) <= 1 || (unsigned int)(v4 - 9) <= 1 || (unsigned int)(v4 - 1000) <= 2 || v4 == 750 )
    return 0;
  v5 = *(_DWORD *)(a1 + 56);
  if ( v5 == *v3
    && *(_DWORD *)(a1 + 60) == v3[1]
    && *(_DWORD *)(a1 + 64) == v3[2]
    && *(_DWORD *)(a1 + 68) == v3[3]
    && *(_DWORD *)(a1 + 72) == -1 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( v6 != 0 )
    {
      *a2 = v6;
      return 0;
    }
  }
  if ( *(_QWORD *)(a1 + 48) != 0
    || v5 != 0
    || *(_DWORD *)(a1 + 60) != 0
    || *(_DWORD *)(a1 + 64) != 0
    || *(_DWORD *)(a1 + 68) != 0
    || *(_DWORD *)(a1 + 72) != 0 )
  {
    return 3524;
  }
  else
  {
    return 3523;
  }
}
