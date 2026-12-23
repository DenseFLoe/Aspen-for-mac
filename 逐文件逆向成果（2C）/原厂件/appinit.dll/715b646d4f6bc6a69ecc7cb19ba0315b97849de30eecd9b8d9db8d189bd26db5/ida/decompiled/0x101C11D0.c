int __cdecl sub_101C11D0(int a1, void *a2, size_t Size, int a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // esi
  void (__cdecl *v7)(int *, int *, int); // eax
  int v9; // [esp-Ch] [ebp-20h]
  int Src; // [esp+4h] [ebp-10h] BYREF
  int v11; // [esp+8h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]

  if ( Size - 1 > 0xF )
    return -1;
  v9 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 52) ^ *(_DWORD *)(a1 + 124) ^ *(_DWORD *)(a1 + 140);
  v5 = *(_DWORD *)(a1 + 56) ^ *(_DWORD *)(a1 + 128) ^ *(_DWORD *)(a1 + 144);
  v6 = *(_DWORD *)(a1 + 60) ^ *(_DWORD *)(a1 + 132) ^ *(_DWORD *)(a1 + 148);
  Src = *(_DWORD *)(a1 + 48) ^ *(_DWORD *)(a1 + 120) ^ *(_DWORD *)(a1 + 136);
  v7 = *(void (__cdecl **)(int *, int *, int))a1;
  v11 = v4;
  v12 = v5;
  v13 = v6;
  v7(&Src, &Src, v9);
  Src ^= *(_DWORD *)(a1 + 104);
  v11 ^= *(_DWORD *)(a1 + 108);
  v12 ^= *(_DWORD *)(a1 + 112);
  v13 ^= *(_DWORD *)(a1 + 116);
  if ( a4 == 0 )
    return sub_10141BB0(&Src, (int)a2, Size);
  memmove(a2, &Src, Size);
  return 1;
}
