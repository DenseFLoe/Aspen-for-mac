int __cdecl sub_101E21D0(int a1, _DWORD *a2, int a3, int a4, _DWORD *a5)
{
  int v7; // ebp
  int **v8; // [esp+4h] [ebp-18h]
  _DWORD *v9; // [esp+8h] [ebp-14h]
  int v10; // [esp+Ch] [ebp-10h]
  int v11; // [esp+10h] [ebp-Ch]
  int **v12; // [esp+14h] [ebp-8h]
  BOOL v13; // [esp+18h] [ebp-4h]
  _DWORD *v14; // [esp+24h] [ebp+8h]

  v13 = false;
  if ( sub_101535C0(a2[4]) )
    return sub_101657F0(a1, a2);
  if ( sub_101535C0(*(_DWORD *)(a3 + 16)) )
    return (*(int (__cdecl **)(int, _DWORD, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
             a1,
             a2[2],
             *(_DWORD *)(a4 + 8),
             *(_DWORD *)(a4 + 16),
             a5) != 0
        && (*(int (__cdecl **)(int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 140))(
             a1,
             a2[4],
             *(_DWORD *)(a4 + 16),
             a5) != 0
        && (*(int (__cdecl **)(int, _DWORD, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
             a1,
             a2[3],
             *(_DWORD *)(a4 + 12),
             a2[4],
             a5) != 0
        && sub_10153360(a2[4], *(_DWORD *)(a4 + 16)) != 0
        && sub_101653D0((_DWORD *)a1, a2, (int)a5) != 0;
  sub_10163F60(a5);
  v12 = (int **)sub_10163E60(a5);
  v10 = sub_10163E60(a5);
  v14 = (_DWORD *)sub_10163E60(a5);
  v11 = sub_10163E60(a5);
  v9 = (_DWORD *)sub_10163E60(a5);
  v8 = (int **)sub_10163E60(a5);
  v7 = sub_10163E60(a5);
  if ( v7 != 0
    && sub_101856A0(v12, *(int ***)(a4 + 12), *(_DWORD **)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v10,
         a2[2],
         *(_DWORD *)(a4 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int, _DWORD *, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v14,
         a2[4],
         *(_DWORD *)(a3 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int, _DWORD *, int, _DWORD *, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v14, v10, v14, a5) != 0
    && (*(int (__cdecl **)(int, int, _DWORD *, int **, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v11, v14, v12, a5) != 0
    && (*(int (__cdecl **)(int, _DWORD *, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v14,
         a2[4],
         *(_DWORD *)(a4 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int, _DWORD *, _DWORD *, _DWORD *))(*(_DWORD *)a1 + 140))(a1, v9, v14, a5) != 0
    && sub_101856A0(v8, *(int ***)(a1 + 68), *(_DWORD **)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, _DWORD *, _DWORD *, int **, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v9, v9, v8, a5) != 0
    && (*(int (__cdecl **)(int, int, _DWORD *, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v7,
         v14,
         *(_DWORD *)(a1 + 64),
         a5) != 0
    && (*(int (__cdecl **)(int, int **, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v8,
         a2[2],
         *(_DWORD *)(a4 + 8),
         a5) != 0
    && sub_10185670(v8, v7, (int)v8, *(_DWORD *)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v7,
         a2[4],
         *(_DWORD *)(a4 + 8),
         a5) != 0
    && sub_10185670(v14, v7, v10, *(_DWORD *)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, int **, int **, _DWORD *, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v8, v8, v14, a5) != 0
    && sub_10185860(v7, v7, v10, *(_DWORD *)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, int, int, _DWORD *))(*(_DWORD *)a1 + 140))(a1, v7, v7, a5) != 0
    && (*(int (__cdecl **)(int, int, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v7, v7, *(_DWORD *)(a3 + 8), a5) != 0
    && sub_10185670(v9, (int)v8, (int)v9, *(_DWORD *)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, _DWORD *, _DWORD *, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         v9,
         v9,
         *(_DWORD *)(a3 + 16),
         a5) != 0
    && sub_10185860((int)v9, (int)v9, v7, *(_DWORD *)(a1 + 36)) != 0
    && (*(int (__cdecl **)(int, int **, _DWORD, _DWORD *))(*(_DWORD *)a1 + 140))(a1, v8, a2[4], a5) != 0
    && (*(int (__cdecl **)(int, _DWORD, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
         a1,
         a2[4],
         *(_DWORD *)(a4 + 16),
         *(_DWORD *)(a3 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int, _DWORD, int **, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(a1, a2[4], v8, a2[4], a5) != 0
    && (*(int (__cdecl **)(int, _DWORD, _DWORD, int **, _DWORD *))(*(_DWORD *)a1 + 136))(a1, a2[4], a2[4], v12, a5) != 0
    && (*(int (__cdecl **)(int, _DWORD, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(a1, a2[2], v11, a2[4], a5) != 0
    && (*(int (__cdecl **)(int, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 140))(a1, v11, a2[4], a5) != 0 )
  {
    v13 = (*(int (__cdecl **)(int, _DWORD, _DWORD *, int, _DWORD *))(*(_DWORD *)a1 + 136))(a1, a2[3], v9, v11, a5) != 0;
  }
  sub_10163DE0(a5);
  return v13;
}
