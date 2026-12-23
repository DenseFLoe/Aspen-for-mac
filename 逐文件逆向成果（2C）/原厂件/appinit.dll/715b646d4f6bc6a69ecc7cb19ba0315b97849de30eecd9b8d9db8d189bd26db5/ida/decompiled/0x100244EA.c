void *__cdecl sub_100244EA(
        int a1,
        char *Source,
        char *a3,
        char *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        char *a15,
        char *a16,
        int a17,
        int a18,
        char *a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        char *Str,
        int a27,
        int a28,
        int a29)
{
  void *v29; // eax
  void *v30; // esi
  int v31; // eax
  char *v32; // eax
  char *v33; // eax
  char *v34; // eax
  char *v35; // eax
  char *v36; // eax
  char *v37; // eax
  size_t v38; // edi
  void *v39; // eax
  void *v40; // ebx

  v29 = sub_10014645(0x140u);
  v30 = v29;
  if ( v29 == nullptr )
    goto LABEL_35;
  memset(v29, 0, 0x140u);
  *(_DWORD *)v30 = a1;
  v31 = dword_104FE400 + 1;
  *((_DWORD *)v30 + 34) = 0;
  dword_104FE400 = v31;
  *((_DWORD *)v30 + 1) = v31;
  if ( *((_DWORD *)v30 + 4) != 0 )
  {
    free(*((void **)v30 + 4));
    *((_DWORD *)v30 + 4) = 0;
  }
  v32 = *Source != 0 ? _strdup(Source) : _strdup("0");
  *((_DWORD *)v30 + 4) = v32;
  if ( v32 == nullptr )
    goto LABEL_35;
  if ( *((_DWORD *)v30 + 2) != 0 )
  {
    free(*((void **)v30 + 2));
    *((_DWORD *)v30 + 2) = 0;
  }
  v33 = *a3 != 0 ? _strdup(a3) : _strdup("0");
  *((_DWORD *)v30 + 2) = v33;
  if ( v33 == nullptr )
    goto LABEL_35;
  if ( *((_DWORD *)v30 + 3) != 0 )
  {
    free(*((void **)v30 + 3));
    *((_DWORD *)v30 + 3) = 0;
  }
  v34 = sub_10015452(a4, 36);
  *((_DWORD *)v30 + 3) = v34;
  if ( v34 == nullptr )
    goto LABEL_35;
  if ( *((_DWORD *)v30 + 5) != 0 )
  {
    free(*((void **)v30 + 5));
    *((_DWORD *)v30 + 5) = 0;
  }
  v35 = sub_10015452(a15, 36);
  *((_DWORD *)v30 + 5) = v35;
  if ( v35 == nullptr )
    goto LABEL_35;
  if ( *((_DWORD *)v30 + 6) != 0 )
  {
    free(*((void **)v30 + 6));
    *((_DWORD *)v30 + 6) = 0;
  }
  v36 = sub_10015452(a16, 36);
  *((_DWORD *)v30 + 6) = v36;
  if ( v36 == nullptr )
    goto LABEL_35;
  if ( *((_DWORD *)v30 + 21) != 0 )
  {
    free(*((void **)v30 + 21));
    *((_DWORD *)v30 + 21) = 0;
  }
  v37 = sub_10015452(a19, 36);
  *((_DWORD *)v30 + 21) = v37;
  if ( v37 == nullptr )
    goto LABEL_35;
  *((_DWORD *)v30 + 8) = a5;
  *((_DWORD *)v30 + 9) = a6;
  *((_DWORD *)v30 + 10) = a7;
  *((_DWORD *)v30 + 11) = a8;
  *((_DWORD *)v30 + 12) = a9;
  *((_DWORD *)v30 + 13) = a10;
  *((_DWORD *)v30 + 44) = a28;
  *((_DWORD *)v30 + 45) = a29;
  *((_DWORD *)v30 + 14) = a11;
  *((_DWORD *)v30 + 15) = a12;
  *((_DWORD *)v30 + 16) = a13;
  *((_DWORD *)v30 + 25) = -1;
  *((_DWORD *)v30 + 17) = a14;
  *((_DWORD *)v30 + 18) = a20;
  *((_DWORD *)v30 + 19) = a17;
  *((_DWORD *)v30 + 20) = a18;
  *((_DWORD *)v30 + 22) = a21;
  *((_DWORD *)v30 + 26) = a22;
  *((_DWORD *)v30 + 32) = a23;
  *((_DWORD *)v30 + 31) = a24;
  *((_DWORD *)v30 + 27) = 0;
  *((_DWORD *)v30 + 28) = 0;
  *((_DWORD *)v30 + 29) = 0;
  *((_DWORD *)v30 + 30) = 0;
  *((_DWORD *)v30 + 33) = a25;
  if ( Str != nullptr && *Str != 0 )
  {
    v38 = strlen(Str) + 1;
    v39 = sub_10014645(v38);
    v40 = v39;
    if ( v39 == nullptr )
    {
LABEL_35:
      sub_10024411((void **)v30);
      sub_100149D8(4, off_104058E4[0], 1121, (const char *)0x12);
      return nullptr;
    }
    sub_100029F6(v39, Str, v38);
    if ( *((_DWORD *)v30 + 34) != 0 )
    {
      free(*((void **)v30 + 34));
      *((_DWORD *)v30 + 34) = 0;
    }
    *((_DWORD *)v30 + 34) = v40;
  }
  if ( a27 == 1 && sub_1005E01F((char *)v30 + 140, 0x21u) == -2 )
  {
    sub_100149D8(4, off_104058E4[0], 1104, (const char *)0x13D);
    goto LABEL_35;
  }
  return v30;
}
