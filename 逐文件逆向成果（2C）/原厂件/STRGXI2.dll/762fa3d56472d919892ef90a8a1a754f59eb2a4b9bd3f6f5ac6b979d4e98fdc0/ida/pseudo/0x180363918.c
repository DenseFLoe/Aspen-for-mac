// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1044(__int64 a1, mbstate_t *a2, void *a3, __int64 a4, void **a5)
{
  unsigned int Wchar; // r15d
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  char Src[8]; // [rsp+20h] [rbp-38h] BYREF

  *a5 = a3;
  Wchar = a2->_Wchar;
  v8 = 0;
  v9 = Wcrtomb(Src, 0, a2, (const _Cvtvec *)(a1 + 16));
  if ( v9 > 0 )
  {
    v10 = v9 - 1;
    v11 = v10;
    if ( a4 - (__int64)*a5 >= v10 )
    {
      if ( v10 > 0 )
      {
        memmove(*a5, Src, v10);
        *a5 = (char *)*a5 + v11;
      }
    }
    else
    {
      a2->_Wchar = Wchar;
      return 1;
    }
  }
  else
  {
    return 2;
  }
  return v8;
}
