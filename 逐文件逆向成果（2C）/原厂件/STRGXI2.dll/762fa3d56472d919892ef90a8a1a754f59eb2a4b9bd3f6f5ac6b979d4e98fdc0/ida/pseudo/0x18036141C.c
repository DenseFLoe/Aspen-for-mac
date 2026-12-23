// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1024(
        __int64 a1,
        mbstate_t *a2,
        wchar_t *a3,
        wchar_t *a4,
        wchar_t **a5,
        void *a6,
        _BYTE *a7,
        void **a8)
{
  BOOL v10; // esi
  __int64 v11; // r12
  char *v12; // rbp
  int v13; // eax
  wchar_t v14; // dx
  int v15; // eax
  unsigned int Wchar; // r12d
  int v17; // eax
  __int64 v18; // rbp
  char Src[8]; // [rsp+28h] [rbp-50h] BYREF

  *a5 = a3;
  *a8 = a6;
  v10 = *a5 != a4;
  v11 = a1;
  if ( *a5 != a4 )
  {
    while ( *a8 != a7 )
    {
      v12 = (char *)*a8;
      v13 = __mb_cur_max_func();
      v14 = **a5;
      if ( v13 > a7 - v12 )
      {
        Wchar = a2->_Wchar;
        v17 = Wcrtomb(Src, v14, a2, (const _Cvtvec *)(a1 + 16));
        if ( v17 < 0 )
          return 2;
        v18 = v17;
        if ( a7 - (_BYTE *)*a8 < v17 )
        {
          a2->_Wchar = Wchar;
          return v10;
        }
        memmove(*a8, Src, v17);
        ++*a5;
        *a8 = (char *)*a8 + v18;
        v11 = a1;
      }
      else
      {
        v15 = Wcrtomb(v12, v14, a2, (const _Cvtvec *)(v11 + 16));
        if ( v15 < 0 )
          return 2;
        ++*a5;
        *a8 = (char *)*a8 + v15;
      }
      v10 = false;
      if ( *a5 == a4 )
        return v10;
    }
  }
  return v10;
}
