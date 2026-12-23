_DWORD *__cdecl sub_101E2E90(_DWORD *a1, int a2, int a3, int a4, char *Src, int a6)
{
  _DWORD *result; // eax
  _DWORD *v7; // esi
  char **v8; // eax
  void *v9; // eax
  int v10; // edx

  if ( Src == nullptr )
  {
    sub_100F7360(34, 164, 124, (int)"crypto\\x509v3\\v3_alt.c", 418);
    return nullptr;
  }
  if ( a1 != nullptr )
  {
    v7 = a1;
  }
  else
  {
    v7 = (_DWORD *)sub_101AB140();
    if ( v7 == nullptr )
    {
      sub_100F7360(34, 164, 65, (int)"crypto\\x509v3\\v3_alt.c", 427);
      return nullptr;
    }
  }
  switch ( a4 )
  {
    case 0:
      if ( sub_101E3370((int)v7, Src, a3) != 0 )
        goto LABEL_22;
      sub_100F7360(34, 164, 147, (int)"crypto\\x509v3\\v3_alt.c", 472);
      goto LABEL_25;
    case 1:
    case 2:
    case 6:
      v10 = sub_10157210();
      v7[1] = v10;
      if ( v10 != 0 && sub_1015D6E0(v10, Src, strlen(Src)) != 0 )
        goto LABEL_22;
      sub_100F7360(34, 164, 65, (int)"crypto\\x509v3\\v3_alt.c", 485);
      goto LABEL_25;
    case 4:
      if ( sub_101E32C0(v7, Src, a3) != 0 )
        goto LABEL_22;
      sub_100F7360(34, 164, 149, (int)"crypto\\x509v3\\v3_alt.c", 465);
      goto LABEL_25;
    case 7:
      if ( a6 != 0 )
        v9 = sub_101DEE10(Src);
      else
        v9 = sub_101DED90(Src);
      v7[1] = v9;
      if ( v9 == nullptr )
      {
        sub_100F7360(34, 164, 118, (int)"crypto\\x509v3\\v3_alt.c", 457);
        sub_100F6B60(2, "value=", Src);
        goto LABEL_25;
      }
LABEL_22:
      *v7 = a4;
      result = v7;
      break;
    case 8:
      v8 = sub_10143410(Src, nullptr);
      if ( v8 != nullptr )
      {
        *v7 = a4;
        v7[1] = v8;
        result = v7;
      }
      else
      {
        sub_100F7360(34, 164, 119, (int)"crypto\\x509v3\\v3_alt.c", 443);
        sub_100F6B60(2, "value=", Src);
LABEL_25:
        if ( a1 == nullptr )
          sub_101AB120((char)v7);
        result = nullptr;
      }
      break;
    default:
      sub_100F7360(34, 164, 167, (int)"crypto\\x509v3\\v3_alt.c", 477);
      goto LABEL_25;
  }
  return result;
}
