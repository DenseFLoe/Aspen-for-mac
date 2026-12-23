int __cdecl sub_100ED6D0(int a1, int a2, int a3)
{
  int v3; // ecx
  int v5; // ebx
  int v7; // edi
  int *v8; // esi
  int v9; // eax
  int v10; // eax
  _BYTE *v11; // edi
  int v12; // [esp+Ch] [ebp-4h]
  int v13; // [esp+14h] [ebp+4h]
  int v14; // [esp+18h] [ebp+8h]

  v5 = v3;
  if ( *(_DWORD *)(a1 + 64) != 0 )
  {
    v14 = a2 + 2 * *(_DWORD *)(v3 + 68);
    v7 = v14 + (*(int (__cdecl **)(int, int))(v3 + 32))(v3, v14);
    v8 = (int *)(a1 + 400);
    if ( sub_100EC4E0((int *)(a1 + 400), v5, v7, v14) == 0
      || *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580(v8) == 0 )
    {
      return 0;
    }
    **(_BYTE **)(a1 + 412) = 0;
    v9 = *(_DWORD *)(a1 + 416);
    ++*(_DWORD *)(a1 + 412);
    v12 = v9;
    if ( v9 == 0 )
      return 0;
    *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
    v13 = a3 - 2 * *(_DWORD *)(v5 + 68);
    v10 = (*(int (__cdecl **)(int, int))(v5 + 36))(v5, v7);
    if ( sub_100EC4E0((int *)(a1 + 400), v5, v13, v10) == 0
      || *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580(v8) == 0 )
    {
      return 0;
    }
    **(_BYTE **)(a1 + 412) = 0;
    v11 = *(_BYTE **)(a1 + 416);
    ++*(_DWORD *)(a1 + 412);
    if ( v11 != nullptr )
    {
      sub_100EB090(v11);
      (*(void (__cdecl **)(_DWORD, int, _BYTE *))(a1 + 64))(*(_DWORD *)(a1 + 4), v12, v11);
      sub_100EB540((_DWORD *)(a1 + 400));
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 80) != 0 )
      sub_100EB0D0(a3, v3, a1, a2);
    return 1;
  }
}
