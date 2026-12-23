BOOL __cdecl sub_101E1CC0(int *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int **v5; // ebp
  int **v6; // ebx
  int v8; // [esp+Ch] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-18h]
  int v10; // [esp+14h] [ebp-14h]
  _DWORD *v11; // [esp+18h] [ebp-10h]
  _DWORD *v12; // [esp+1Ch] [ebp-Ch]
  int **v13; // [esp+20h] [ebp-8h]
  BOOL v14; // [esp+24h] [ebp-4h]

  v14 = false;
  sub_10163F60(a5);
  v5 = (int **)sub_10163E60(a5);
  v8 = sub_10163E60(a5);
  v10 = sub_10163E60(a5);
  v9 = sub_10163E60(a5);
  v11 = (_DWORD *)sub_10163E60(a5);
  v6 = (int **)sub_10163E60(a5);
  v12 = (_DWORD *)sub_10163E60(a5);
  v13 = (int **)sub_10163E60(a5);
  if ( v13 != nullptr
    && (*(int (__cdecl **)(int *, int **, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
         a1,
         v5,
         *(_DWORD *)(a2 + 8),
         *(_DWORD *)(a3 + 8),
         a5) != 0
    && (*(int (__cdecl **)(int *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
         a1,
         v8,
         *(_DWORD *)(a2 + 16),
         *(_DWORD *)(a3 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
         a1,
         v10,
         *(_DWORD *)(a2 + 8),
         *(_DWORD *)(a3 + 16),
         a5) != 0
    && (*(int (__cdecl **)(int *, int, _DWORD, _DWORD, _DWORD *))(*a1 + 136))(
         a1,
         v9,
         *(_DWORD *)(a2 + 16),
         *(_DWORD *)(a3 + 8),
         a5) != 0
    && (*(int (__cdecl **)(int *, _DWORD *, int, int, _DWORD *))(*a1 + 136))(a1, v11, a1[16], v8, a5) != 0
    && sub_10185670(v5, (int)v5, (int)v11, a1[9]) != 0
    && sub_10185670(v11, v9, v10, a1[9]) != 0
    && (*(int (__cdecl **)(int *, int **, _DWORD *, int **, _DWORD *))(*a1 + 136))(a1, v5, v11, v5, a5) != 0
    && (*(int (__cdecl **)(int *, int, int, _DWORD *))(*a1 + 140))(a1, v8, v8, a5) != 0
    && sub_101856E0(v13, a1[17], 2, (_DWORD *)a1[9]) != 0
    && (*(int (__cdecl **)(int *, int, int **, int, _DWORD *))(*a1 + 136))(a1, v8, v13, v8, a5) != 0
    && sub_101856A0(v5, v5, (_DWORD *)a1[9]) != 0
    && sub_10185670(v5, v8, (int)v5, a1[9]) != 0
    && sub_10185860(v8, v10, v9, a1[9]) != 0
    && (*(int (__cdecl **)(int *, int, int, _DWORD *))(*a1 + 140))(a1, v8, v8, a5) != 0
    && (*(int (__cdecl **)(int *, int, int, _DWORD, _DWORD *))(*a1 + 136))(a1, v9, v8, *(_DWORD *)(a4 + 8), a5) != 0
    && (*(int (__cdecl **)(int *, int **, _DWORD, int **, _DWORD *))(*a1 + 136))(a1, v5, *(_DWORD *)(a4 + 16), v5, a5) != 0
    && sub_10185860(*(_DWORD *)(a3 + 8), (int)v5, v9, a1[9]) != 0
    && (*(int (__cdecl **)(int *, _DWORD, _DWORD, int, _DWORD *))(*a1 + 136))(
         a1,
         *(_DWORD *)(a3 + 16),
         *(_DWORD *)(a4 + 16),
         v8,
         a5) != 0
    && (*(int (__cdecl **)(int *, int, _DWORD, _DWORD *))(*a1 + 140))(a1, v9, *(_DWORD *)(a2 + 8), a5) != 0
    && (*(int (__cdecl **)(int *, int, _DWORD, _DWORD *))(*a1 + 140))(a1, v10, *(_DWORD *)(a2 + 16), a5) != 0
    && (*(int (__cdecl **)(int *, _DWORD *, int, int, _DWORD *))(*a1 + 136))(a1, v11, v10, a1[16], a5) != 0
    && sub_10185670(v6, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 16), a1[9]) != 0
    && (*(int (__cdecl **)(int *, int **, int **, _DWORD *))(*a1 + 140))(a1, v6, v6, a5) != 0
    && sub_10185860((int)v6, (int)v6, v9, a1[9]) != 0
    && sub_10185860((int)v6, (int)v6, v10, a1[9]) != 0
    && sub_10185860((int)v12, v9, (int)v11, a1[9]) != 0
    && (*(int (__cdecl **)(int *, _DWORD *, _DWORD *, _DWORD *))(*a1 + 140))(a1, v12, v12, a5) != 0
    && (*(int (__cdecl **)(int *, int **, int, int **, _DWORD *))(*a1 + 136))(a1, v5, v10, v6, a5) != 0
    && (*(int (__cdecl **)(int *, int **, int **, int **, _DWORD *))(*a1 + 136))(a1, v5, v13, v5, a5) != 0
    && sub_10185860(*(_DWORD *)(a2 + 8), (int)v12, (int)v5, a1[9]) != 0
    && sub_10185670(v12, v9, (int)v11, a1[9]) != 0
    && (*(int (__cdecl **)(int *, int, int, _DWORD *))(*a1 + 140))(a1, v9, v10, a5) != 0
    && (*(int (__cdecl **)(int *, int **, int, int **, _DWORD *))(*a1 + 136))(a1, v13, v9, v13, a5) != 0
    && (*(int (__cdecl **)(int *, int **, int **, _DWORD *, _DWORD *))(*a1 + 136))(a1, v6, v6, v12, a5) != 0
    && sub_101856A0(v6, v6, (_DWORD *)a1[9]) != 0 )
  {
    v14 = sub_10185670(*(_DWORD **)(a2 + 16), (int)v13, (int)v6, a1[9]) != 0;
  }
  sub_10163DE0(a5);
  return v14;
}
