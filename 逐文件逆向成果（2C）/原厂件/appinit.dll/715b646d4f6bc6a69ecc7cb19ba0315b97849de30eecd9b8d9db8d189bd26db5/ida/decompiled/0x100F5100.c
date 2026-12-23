int __cdecl sub_100F5100(int a1, int a2, int a3)
{
  int v3; // ecx
  int (__cdecl *v4)(int, int, int, int); // eax
  BOOL v5; // ebx
  int v6; // edi
  void **v7; // eax
  void **v8; // esi
  int v10; // eax
  int v11; // [esp+10h] [ebp-44h] BYREF
  _BYTE v12[64]; // [esp+14h] [ebp-40h] BYREF

  v11 = 0;
  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(int (__cdecl **)(int, int, int, int))(*(_DWORD *)v3 + 72);
  v5 = v4 != nullptr;
  if ( (*(_DWORD *)(a1 + 8) & 0x200) == 0 )
  {
    v7 = (void **)sub_100F4DE0();
    v8 = v7;
    if ( v7 != nullptr )
    {
      if ( sub_100F4C50(v7, a1) != 0 )
      {
        if ( v5 )
          v10 = (*(int (__cdecl **)(void *, int, int, void **))(*(_DWORD *)v8[4] + 72))(v8[4], a2, a3, v8);
        else
          v10 = sub_100F49F0(v8, (int)v12, &v11);
        v6 = v10;
        sub_100F4DC0(v8);
LABEL_13:
        if ( v5 )
          return v6;
        goto LABEL_14;
      }
      sub_100F4DC0(v8);
    }
    return -1;
  }
  if ( v4 != nullptr )
  {
    v6 = v4(v3, a2, a3, a1);
    goto LABEL_13;
  }
  v6 = sub_100F49F0((void **)a1, (int)v12, &v11);
LABEL_14:
  if ( v6 != 0 )
    return sub_100F69E0(*(_DWORD *)(a1 + 16));
  return v6;
}
