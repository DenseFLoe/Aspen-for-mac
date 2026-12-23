int __cdecl sub_1017E8C0(int a1, int a2, void *a3, int a4, int *a5, int a6)
{
  int v6; // edi
  int v7; // ebp
  int v8; // ebx
  size_t v10; // ebx
  void *v11; // esi
  int v12; // eax
  _DWORD v13[4]; // [esp+Ch] [ebp-10h] BYREF

  v13[0] = a3;
  v13[2] = a2;
  v6 = 1;
  v13[1] = 4;
  v7 = sub_101573C0((int)v13, 0);
  v8 = sub_1017DA10(a6);
  if ( v7 <= v8 - 11 )
  {
    v10 = v8 + 1;
    v11 = sub_100F45E0(v10);
    if ( v11 != nullptr )
    {
      a3 = v11;
      sub_101573C0((int)v13, (int)&a3);
      v12 = sub_1017D890(v7, (int)v11, a4, a6);
      if ( v12 > 0 )
        *a5 = v12;
      else
        v6 = 0;
      sub_100F46D0(v11, v10);
      return v6;
    }
    else
    {
      sub_100F7360(4, 118, 65, (int)"crypto\\rsa\\rsa_saos.c", 39);
      return 0;
    }
  }
  else
  {
    sub_100F7360(4, 118, 112, (int)"crypto\\rsa\\rsa_saos.c", 34);
    return 0;
  }
}
