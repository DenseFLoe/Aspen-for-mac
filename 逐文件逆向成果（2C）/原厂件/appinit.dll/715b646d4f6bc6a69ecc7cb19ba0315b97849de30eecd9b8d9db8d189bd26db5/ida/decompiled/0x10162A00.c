int __cdecl sub_10162A00(int a1)
{
  int v1; // ebx
  int result; // eax
  int **v3; // edi
  int v4; // eax
  int **v5; // eax
  int **v6; // esi
  int *v7; // ebp
  _DWORD *v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ebp
  int *v13; // [esp+Ch] [ebp-10h] BYREF
  int v14; // [esp+10h] [ebp-Ch]
  const char *v15; // [esp+14h] [ebp-8h]
  const char *v16; // [esp+18h] [ebp-4h]

  v1 = -1;
  v14 = 0;
  result = sub_1018E2A0(a1);
  v3 = (int **)result;
  if ( result != 0 )
  {
    if ( sub_1018E2C0(a1, 0, 0, &v13) == 0 )
      return -1;
    v4 = sub_10142F80(*v13);
    if ( v4 == 6 )
      return 1;
    if ( v4 != 919 )
    {
      sub_100F7360(4, 159, 162, (int)"crypto\\rsa\\rsa_ameth.c", 911);
      return -1;
    }
    v5 = (int **)sub_10163250(v13);
    v6 = v5;
    if ( v5 == nullptr )
    {
      sub_100F7360(4, 159, 161, (int)"crypto\\rsa\\rsa_ameth.c", 918);
      sub_100F7C60(0);
      return -1;
    }
    v16 = sub_101629B0(v5[3]);
    if ( v16 != nullptr )
    {
      v15 = sub_101629B0(*v6);
      if ( v15 != nullptr )
      {
        v7 = v6[2];
        if ( v7 != nullptr )
        {
          if ( sub_10142F80(*v7) != 935 )
          {
            sub_100F7360(4, 159, 163, (int)"crypto\\rsa\\rsa_ameth.c", 933);
            sub_100F7C60((char)v6);
            return -1;
          }
          v8 = (_DWORD *)v7[1];
          if ( *v8 != 4 )
          {
            sub_100F7360(4, 159, 160, (int)"crypto\\rsa\\rsa_ameth.c", 937);
            sub_100F7C60((char)v6);
            return -1;
          }
          v9 = v8[1];
          v10 = *(_DWORD *)(v9 + 8);
          *(_DWORD *)(v9 + 8) = 0;
          v11 = v7[1];
          v14 = v10;
          v12 = **(_DWORD **)(v11 + 4);
        }
        else
        {
          v12 = 0;
        }
        if ( sub_100F7B10(v3, -1, 4097, 4, 0) > 0
          && sub_100F5EF0((int)v3, 6, 768, 4105, 0, (int)v15) > 0
          && sub_100F7B10(v3, 1016, 4101, 0, (int)v16) > 0
          && sub_100F5EF0((int)v3, 6, 768, 4106, v12, v14) > 0 )
        {
          v1 = 1;
        }
      }
    }
    sub_100F7C60((char)v6);
    return v1;
  }
  return result;
}
