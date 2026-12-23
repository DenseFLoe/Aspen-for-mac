BOOL __cdecl sub_1014F160(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  char *v6; // eax
  int v7; // esi
  int v8; // edi
  int v9; // eax
  int v10; // ecx
  int v12; // eax
  int v13; // ecx

  v5 = *(_DWORD *)(a2 + 24);
  v6 = sub_10142DB0(**(_DWORD **)(a2 + 12));
  if ( a5 == 1 )
  {
    if ( v5 == 0 || *(_DWORD *)(v5 + 60) == 0 )
      return sub_10148E40(a1, (int)"%*s<INVALID PRIVATE KEY>\n", a3, Default) > 0;
    v7 = a3;
    v8 = a1;
    if ( sub_10148E40(a1, (int)"%*s%s Private-Key:\n", a3, Default, v6) <= 0
      || sub_10148E40(a1, (int)"%*spriv:\n", a3, Default) <= 0 )
    {
      return false;
    }
    v9 = **(_DWORD **)(a2 + 12);
    if ( v9 == 1034 || v9 == 1087 )
      v10 = 32;
    else
      v10 = (v9 != 1035) + 56;
    if ( sub_1016CF70(a1, *(_DWORD *)(v5 + 60), v10, a3 + 4) == 0 )
      return false;
  }
  else
  {
    if ( v5 == 0 )
      return sub_10148E40(a1, (int)"%*s<INVALID PUBLIC KEY>\n", a3, Default) > 0;
    v7 = a3;
    v8 = a1;
    if ( sub_10148E40(a1, (int)"%*s%s Public-Key:\n", a3, Default, v6) <= 0 )
      return false;
  }
  if ( sub_10148E40(v8, (int)"%*spub:\n", v7, Default) <= 0 )
    return false;
  v12 = **(_DWORD **)(a2 + 12);
  if ( v12 == 1034 || v12 == 1087 )
    v13 = 32;
  else
    v13 = (v12 != 1035) + 56;
  return sub_1016CF70(v8, v5, v13, v7 + 4) != 0;
}
