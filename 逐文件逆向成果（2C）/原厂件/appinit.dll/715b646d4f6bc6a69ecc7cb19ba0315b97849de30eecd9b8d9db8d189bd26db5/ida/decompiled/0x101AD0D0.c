int __cdecl sub_101AD0D0(_DWORD *a1, _DWORD *a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v7; // edi
  int v8; // [esp-14h] [ebp-20h]
  int v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int v11; // [esp+14h] [ebp+8h]

  v10 = 0;
  if ( sub_101535C0(a2[4]) )
    return sub_101657F0((int)a1, a2);
  if ( sub_101535C0(*(_DWORD *)(a3 + 16)) )
  {
    if ( sub_101651E0(a2, a4) != 0 && sub_101653D0(a1, a2, (int)a5) != 0 )
    {
      return 1;
    }
    else
    {
      sub_100F7360(16, 285, 16, (int)"crypto\\ec\\ec2_smpl.c", 786);
      return 0;
    }
  }
  else
  {
    sub_10163F60(a5);
    v9 = sub_10163E60(a5);
    v11 = sub_10163E60(a5);
    v7 = sub_10163E60(a5);
    if ( v7 != 0 )
    {
      if ( (*(int (__cdecl **)(_DWORD *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
             a1,
             v9,
             a2[4],
             *(_DWORD *)(a3 + 16),
             a5) != 0
        && (*(int (__cdecl **)(_DWORD *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(a1, v11, a4[2], a2[4], a5) != 0
        && sub_101AE9D0(v11, a2[2], v11) != 0
        && (*(int (__cdecl **)(_DWORD *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
             a1,
             v7,
             a4[2],
             *(_DWORD *)(a3 + 16),
             a5) != 0
        && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(a1, a2[4], a2[2], v7, a5) != 0
        && sub_101AE9D0(v7, v7, *(_DWORD *)(a3 + 8)) != 0
        && (*(int (__cdecl **)(_DWORD *, int, int, int, _DWORD *))(*a1 + 136))(a1, v11, v11, v7, a5) != 0
        && (*(int (__cdecl **)(_DWORD *, int, _DWORD, _DWORD *))(*a1 + 140))(a1, v7, a4[2], a5) != 0
        && sub_101AE9D0(v7, a4[3], v7) != 0
        && (*(int (__cdecl **)(_DWORD *, int, int, int, _DWORD *))(*a1 + 136))(a1, v7, v7, v9, a5) != 0
        && sub_101AE9D0(v11, v7, v11) != 0
        && (*(int (__cdecl **)(_DWORD *, int, _DWORD, int, _DWORD *))(*a1 + 136))(a1, v7, a4[2], v9, a5) != 0
        && (*(int (__cdecl **)(_DWORD *, int, int, _DWORD *))(*a1 + 148))(a1, v7, v7, a5) != 0
        && (*(int (__cdecl **)(_DWORD *, int, int, int, _DWORD *))(*a1 + 136))(a1, v11, v11, v7, a5) != 0
        && (*(int (__cdecl **)(_DWORD *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(a1, a2[2], a2[4], v7, a5) != 0
        && sub_101AE9D0(v7, a4[2], a2[2]) != 0
        && (*(int (__cdecl **)(_DWORD *, int, int, int, _DWORD *))(*a1 + 136))(a1, v7, v7, v11, a5) != 0
        && sub_101AE9D0(a2[3], a4[3], v7) != 0
        && sub_101538B0(a2[4], 1) != 0 )
      {
        v8 = a2[2];
        a2[5] = 1;
        sub_10153880(v8, 0);
        sub_10153880(a2[3], 0);
        v10 = 1;
      }
      sub_10163DE0(a5);
      return v10;
    }
    else
    {
      sub_100F7360(16, 285, 65, (int)"crypto\\ec\\ec2_smpl.c", 797);
      sub_10163DE0(a5);
      return 0;
    }
  }
}
