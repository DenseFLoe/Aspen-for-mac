// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1017(
        __int64 a1,
        unsigned int *a2,
        const char *a3,
        const char *a4,
        unsigned __int64 a5)
{
  unsigned int v8; // ebx
  int v9; // eax
  wchar_t v11; // [rsp+58h] [rbp+10h] BYREF
  mbstate_t v12; // [rsp+60h] [rbp+18h] BYREF

  v12._Wchar = *a2;
  v8 = 0;
  if ( a5 != 0 )
  {
    while ( 1 )
    {
      if ( a3 == a4 )
        return v8;
      v9 = Mbrtowc(&v11, a3, a4 - a3, &v12, (const _Cvtvec *)(a1 + 16));
      if ( v9 == -2 || v9 == -1 )
        return v8;
      if ( v9 != 0 )
        goto LABEL_8;
      if ( v11 == 0 )
        break;
LABEL_10:
      ++v8;
      a3 += v9;
      if ( (int)v8 >= a5 )
        return v8;
    }
    v9 = strlen(a3) + 1;
LABEL_8:
    if ( v9 == -3 )
      v9 = 0;
    goto LABEL_10;
  }
  return v8;
}
