_DWORD *__cdecl sub_100F79E0(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int (__cdecl *v7)(_DWORD *); // eax
  int v8; // [esp-8h] [ebp-Ch]

  v1 = sub_100F4840(0x60u);
  v2 = v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(4, 106, 65, (int)"crypto\\rsa\\rsa_lib.c", 55);
    return nullptr;
  }
  v1[15] = 1;
  v4 = sub_10147FF0();
  v2[23] = v4;
  if ( v4 == 0 )
  {
    sub_100F7360(4, 106, 65, (int)"crypto\\rsa\\rsa_lib.c", 62);
    sub_100F4610(v2);
    return nullptr;
  }
  v5 = sub_10156E20();
  v2[2] = v5;
  v2[16] = *(_DWORD *)(v5 + 36) & 0xFFFFFBFF;
  if ( a1 != 0 )
  {
    if ( sub_10142810(a1) == 0 )
    {
      v8 = 72;
LABEL_8:
      sub_100F7360(4, 106, 38, (int)"crypto\\rsa\\rsa_lib.c", v8);
LABEL_9:
      sub_100F78F0((char *)v2);
      return nullptr;
    }
    v2[3] = a1;
  }
  else
  {
    v2[3] = sub_10156F10();
  }
  if ( v2[3] != 0 )
  {
    v6 = sub_100F6140(v2[3]);
    v2[2] = v6;
    if ( v6 == 0 )
    {
      v8 = 82;
      goto LABEL_8;
    }
  }
  v2[16] = *(_DWORD *)(v2[2] + 36) & 0xFFFFFBFF;
  if ( sub_10155140(9, v2, v2 + 14) == 0 )
    goto LABEL_9;
  v7 = *(int (__cdecl **)(_DWORD *))(v2[2] + 28);
  if ( v7 != nullptr && v7(v2) == 0 )
  {
    sub_100F7360(4, 106, 70, (int)"crypto\\rsa\\rsa_lib.c", 94);
    goto LABEL_9;
  }
  return v2;
}
