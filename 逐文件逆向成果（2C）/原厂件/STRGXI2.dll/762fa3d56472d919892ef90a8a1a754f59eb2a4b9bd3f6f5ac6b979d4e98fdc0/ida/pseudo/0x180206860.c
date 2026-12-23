__int64 __fastcall sub_180206860(__int64 a1, int a2, _QWORD *a3, void *a4, unsigned int a5)
{
  FILE *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v11; // r15d
  __int64 result; // rax
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax

  if ( a1 == 0 )
    return 3501;
  v8 = *(FILE **)a1;
  if ( v8 == nullptr || a2 < 0 || a3 == nullptr )
    return 3501;
  v9 = *(_DWORD *)(a1 + 56);
  v11 = 0;
  if ( a4 == nullptr )
    a5 = 0;
  if ( a5 < v9 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 3510;
  v13 = *(_DWORD *)(a1 + 16) + a2 * (v9 + 40);
  v14 = fileno(v8);
  if ( lseek(v14, v13, 0) < 0 )
    return 3503;
  v15 = fileno(*(FILE **)a1);
  if ( read(v15, a3, 0x28u) != 40 )
    return 3503;
  if ( a5 != 0 )
  {
    v16 = fileno(*(FILE **)a1);
    if ( read(v16, a4, *(_DWORD *)(a1 + 56)) != *(_DWORD *)(a1 + 56) )
      return 3503;
  }
  result = sub_180206010(
             *(_DWORD *)(a1 + 48),
             (int)a1 + 20,
             16,
             (const void *)(a1 + 36),
             8,
             a3,
             (__int64)a4,
             *(_DWORD *)(a1 + 56));
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_1802062D0(*(unsigned int *)(a1 + 48), a3, (__int64)a4, *(_DWORD *)(a1 + 56)) != 1 )
      return 3511;
    return v11;
  }
  return result;
}
