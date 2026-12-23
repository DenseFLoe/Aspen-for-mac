BOOL __cdecl sub_10163150(int *a1, int a2)
{
  int v2; // esi
  int v3; // eax
  void *v4; // eax
  int v5; // eax
  char **v6; // eax
  void *v7; // eax
  int v9; // [esp-4h] [ebp-14h]
  void *v10; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v10 = nullptr;
  *a1 = 0;
  if ( a2 != 0 && sub_100F5B70(a2) != 64 )
  {
    if ( sub_100F5B70(a2) != 64 )
    {
      v3 = sub_101574B0();
      v2 = v3;
      if ( v3 == 0 )
        goto LABEL_9;
      sub_10157540(v3, a2);
    }
    v4 = sub_10157440();
    if ( sub_1018AEA0(v2, v4, &v10) != 0 )
    {
      v5 = sub_101574B0();
      *a1 = v5;
      if ( v5 != 0 )
      {
        v9 = (int)v10;
        v6 = sub_10142E50(0x38Fu);
        sub_101574C0(*a1, (int)v6, 16, v9);
        v7 = nullptr;
        v10 = nullptr;
LABEL_10:
        sub_1015D650(v7);
        sub_10157450(v2);
        return *a1 != 0;
      }
    }
LABEL_9:
    v7 = v10;
    goto LABEL_10;
  }
  return true;
}
