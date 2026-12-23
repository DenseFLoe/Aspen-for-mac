int __cdecl sub_101E1890(int *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // edi
  int v4; // ebp
  int (__cdecl *v6)(int *, int, int, _DWORD *); // eax

  sub_10163F60(a3);
  v3 = sub_10163E60(a3);
  v4 = sub_10163E60(a3);
  if ( v4 != 0 )
  {
    do
    {
      if ( sub_10164410(v3, a1[9]) == 0 )
      {
        sub_100F7360(16, 287, 3, (int)"crypto\\ec\\ecp_smpl.c", 1442);
        goto LABEL_14;
      }
    }
    while ( sub_101535C0(v3) );
    v6 = *(int (__cdecl **)(int *, int, int, _DWORD *))(*a1 + 152);
    if ( (v6 == nullptr || v6(a1, v3, v3, a3) != 0)
      && (*(int (__cdecl **)(int *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(a1, a2[4], a2[4], v3, a3) != 0
      && (*(int (__cdecl **)(int *, int, int, _DWORD *))(*a1 + 140))(a1, v4, v3, a3) != 0
      && (*(int (__cdecl **)(int *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(a1, a2[2], a2[2], v4, a3) != 0
      && (*(int (__cdecl **)(int *, int, int, int, _DWORD *))(*a1 + 136))(a1, v4, v4, v3, a3) != 0
      && (*(int (__cdecl **)(int *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(a1, a2[3], a2[3], v4, a3) != 0 )
    {
      a2[5] = 0;
      sub_10163DE0(a3);
      return 1;
    }
LABEL_14:
    sub_10163DE0(a3);
    return 0;
  }
  else
  {
    sub_100F7360(16, 287, 65, (int)"crypto\\ec\\ecp_smpl.c", 1435);
    sub_10163DE0(a3);
    return 0;
  }
}
