int __cdecl sub_10163870(int a1, int **a2, int *a3, int a4)
{
  int v4; // esi
  int v5; // edi
  int v7; // eax
  char v8; // bl
  int v9; // esi
  int v10; // [esp-4h] [ebp-18h]
  const char *v11; // [esp+8h] [ebp-Ch] BYREF
  const char *v12; // [esp+Ch] [ebp-8h] BYREF
  int v13; // [esp+10h] [ebp-4h] BYREF

  v4 = (int)a3;
  v10 = *a3;
  v5 = -1;
  v12 = nullptr;
  v11 = nullptr;
  if ( sub_10142F80(v10) != 912 )
  {
    sub_100F7360(4, 155, 155, (int)"crypto\\rsa\\rsa_ameth.c", 652);
    return -1;
  }
  v7 = sub_101633C0(v4);
  v8 = v7;
  if ( sub_10163430(v7, &v11, &v12, &v13) == 0 )
  {
    sub_100F7360(4, 155, 149, (int)"crypto\\rsa\\rsa_ameth.c", 659);
    sub_100F7CA0(v8);
    return -1;
  }
  if ( a4 != 0 )
  {
    if ( sub_100F5210(a1, (int)&a2, (int)v11, 0, a4) != 0 )
    {
LABEL_7:
      if ( sub_100F7B10(a2, -1, 4097, 6, 0) > 0
        && sub_100F7B10(a2, 24, 4098, v13, 0) > 0
        && sub_100F7B10(a2, 1016, 4101, 0, (int)v12) > 0 )
      {
        v5 = 1;
      }
    }
LABEL_11:
    sub_100F7CA0(v8);
    return v5;
  }
  if ( sub_100F5EF0((int)a2, -1, 248, 13, 0, (int)&a3) <= 0 )
    goto LABEL_11;
  v9 = sub_100F5B70((int)a3);
  if ( sub_100F5B70((int)v11) == v9 )
    goto LABEL_7;
  sub_100F7360(4, 155, 158, (int)"crypto\\rsa\\rsa_ameth.c", 672);
  sub_100F7CA0(v8);
  return -1;
}
