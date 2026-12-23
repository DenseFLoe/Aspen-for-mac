void **__cdecl sub_101999C0(void ***a1, int a2)
{
  char v2; // bl
  void **v3; // esi
  int v5; // eax

  v2 = 0;
  v3 = nullptr;
  if ( a1 == nullptr )
  {
    sub_100F7360(11, 135, 67, (int)"crypto\\x509\\x509_att.c", 80);
LABEL_3:
    sub_1014B570(v2);
    sub_10147A00(v3);
    return nullptr;
  }
  v3 = *a1;
  if ( *a1 != nullptr || (v3 = (void **)sub_10147B00()) != nullptr )
  {
    v5 = sub_1014B550(a2);
    v2 = v5;
    if ( v5 == 0 )
      goto LABEL_3;
    if ( sub_10147C10((int *)v3, v5) != 0 )
    {
      if ( *a1 == nullptr )
        *a1 = v3;
      return v3;
    }
  }
  sub_100F7360(11, 135, 65, (int)"crypto\\x509\\x509_att.c", 98);
  goto LABEL_3;
}
