__int64 __fastcall sub_1802069C0(__int64 a1, int a2, _QWORD *a3, __int64 a4)
{
  FILE *v7; // rcx
  int v9; // ebx
  int v10; // eax
  int v11; // eax

  if ( a1 == 0 )
    return 3501;
  v7 = *(FILE **)a1;
  if ( v7 == nullptr || a2 < 0 || a3 == nullptr )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 3510;
  v9 = *(_DWORD *)(a1 + 16) + a2 * (*(_DWORD *)(a1 + 56) + 40);
  v10 = fileno(v7);
  if ( lseek(v10, v9, 0) >= 0 && (v11 = fileno(*(FILE **)a1), read(v11, a3, 0x28u) == 40) )
    return sub_180206010(
             *(_DWORD *)(a1 + 48),
             (int)a1 + 20,
             16,
             (const void *)(a1 + 36),
             8,
             a3,
             a4,
             *(_DWORD *)(a1 + 56));
  else
    return 3503;
}
