__int64 __fastcall sub_180065B20(unsigned int a1, char *a2)
{
  __int64 v3; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx

  if ( a1 > 0x7CF )
    return 2501;
  v3 = qword_1804FC650[a1];
  if ( v3 == 0 )
    return 2502;
  v5 = (__int64 *)(v3 + 28072);
  if ( sub_180024DA0(*v5) )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = sub_180024DB0(*v5);
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 40) + 27456LL) == 2 )
      break;
    v7 = *v5;
    v8 = *(_QWORD *)(v7 + 8);
    v5 = (__int64 *)(v7 + 8);
    if ( sub_180024DA0(v8) )
      return 0xFFFFFFFFLL;
  }
  strncpy(a2, (const char *)v6, 0x11u);
  a2[18] = 0;
  return 0;
}
