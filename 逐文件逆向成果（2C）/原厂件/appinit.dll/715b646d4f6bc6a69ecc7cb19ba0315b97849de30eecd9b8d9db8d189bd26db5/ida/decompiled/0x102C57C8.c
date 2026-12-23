unsigned int __cdecl __crt_mbstring::__mbsrtowcs_utf8(
        __crt_mbstring *this,
        wchar_t *a2,
        const char **a3,
        unsigned int a4)
{
  char32_t *v4; // edi
  const char **v5; // ebx
  __crt_mbstring *v6; // esi
  const char *v7; // eax
  unsigned int v8; // eax
  __int16 v9; // cx
  unsigned int v10; // ecx
  int v11; // esi
  int i; // ebx
  const char *v14; // eax
  unsigned int v15; // eax
  _Mbstatet *v16; // [esp+0h] [ebp-14h]
  unsigned int v17; // [esp+Ch] [ebp-8h] BYREF

  v4 = *(char32_t **)a2;
  if ( this != nullptr )
  {
    v5 = a3;
    v6 = this;
    if ( a3 != nullptr )
    {
      while ( 1 )
      {
        v7 = (const char *)`<lambda_0f007d4f94c691a9a85cf1869a09f0c3>::operator()`(v4);
        v8 = __crt_mbstring::__mbrtoc32_utf8((__crt_mbstring *)&v17, v4, v7, a4, v16);
        if ( v8 == -1 )
          break;
        if ( v8 == 0 )
        {
          v4 = nullptr;
          *(_WORD *)v6 = 0;
          goto LABEL_9;
        }
        v9 = v17;
        if ( v17 > 0xFFFF )
        {
          if ( (unsigned int)v5 <= 1 )
            goto LABEL_9;
          v10 = v17 - 0x10000;
          v5 = (const char **)((char *)v5 - 1);
          v17 = v10;
          *(_WORD *)v6 = (v10 >> 10) | 0xD800;
          v6 = (__crt_mbstring *)((char *)v6 + 2);
          v9 = v10 & 0x3FF | 0xDC00;
        }
        *(_WORD *)v6 = v9;
        v4 = (char32_t *)((char *)v4 + v8);
        v6 = (__crt_mbstring *)((char *)v6 + 2);
        v5 = (const char **)((char *)v5 - 1);
        if ( v5 == nullptr )
          goto LABEL_9;
      }
      *(_DWORD *)a2 = v4;
      *_errno() = 42;
      return -1;
    }
    else
    {
LABEL_9:
      v11 = (v6 - this) >> 1;
      *(_DWORD *)a2 = v4;
      return v11;
    }
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v14 = (const char *)`<lambda_0f007d4f94c691a9a85cf1869a09f0c3>::operator()`(v4);
      v15 = __crt_mbstring::__mbrtoc32_utf8(nullptr, v4, v14, a4, v16);
      v11 = v15;
      if ( v15 == -1 )
      {
        *_errno() = 42;
        return v11;
      }
      if ( v15 == 0 )
        break;
      if ( v15 == 4 )
        ++i;
      v4 = (char32_t *)((char *)v4 + v15);
    }
    return i;
  }
}
