// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1013(
        __int64 a1,
        mbstate_t *a2,
        const char *a3,
        const char *a4,
        const char **a5,
        wchar_t *a6,
        wchar_t *a7,
        wchar_t **a8)
{
  BOOL v9; // edi
  int v12; // eax
  int v13; // ecx

  *a5 = a3;
  *a8 = a6;
  v9 = *a5 != a4;
  if ( *a5 != a4 )
  {
    while ( 1 )
    {
      if ( *a8 == a7 )
        return v9;
      v12 = Mbrtowc(*a8, *a5, a4 - *a5, a2, (const _Cvtvec *)(a1 + 16));
      v13 = v12;
      switch ( v12 )
      {
        case 0:
          if ( **a8 == 0 )
            goto LABEL_7;
LABEL_10:
          v9 = false;
          *a5 += v13;
          ++*a8;
          if ( *a5 == a4 )
            return v9;
          break;
        case -2:
          *a5 = a4;
          return v9;
        case -1:
          return 2;
        default:
          goto LABEL_8;
      }
    }
LABEL_7:
    v13 = strlen(*a5) + 1;
LABEL_8:
    if ( v13 == -3 )
      v13 = 0;
    goto LABEL_10;
  }
  return v9;
}
