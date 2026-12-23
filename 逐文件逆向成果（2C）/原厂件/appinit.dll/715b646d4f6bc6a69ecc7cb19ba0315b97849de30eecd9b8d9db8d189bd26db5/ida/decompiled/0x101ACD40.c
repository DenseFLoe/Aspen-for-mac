int __cdecl sub_101ACD40(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  int v6; // eax
  int (__cdecl *v7)(_DWORD *, _DWORD, _DWORD, int); // ecx
  int v8; // eax
  int (__cdecl *v9)(_DWORD *, _DWORD, _DWORD, int); // ecx

  if ( *(_DWORD *)(a4 + 20) == 0 )
    return 0;
  do
  {
    v6 = sub_10153680((_DWORD *)a1[9]);
    if ( sub_101643F0(a3[4], v6 - 1, -1, 0) == 0 )
    {
      sub_100F7360(16, 288, 3, (int)"crypto\\ec\\ec2_smpl.c", 702);
      return 0;
    }
  }
  while ( sub_101535C0(a3[4]) );
  v7 = *(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 152);
  if ( (v7 == nullptr || v7(a1, a3[4], a3[4], a5) != 0)
    && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, _DWORD, int))(*a1 + 136))(
         a1,
         a3[2],
         *(_DWORD *)(a4 + 8),
         a3[4],
         a5) != 0 )
  {
    do
    {
      v8 = sub_10153680((_DWORD *)a1[9]);
      if ( sub_101643F0(a2[3], v8 - 1, -1, 0) == 0 )
      {
        sub_100F7360(16, 288, 3, (int)"crypto\\ec\\ec2_smpl.c", 717);
        return 0;
      }
    }
    while ( sub_101535C0(a2[3]) );
    v9 = *(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 152);
    if ( (v9 == nullptr || v9(a1, a2[3], a2[3], a5) != 0)
      && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 140))(a1, a2[4], *(_DWORD *)(a4 + 8), a5) != 0
      && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 140))(a1, a2[2], a2[4], a5) != 0
      && sub_101AE9D0(a2[2], a2[2], a1[17]) != 0
      && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, _DWORD, int))(*a1 + 136))(a1, a2[4], a2[4], a2[3], a5) != 0
      && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, _DWORD, int))(*a1 + 136))(a1, a2[2], a2[2], a2[3], a5) != 0 )
    {
      a3[5] = 0;
      a2[5] = 0;
      return 1;
    }
  }
  return 0;
}
