void **__cdecl sub_10161BC0(int a1, int *a2)
{
  void **v2; // esi
  void *v3; // edi
  void *v4; // eax
  int v5; // eax
  int v7; // [esp-4h] [ebp-Ch]
  int v8; // [esp-4h] [ebp-Ch]

  v2 = nullptr;
  v3 = nullptr;
  if ( a1 == 16 )
  {
    v7 = *a2;
    a1 = a2[2];
    v2 = (void **)sub_1016AA70(0, &a1, v7);
    if ( v2 == nullptr )
    {
      v8 = 103;
LABEL_12:
      sub_100F7360(16, 220, 142, (int)"crypto\\ec\\ec_ameth.c", v8);
      goto LABEL_13;
    }
    return v2;
  }
  if ( a1 != 6 )
  {
    v8 = 124;
    goto LABEL_12;
  }
  v2 = (void **)sub_1014A7A0();
  if ( v2 != nullptr )
  {
    v4 = (void *)sub_10142F80((int)a2);
    v5 = sub_10165B90(v4);
    v3 = (void *)v5;
    if ( v5 == 0 )
      goto LABEL_13;
    sub_100F6260(v5, 1);
    if ( sub_1014A970(v2, (int)v3) == 0 )
      goto LABEL_13;
    sub_10164C60(v3);
    return v2;
  }
  sub_100F7360(16, 220, 65, (int)"crypto\\ec\\ec_ameth.c", 113);
LABEL_13:
  sub_1014A660((char *)v2);
  sub_10164C60(v3);
  return nullptr;
}
