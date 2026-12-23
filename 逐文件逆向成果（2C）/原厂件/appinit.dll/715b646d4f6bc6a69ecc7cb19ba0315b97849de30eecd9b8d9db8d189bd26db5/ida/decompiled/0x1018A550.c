signed __int32 __cdecl sub_1018A550(_DWORD *a1, int a2, int a3)
{
  signed __int32 v3; // esi
  int v5; // ecx
  volatile signed __int32 *v6; // edx
  LPCRITICAL_SECTION *v7; // edi
  struct _RTL_CRITICAL_SECTION *v8; // eax

  v3 = -1;
  if ( *(_BYTE *)a3 != 1 && *(_BYTE *)a3 != 6 )
    return 0;
  v5 = *(_DWORD *)(a3 + 16);
  if ( v5 == 0 || (*(_BYTE *)(v5 + 4) & 1) == 0 )
    return 0;
  v6 = (volatile signed __int32 *)(*a1 + *(_DWORD *)(v5 + 8));
  v7 = (LPCRITICAL_SECTION *)(*a1 + *(_DWORD *)(v5 + 12));
  if ( a2 == -1 )
  {
    v3 = _InterlockedDecrement(v6);
    if ( v3 == 0 )
    {
      sub_10147FC0(*v7);
      *v7 = nullptr;
    }
  }
  else if ( a2 != 0 )
  {
    if ( a2 == 1 )
      return _InterlockedIncrement(v6);
  }
  else
  {
    v3 = 1;
    *v6 = 1;
    v8 = sub_10147FF0();
    *v7 = v8;
    if ( v8 == nullptr )
    {
      sub_100F7360(13, 233, 65, (int)"crypto\\asn1\\tasn_utl.c", 79);
      return -1;
    }
  }
  return v3;
}
