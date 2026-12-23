int __cdecl sub_10060E73(int a1, int a2, int a3)
{
  int result; // eax
  int v4; // edi

  if ( a3 == 0 )
    return 194;
  if ( sub_10060EDD(a1, a2, a3) == 1 )
    return -2;
  v4 = *(_DWORD *)(*(_DWORD *)(a3 + 4) + 8);
  result = sub_100610E3(a1, a2, *(void **)(a3 + 4), *(_DWORD *)(a3 + 36));
  if ( result == 0 )
  {
    --*(_DWORD *)(a3 + 16);
    if ( v4 != 0 )
    {
      *(_DWORD *)(a3 + 12) = v4;
      *(_DWORD *)(a3 + 4) = v4;
      *(_DWORD *)(v4 + 4) = 0;
    }
    else
    {
      *(_DWORD *)(a3 + 12) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 4) = 0;
    }
    return 0;
  }
  return result;
}
