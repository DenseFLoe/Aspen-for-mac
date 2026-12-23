__int64 __fastcall sub_180063030(__int64 *a1, const char *a2, const char *a3, int a4, int a5)
{
  __int64 v9; // rdi
  const char *v10; // rax
  __int64 v11; // rbx

  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 0xFFFFFFFFLL;
  v9 = *a1;
  if ( sub_180024DA0(*a1) )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v10 = (const char *)sub_180024DB0(v9);
    v11 = (__int64)v10;
    if ( v10 != nullptr
      && strncmp(v10, a2, 0x40u) == 0
      && strncmp((const char *)(v11 + 65), a3, 0x40u) == 0
      && *(_DWORD *)(v11 + 132) == a4
      && *(_DWORD *)(v11 + 136) == a5 )
    {
      break;
    }
    v9 = sub_180024DF0(v9);
    if ( sub_180024DA0(v9) )
      return 0xFFFFFFFFLL;
  }
  sub_180024F90((__int64)a1, v11);
  free((void *)v11);
  return 0;
}
