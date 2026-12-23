__int64 __fastcall sub_180088EA0(__int64 a1, const char *a2, char *a3)
{
  int v3; // r10d
  const char **v4; // r11
  int v8; // r9d
  const char **v9; // rbx
  bool v10; // zf
  const char *v11; // rax
  int v12; // ecx
  int v13; // edx
  char *v14; // rax
  unsigned __int8 *v15; // rcx
  char *v16; // rbx
  __int64 v18; // rax
  char **v19; // rbx
  char *v20; // rax

  v3 = *(_DWORD *)(a1 + 56);
  v4 = *(const char ***)(a1 + 64);
  v8 = v3;
  v9 = v4;
  v10 = v3 == 0;
  if ( v3 <= 0 )
  {
LABEL_8:
    if ( v10 )
      v14 = (char *)malloc(0x10u);
    else
      v14 = (char *)realloc(v4, 16LL * (v3 + 1));
    v16 = v14;
    if ( v14 == nullptr )
    {
      sub_18003F2A0("Unable to allocate memory for attribute '%s' in element %s!", a2, *(const char **)(a1 + 48));
      return 0xFFFFFFFFLL;
    }
    v18 = *(int *)(a1 + 56);
    *(_QWORD *)(a1 + 64) = v16;
    v19 = (char **)&v16[16 * v18];
    v20 = strdup(a2);
    *v19 = v20;
    if ( v20 == nullptr )
    {
      sub_18003F2A0("Unable to allocate memory for attribute '%s' in element %s!", a2, *(const char **)(a1 + 48));
      return 0xFFFFFFFFLL;
    }
    v19[1] = a3;
    ++*(_DWORD *)(a1 + 56);
  }
  else
  {
    while ( 1 )
    {
      v11 = *v9;
      do
      {
        v12 = (unsigned __int8)v11[a2 - *v9];
        v13 = *(unsigned __int8 *)v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      if ( v13 == 0 )
        break;
      --v8;
      v9 += 2;
      if ( v8 <= 0 )
      {
        v10 = v3 == 0;
        goto LABEL_8;
      }
    }
    v15 = (unsigned __int8 *)v9[1];
    if ( v15 != nullptr )
      free(v15);
    v9[1] = a3;
  }
  return 0;
}
