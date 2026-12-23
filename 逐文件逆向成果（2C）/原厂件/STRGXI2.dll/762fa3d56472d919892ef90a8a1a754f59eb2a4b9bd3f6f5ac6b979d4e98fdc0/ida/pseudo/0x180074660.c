__int64 __fastcall sub_180074660(__int64 *a1, const char *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  __int64 v12; // rdi
  __int64 v13; // rbx

  if ( sub_180024DA0(*a1) )
    return 0;
  v12 = *a1;
  if ( sub_180024DA0(*a1) )
    return 1;
  while ( 1 )
  {
    v13 = sub_180024DB0(v12);
    if ( strcmp((const char *)v13, a2) == 0
      && a3 == *(_DWORD *)(v13 + 32)
      && a4 == *(_DWORD *)(v13 + 36)
      && a5 == *(_DWORD *)(v13 + 44)
      && a6 == *(_DWORD *)(v13 + 40)
      && a7 == *(_DWORD *)(v13 + 52)
      && a8 == *(_DWORD *)(v13 + 56) )
    {
      break;
    }
    v12 = sub_180024DF0(v12);
    if ( sub_180024DA0(v12) )
      return 1;
  }
  sub_180024F90((__int64)a1, v13);
  free((void *)v13);
  return 0;
}
