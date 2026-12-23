int __cdecl sub_1004CD7C(int a1, unsigned int a2)
{
  int v2; // esi
  unsigned int v4; // edi
  void *v5; // eax
  int v6; // [esp-Ch] [ebp-10h]

  v2 = a1;
  if ( a1 == 0 )
    return -2;
  v4 = a2;
  v6 = a2;
  *((_DWORD *)*(&dword_1054F360 + a2) + 1) = 1;
  *(_DWORD *)(v2 + 8) = sub_10043022(v6);
  *(_DWORD *)(v2 + 12) = 0;
  if ( sub_1003D7A0(v4, &a1) == 0 )
    *(_DWORD *)(v2 + 24) = a1;
  *(_DWORD *)(v2 + 28) = 0;
  *(_DWORD *)(v2 + 32) = 0;
  *(_DWORD *)(v2 + 16) = 0;
  *(_DWORD *)(v2 + 20) = 0;
  if ( sub_10044067(v4) != 0 && sub_10044715(v4) != 0 )
  {
    v5 = sub_10014645(0x50u);
    *(_DWORD *)(v2 + 100) = v5;
    if ( v5 == nullptr )
      return -2;
    memset(v5, 0, 0x50u);
    *(_DWORD *)(*(_DWORD *)(v2 + 100) + 76) = sub_10014645(0x68u);
    if ( *(_DWORD *)(*(_DWORD *)(v2 + 100) + 76) == 0 )
    {
      free(*(void **)(v2 + 100));
      return -2;
    }
    sub_100029F6((void *)(v2 + 36), "DefaultRnboTeamGrp", 64);
    memset(*(void **)(*(_DWORD *)(v2 + 100) + 76), 0, 0x68u);
  }
  else
  {
    *(_DWORD *)(v2 + 100) = 0;
    sub_100029F6((void *)(v2 + 36), "DefaultGrp", 64);
  }
  return 0;
}
