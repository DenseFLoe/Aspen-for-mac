__int64 __fastcall sub_180206E10(__int64 a1, int a2)
{
  FILE *v3; // rcx
  int v5; // ebx
  int v6; // eax

  if ( a1 == 0 )
    return 3501;
  v3 = *(FILE **)a1;
  if ( v3 == nullptr || a2 < 0 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 3608;
  v5 = *(_DWORD *)(a1 + 16) + a2 * (*(_DWORD *)(a1 + 56) + 40);
  v6 = fileno(v3);
  if ( lseek(v6, v5, 0) >= 0 )
    return sub_180206380(
             *(FILE **)a1,
             (int)a1 + 20,
             16,
             (const void *)(a1 + 36),
             8,
             *(_DWORD *)(a1 + 48),
             *(_DWORD *)(a1 + 56));
  else
    return 3504;
}
