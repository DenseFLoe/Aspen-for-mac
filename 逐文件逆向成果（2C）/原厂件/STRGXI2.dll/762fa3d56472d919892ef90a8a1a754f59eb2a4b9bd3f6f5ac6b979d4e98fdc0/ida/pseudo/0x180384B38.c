__int64 __fastcall GetTableIndexFromLocaleName(__int64 a1)
{
  int v2; // edi
  int v3; // esi
  __int64 v4; // rbx
  int v5; // eax

  v2 = 0;
  v3 = 227;
  while ( 1 )
  {
    v4 = (v3 + v2) / 2;
    v5 = _wcsnicmp_ascii(a1, (&off_1803FA370)[2 * v4], 85);
    if ( v5 == 0 )
      break;
    if ( v5 >= 0 )
      v2 = v4 + 1;
    else
      v3 = v4 - 1;
    if ( v2 > v3 )
      return 0xFFFFFFFFLL;
  }
  return *((unsigned int *)&off_1803FA370 + 4 * v4 + 2);
}
