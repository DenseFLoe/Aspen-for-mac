int __cdecl sub_101E1A20(int *a1, int a2, _DWORD *a3, _DWORD *a4, int a5)
{
  _DWORD *v5; // edi
  int **v7; // [esp+10h] [ebp-14h]
  _DWORD *v8; // [esp+14h] [ebp-10h]
  int v9; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h]
  int v11; // [esp+20h] [ebp-4h]

  v8 = *(_DWORD **)(a2 + 12);
  v9 = a3[2];
  v7 = *(int ***)(a2 + 8);
  v5 = *(_DWORD **)(a2 + 16);
  v10 = a3[3];
  v11 = a3[4];
  if ( (*(int (__cdecl **)(int *, _DWORD, _DWORD, _DWORD, int))(*a1 + 136))(a1, a4[2], a4[2], a4[4], a5) == 0
    || (*(int (__cdecl **)(int *, _DWORD *, _DWORD, int))(*a1 + 140))(a1, v5, a4[4], a5) == 0
    || (*(int (__cdecl **)(int *, _DWORD, _DWORD, _DWORD *, int))(*a1 + 136))(a1, a4[4], a4[4], v5, a5) == 0
    || (*(int (__cdecl **)(int *, _DWORD *, _DWORD, int))(*a1 + 140))(a1, v8, a4[2], a5) == 0
    || (*(int (__cdecl **)(int *, int, _DWORD, int))(*a1 + 140))(a1, v9, a4[4], a5) == 0
    || (*(int (__cdecl **)(int *, int **, int, int, int))(*a1 + 136))(a1, v7, v9, a1[16], a5) == 0
    || sub_10185860(v10, (int)v8, (int)v7, a1[9]) == 0
    || sub_10185670(v8, (int)v8, (int)v7, a1[9]) == 0
    || (*(int (__cdecl **)(int *, int, int, int))(*a1 + 140))(a1, v10, v10, a5) == 0
    || (*(int (__cdecl **)(int *, int, int, int, int))(*a1 + 136))(a1, v11, v9, a1[17], a5) == 0
    || (*(int (__cdecl **)(int *, _DWORD *, _DWORD, _DWORD, int))(*a1 + 136))(a1, v5, a4[2], a4[4], a5) == 0
    || (*(int (__cdecl **)(int *, int **, _DWORD *, int, int))(*a1 + 136))(a1, v7, v5, v11, a5) == 0
    || sub_101856E0(v7, (int)v7, 3, (_DWORD *)a1[9]) == 0
    || sub_10185860(*(_DWORD *)(a2 + 8), v10, (int)v7, a1[9]) == 0
    || (*(int (__cdecl **)(int *, _DWORD *, _DWORD *, _DWORD *, int))(*a1 + 136))(a1, v5, v5, v8, a5) == 0
    || (*(int (__cdecl **)(int *, _DWORD *, int, int, int))(*a1 + 136))(a1, v8, v9, v11, a5) == 0
    || sub_10185670(v5, (int)v5, (int)v8, a1[9]) == 0
    || sub_101856E0(*(int ***)(a2 + 16), (int)v5, 2, (_DWORD *)a1[9]) == 0
    || sub_101651E0(a3, a4) == 0 )
  {
    return 0;
  }
  *(_DWORD *)(a2 + 20) = 0;
  a3[5] = 0;
  a4[5] = 0;
  return 1;
}
