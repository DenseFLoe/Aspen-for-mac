int __cdecl sub_10022E6F(
        char *Str2,
        int a2,
        char *Str,
        void *a4,
        void *a5,
        void *a6,
        char *Destination,
        void *a8,
        void *a9,
        void *a10,
        void *a11,
        void *a12)
{
  char *v13; // esi
  size_t v14; // eax
  int v15; // eax
  char *v16; // esi
  int v17; // eax
  char *v18; // esi
  int v19; // eax
  char *v20; // esi
  void *v21; // eax
  int v22; // eax
  char *v23; // esi
  int v24; // eax
  char *v25; // esi
  int v26; // eax
  char *v27; // esi
  int v28; // eax
  char *v29; // esi
  int v30; // eax
  char *v31; // esi
  int v33; // [esp+Ch] [ebp-4h] BYREF
  int Stra; // [esp+1Ch] [ebp+Ch]

  v33 = 0;
  if ( Str == nullptr || *Str == 0 || Str2 == nullptr )
  {
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(4, off_104058C4[0], 770, (const char *)0x1FE);
    return -1;
  }
  v13 = &Str[-strlen(Str2)];
  v14 = strlen(Str);
  if ( strcmp(&v13[v14], Str2) != 0 )
  {
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(4, off_104058C4[0], 782, (const char *)0x1FF);
    return -1;
  }
  v15 = sub_100231A1(Str, Str2, (int)&v33, 0);
  v16 = (char *)v15;
  if ( a4 != nullptr )
  {
    if ( v15 == 0 )
      goto LABEL_12;
    memset(a4, 0, 0x1D4Cu);
    sub_100029F6(a4, v16, 7500);
  }
  if ( v16 != nullptr )
    free(v16);
LABEL_12:
  v17 = sub_100231A1(Str, Str2, (int)&v33, 0);
  v18 = (char *)v17;
  if ( a5 != nullptr )
  {
    if ( v17 == 0 )
      goto LABEL_17;
    memset(a5, 0, 0x1D4Cu);
    sub_100029F6(a5, v18, 7500);
  }
  if ( v18 != nullptr )
    free(v18);
LABEL_17:
  v19 = sub_100231A1(Str, Str2, (int)&v33, 0);
  v20 = (char *)v19;
  if ( a6 != nullptr )
  {
    if ( v19 == 0 )
      goto LABEL_22;
    memset(a6, 0, 0x1D4Cu);
    sub_100029F6(a6, v20, 7500);
  }
  if ( v20 != nullptr )
    free(v20);
LABEL_22:
  Stra = v33;
  v33 = strlen(Str);
  v21 = (void *)sub_100231A1(Str, Str2, (int)&v33, 1);
  if ( v21 != nullptr )
    free(v21);
  v22 = sub_100231A1(Str, Str2, (int)&v33, 1);
  v23 = (char *)v22;
  if ( a12 != nullptr )
  {
    if ( v22 == 0 )
      goto LABEL_29;
    memset(a12, 0, 0x1D4Cu);
    sub_100029F6(a12, v23, 7500);
  }
  if ( v23 != nullptr )
    free(v23);
LABEL_29:
  v24 = sub_100231A1(Str, Str2, (int)&v33, 1);
  v25 = (char *)v24;
  if ( a11 != nullptr )
  {
    if ( v24 == 0 )
      goto LABEL_34;
    memset(a11, 0, 0x1D4Cu);
    sub_100029F6(a11, v25, 7500);
  }
  if ( v25 != nullptr )
    free(v25);
LABEL_34:
  v26 = sub_100231A1(Str, Str2, (int)&v33, 1);
  v27 = (char *)v26;
  if ( a10 != nullptr )
  {
    if ( v26 == 0 )
      goto LABEL_39;
    memset(a10, 0, 0x1D4Cu);
    sub_100029F6(a10, v27, 7500);
  }
  if ( v27 != nullptr )
    free(v27);
LABEL_39:
  v28 = sub_100231A1(Str, Str2, (int)&v33, 1);
  v29 = (char *)v28;
  if ( a9 != nullptr )
  {
    if ( v28 == 0 )
      goto LABEL_44;
    memset(a9, 0, 0x1D4Cu);
    sub_100029F6(a9, v29, 7500);
  }
  if ( v29 != nullptr )
    free(v29);
LABEL_44:
  v30 = sub_100231A1(Str, Str2, (int)&v33, 1);
  v31 = (char *)v30;
  if ( a8 == nullptr )
    goto LABEL_47;
  if ( v30 != 0 )
  {
    memset(a8, 0, 0x1D4Cu);
    sub_100029F6(a8, v31, 7500);
LABEL_47:
    if ( v31 != nullptr )
      free(v31);
  }
  memset(Destination, 0, 0x1D4Cu);
  if ( v33 - Stra >= 7500 )
    strncpy(Destination, &Str[Stra], 0x1D4Bu);
  else
    strncpy(Destination, &Str[Stra], v33 - Stra);
  return 0;
}
