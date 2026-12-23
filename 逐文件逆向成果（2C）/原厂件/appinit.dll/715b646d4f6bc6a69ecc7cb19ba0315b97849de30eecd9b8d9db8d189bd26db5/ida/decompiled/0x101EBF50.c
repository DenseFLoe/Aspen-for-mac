BOOL __cdecl sub_101EBF50(int a1, int a2, int a3, int a4)
{
  unsigned int v5; // eax
  char *v6; // ebp
  const char *v7; // ecx
  const char *v8; // eax
  const char *v9; // eax
  const char *v10; // [esp-20h] [ebp-A4h]
  char Block[128]; // [esp+4h] [ebp-80h] BYREF

  if ( a2 == 0 || *(_DWORD *)a2 == 0 && *(_DWORD *)(a2 + 8) == 0 && *(_DWORD *)(a2 + 4) == 0 )
    return false;
  if ( sub_10148E40(a3, (int)"%*snamingAuthority: ", a4, Default) <= 0 )
    return false;
  if ( *(_DWORD *)a2 != 0 )
  {
    v5 = sub_10142F80(*(_DWORD *)a2);
    v6 = sub_10142DB0(v5);
    if ( sub_10148E40(a3, (int)"%*s  admissionAuthorityId: ", a4, Default) <= 0 )
      return false;
    sub_10143040(Block, 128, *(_DWORD *)a2, 1);
    v7 = Default;
    v8 = ")";
    if ( v6 == nullptr )
      v8 = Default;
    v10 = v8;
    v9 = " (";
    if ( v6 != nullptr )
      v7 = v6;
    else
      v9 = Default;
    if ( sub_10148E40(a3, (int)"%s%s%s%s\n", v7, v9, Block, v10) <= 0 )
      return false;
  }
  return (*(_DWORD *)(a2 + 8) == 0
       || sub_10148E40(a3, (int)"%*s  namingAuthorityText: ", a4, Default) > 0
       && sub_101DE510(a3, *(int **)(a2 + 8)) > 0
       && sub_10148E40(a3, (int)"\n") > 0)
      && (*(_DWORD *)(a2 + 4) == 0
       || sub_10148E40(a3, (int)"%*s  namingAuthorityUrl: ", a4, Default) > 0
       && sub_101DE510(a3, *(int **)(a2 + 4)) > 0
       && sub_10148E40(a3, (int)"\n") > 0);
}
