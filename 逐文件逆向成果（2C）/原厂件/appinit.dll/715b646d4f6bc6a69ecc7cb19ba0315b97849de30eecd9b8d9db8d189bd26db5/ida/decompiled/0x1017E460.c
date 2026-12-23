int __cdecl sub_1017E460(_DWORD *a1, int *a2, unsigned int a3, int a4, int a5)
{
  int v6; // eax
  int v7; // [esp+0h] [ebp-2Ch] BYREF
  _DWORD v8[2]; // [esp+4h] [ebp-28h] BYREF
  _DWORD v9[2]; // [esp+Ch] [ebp-20h] BYREF
  char **v10; // [esp+14h] [ebp-18h] BYREF
  _DWORD v11[4]; // [esp+1Ch] [ebp-10h] BYREF

  v7 = 0;
  v8[0] = &v10;
  v10 = sub_10142E50(a3);
  if ( v10 == nullptr )
  {
    sub_100F7360(4, 146, 117, (int)"crypto\\rsa\\rsa_sign.c", 44);
    return 0;
  }
  if ( sub_10142CC0(*(_DWORD *)v8[0]) == 0 )
  {
    sub_100F7360(4, 146, 116, (int)"crypto\\rsa\\rsa_sign.c", 49);
    return 0;
  }
  v9[0] = 5;
  v9[1] = 0;
  *(_DWORD *)(v8[0] + 4) = v9;
  v8[1] = v11;
  v11[2] = a4;
  v11[0] = a5;
  v6 = sub_1019B8C0(v8, &v7);
  if ( v6 < 0 )
    return 0;
  *a1 = v7;
  *a2 = v6;
  return 1;
}
