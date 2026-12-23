int __cdecl sub_10184FB0(_DWORD *a1, int *a2)
{
  int v2; // eax
  int v4; // eax
  int (__cdecl *v5)(int); // eax
  __int16 v6; // [esp-10h] [ebp-88h]
  void *v7; // [esp-10h] [ebp-88h]
  int v8; // [esp-8h] [ebp-80h]
  void *v9; // [esp-4h] [ebp-7Ch]
  void *v10; // [esp-4h] [ebp-7Ch]
  void *v11; // [esp+4h] [ebp-74h] BYREF
  int v12; // [esp+8h] [ebp-70h] BYREF
  int v13; // [esp+Ch] [ebp-6Ch] BYREF
  int v14; // [esp+10h] [ebp-68h] BYREF
  _BYTE v15[100]; // [esp+14h] [ebp-64h]

  if ( *a2 == 0 )
  {
    v2 = sub_101A4950();
    *a2 = v2;
    if ( v2 == 0 )
      return 0;
  }
  if ( a2[3] == 0 )
  {
    if ( a2[5] == 0 )
      return 0;
    sub_101A46C0(*a2, 2, 2);
    a2[3] = sub_101A4610(*a2, a2[5]);
  }
  if ( sub_101853C0(a2) == 0 )
  {
    sub_100F7360(38, 182, 132, (int)"crypto\\engine\\eng_dyn.c", 414);
    sub_101A4740((void *)*a2);
    *a2 = 0;
    return 0;
  }
  v4 = sub_101A4590(*a2, a2[8]);
  a2[2] = v4;
  if ( v4 == 0 )
  {
    v9 = (void *)*a2;
    a2[2] = 0;
    sub_101A4740(v9);
    v8 = 427;
    v6 = 104;
LABEL_11:
    *a2 = 0;
    sub_100F7360(38, 182, v6, (int)"crypto\\engine\\eng_dyn.c", v8);
    return 0;
  }
  if ( a2[4] == 0 )
  {
    v5 = (int (__cdecl *)(int))sub_101A4590(*a2, a2[7]);
    a2[1] = (int)v5;
    if ( v5 == nullptr || (unsigned int)v5(196608) < 0x30000 )
    {
      v10 = (void *)*a2;
      a2[2] = 0;
      a2[1] = 0;
      sub_101A4740(v10);
      v8 = 454;
      v6 = 145;
      goto LABEL_11;
    }
  }
  qmemcpy(v15, a1, sizeof(v15));
  v11 = sub_1015C020();
  sub_100F4810(&v12, &v13, &v14);
  sub_1015C400(a1);
  if ( ((int (__cdecl *)(_DWORD *, int, void **))a2[2])(a1, a2[5], &v11) == 0 )
  {
    v7 = (void *)*a2;
    a2[2] = 0;
    a2[1] = 0;
    sub_101A4740(v7);
    *a2 = 0;
    sub_100F7360(38, 182, 109, (int)"crypto\\engine\\eng_dyn.c", 485);
    qmemcpy(a1, v15, 100);
    return 0;
  }
  if ( a2[6] > 0 && sub_1015B5F0(a1) == 0 )
  {
    if ( a2[6] > 1 )
    {
      sub_100F7360(38, 182, 103, (int)"crypto\\engine\\eng_dyn.c", 502);
      return 0;
    }
    sub_100F6CB0();
  }
  return 1;
}
