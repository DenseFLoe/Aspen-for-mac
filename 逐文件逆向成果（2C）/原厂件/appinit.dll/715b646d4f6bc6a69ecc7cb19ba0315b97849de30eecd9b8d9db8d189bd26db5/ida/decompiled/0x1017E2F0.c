int __cdecl sub_1017E2F0(int a1, void *a2, int a3, int a4, int *a5, int a6)
{
  void *v6; // esi
  int (__cdecl *v7)(int, void *, int, int, int *, int); // eax
  void *v9; // ebp
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  size_t Size; // [esp+8h] [ebp-Ch] BYREF
  void *Block; // [esp+Ch] [ebp-8h] BYREF
  int v15; // [esp+10h] [ebp-4h]

  v6 = nullptr;
  v7 = *(int (__cdecl **)(int, void *, int, int, int *, int))(*(_DWORD *)(a6 + 8) + 44);
  Size = 0;
  v15 = 0;
  Block = nullptr;
  if ( v7 != nullptr )
    return v7(a1, a2, a3, a4, a5, a6);
  if ( a1 == 114 )
  {
    if ( a3 != 36 )
    {
      sub_100F7360(4, 117, 131, (int)"crypto\\rsa\\rsa_sign.c", 88);
      return 0;
    }
    v9 = a2;
    v10 = 36;
    goto LABEL_9;
  }
  v11 = sub_1017E460(&Block, &Size, a1, a2, a3);
  v6 = Block;
  v10 = Size;
  if ( v11 != 0 )
  {
    v9 = Block;
LABEL_9:
    if ( v10 <= sub_1017DA10(a6) - 11 )
    {
      v12 = sub_1017D890(v10, (int)v9, a4, a6);
      if ( v12 > 0 )
      {
        v15 = 1;
        *a5 = v12;
      }
    }
    else
    {
      sub_100F7360(4, 117, 112, (int)"crypto\\rsa\\rsa_sign.c", 100);
    }
  }
  sub_100F46D0(v6, v10);
  return v15;
}
