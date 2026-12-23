BOOL __cdecl sub_101D55F0(char *Str1, _DWORD *a2)
{
  int *v2; // ebp
  char *v3; // edi
  _QWORD *v4; // eax
  char *v6; // edi
  char v7; // al
  const char *v8; // edi
  const char *v9; // edi
  const char *v10; // edi
  const char *v11; // edi
  char v12; // al
  const char *v13; // edi
  const char *v14; // esi
  size_t v15; // eax
  char v16; // bl
  char *v17; // edi
  int v18; // esi
  char *v19; // edi
  int v20; // eax
  bool v21; // zf
  char v22; // cl
  int v23; // eax

  v2 = a2;
  v3 = Str1;
  v4 = a2 + 1;
  *a2 = 0;
  *v4 = 0;
  v4[1] = 0;
  if ( v3 == nullptr || *v3 == 0 || *v3 == 10 )
    return true;
  if ( strncmp(v3, "Proc-Type:", 0xAu) != 0 )
  {
    sub_100F7360(9, 107, 107, (int)"crypto\\pem\\pem_lib.c", 496);
    return false;
  }
  v6 = &v3[strspn(v3 + 10, " \t") + 10];
  if ( *v6 != 52 )
    return false;
  v7 = v6[1];
  v8 = v6 + 2;
  if ( v7 != 44 )
    return false;
  v9 = &v8[strspn(v8, " \t")];
  if ( strncmp(v9, "ENCRYPTED", 9u) == 0 && (v10 = v9 + 9, strspn(v10, " \t\r\n") != 0) )
  {
    v11 = &v10[strspn(v10, " \t\r")];
    v12 = *v11;
    v13 = v11 + 1;
    if ( v12 != 10 )
    {
      sub_100F7360(9, 107, 112, (int)"crypto\\pem\\pem_lib.c", 515);
      return false;
    }
    if ( strncmp(v13, "DEK-Info:", 9u) != 0 )
    {
      sub_100F7360(9, 107, 105, (int)"crypto\\pem\\pem_lib.c", 524);
      return false;
    }
    v14 = &v13[strspn(v13 + 9, " \t") + 9];
    v15 = strcspn(v14, " \t,");
    v16 = v14[v15];
    v17 = (char *)&v14[v15];
    *v17 = 0;
    v18 = sub_101438F0((int)v14);
    *v2 = v18;
    *v17 = v16;
    v19 = &v17[strspn(v17, " \t")];
    Str1 = v19;
    if ( v18 == 0 )
    {
      sub_100F7360(9, 107, 114, (int)"crypto\\pem\\pem_lib.c", 543);
      return false;
    }
    v20 = sub_1001A940(v18);
    v21 = v20 == 0;
    if ( v20 > 0 )
    {
      v22 = *v19++;
      Str1 = v19;
      if ( v22 != 44 )
      {
        sub_100F7360(9, 107, 129, (int)"crypto\\pem\\pem_lib.c", 548);
        return false;
      }
      v21 = v20 == 0;
    }
    if ( v21 && *v19 == 44 )
    {
      sub_100F7360(9, 107, 130, (int)"crypto\\pem\\pem_lib.c", 551);
      return false;
    }
    else
    {
      v23 = sub_1001A940(v18);
      return sub_101D5F20(&Str1, v2 + 1, v23) != 0;
    }
  }
  else
  {
    sub_100F7360(9, 107, 106, (int)"crypto\\pem\\pem_lib.c", 509);
    return false;
  }
}
