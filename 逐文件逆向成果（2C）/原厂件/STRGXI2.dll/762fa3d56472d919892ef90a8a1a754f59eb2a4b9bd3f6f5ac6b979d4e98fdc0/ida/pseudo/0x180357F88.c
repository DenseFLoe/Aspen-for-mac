void __fastcall std::numpunct<wchar_t>::_Init(std::numpunct<wchar_t> *this, const std::_Locinfo *a2, char a3)
{
  struct lconv *v5; // r14
  const char *grouping; // rdi
  size_t v7; // rsi
  _BYTE *v8; // rax
  signed __int64 v9; // rdx
  mbstate_t v10; // rbx
  char v11[8]; // [rsp+30h] [rbp-A8h] BYREF
  wchar_t v12; // [rsp+38h] [rbp-A0h] BYREF
  mbstate_t v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h]
  _Cvtvec v15; // [rsp+50h] [rbp-88h] BYREF
  _Cvtvec v16; // [rsp+80h] [rbp-58h] BYREF

  v14 = -2;
  v13 = (mbstate_t)this;
  v5 = localeconv();
  v16 = *Getcvt(&v15);
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  try
  {
    grouping = &Default;
    if ( a3 == 0 )
      grouping = v5->grouping;
    Getcvt(&v15);
    v7 = strlen(grouping) + 1;
    v8 = operator new(v7);
    if ( v7 != 0 )
    {
      v9 = v8 - grouping;
      do
      {
        grouping[v9] = *grouping;
        ++grouping;
        --v7;
      }
      while ( v7 != 0 );
    }
    *((_QWORD *)this + 2) = v8;
    *((_QWORD *)this + 4) = unknown_libname_867("false", 0, &v16);
    *((_QWORD *)this + 5) = unknown_libname_867("true", 0, &v16);
  }
  catch ( ... )
  {
    v10 = v13;
    j_j_free(*(void **)(*(_QWORD *)&v13 + 16LL));
    j_j_free(*(void **)(*(_QWORD *)&v10 + 32LL));
    j_j_free(*(void **)(*(_QWORD *)&v10 + 40LL));
    throw;
  }
  if ( a3 != 0 )
  {
    v11[0] = 46;
    v12 = 0;
    v13._Wchar = 0;
    Mbrtowc(&v12, v11, 1u, &v13, &v16);
    *((_WORD *)this + 12) = v12;
    v11[0] = 44;
    v12 = 0;
    v13._Wchar = 0;
    Mbrtowc(&v12, v11, 1u, &v13, &v16);
    *((_WORD *)this + 13) = v12;
  }
  else
  {
    *((_WORD *)this + 12) = *v5->_W_decimal_point;
    *((_WORD *)this + 13) = *v5->_W_thousands_sep;
  }
}
