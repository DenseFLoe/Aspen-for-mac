__int64 __fastcall sub_180045BC0(int a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v5; // rax
  void *v6; // rcx

  v2 = sub_180009B10();
  v3 = (_QWORD *)v2;
  if ( v2 == 0 )
    return 0;
  if ( *(_DWORD *)v2 == a1 )
  {
    if ( (unsigned int)sub_180009BA0(*(_QWORD *)(v2 + 144)) != 0 )
    {
      free(v3);
      return sub_180009B10();
    }
    return 0;
  }
  if ( *(_QWORD *)(v2 + 144) == 0 )
    return 0;
  while ( 1 )
  {
    v5 = v3[18];
    if ( *(_DWORD *)v5 == a1 )
      break;
    v3 = (_QWORD *)v3[18];
    if ( v5 == 0 || *(_QWORD *)(v5 + 144) == 0 )
      return 0;
  }
  v6 = (void *)v3[18];
  v3[18] = *(_QWORD *)(v5 + 144);
  if ( v6 != nullptr )
    free(v6);
  return v3[18];
}
