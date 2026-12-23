void __fastcall _free_lconv_mon(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  if ( a1 != nullptr )
  {
    v2 = (void *)a1[3];
    if ( v2 != off_1804D68B8 )
      free(v2);
    v3 = (void *)a1[4];
    if ( v3 != off_1804D68C0 )
      free(v3);
    v4 = (void *)a1[5];
    if ( v4 != off_1804D68C8 )
      free(v4);
    v5 = (void *)a1[6];
    if ( v5 != off_1804D68D0 )
      free(v5);
    v6 = (void *)a1[7];
    if ( v6 != off_1804D68D8 )
      free(v6);
    v7 = (void *)a1[8];
    if ( v7 != off_1804D68E0 )
      free(v7);
    v8 = (void *)a1[9];
    if ( v8 != off_1804D68E8 )
      free(v8);
    v9 = (void *)a1[13];
    if ( v9 != off_1804D6908 )
      free(v9);
    v10 = (void *)a1[14];
    if ( v10 != off_1804D6910 )
      free(v10);
    v11 = (void *)a1[15];
    if ( v11 != off_1804D6918 )
      free(v11);
    v12 = (void *)a1[16];
    if ( v12 != off_1804D6920 )
      free(v12);
    v13 = (void *)a1[17];
    if ( v13 != off_1804D6928 )
      free(v13);
    v14 = (void *)a1[18];
    if ( v14 != off_1804D6930 )
      free(v14);
  }
}
