__int64 __fastcall _strlwr_s_l_stat(char *Destination, rsize_t SizeInBytes, struct localeinfo_struct *a3)
{
  char *v5; // rbx
  int *v6; // rax
  unsigned int v7; // ebx
  wchar_t *v8; // rdx
  int v9; // eax
  __int64 v10; // r15
  __int64 v12; // rax
  void *v13; // rsp
  char *v14; // rdi
  char *v15; // rax
  __int64 v16; // [rsp+0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+50h] [rbp+0h] BYREF

  v5 = Destination;
  if ( Destination == nullptr )
    goto LABEL_2;
  if ( strnlen(Destination, SizeInBytes) >= SizeInBytes )
  {
    *v5 = 0;
LABEL_2:
    v6 = errno();
    v7 = 22;
LABEL_3:
    *v6 = v7;
    invalid_parameter_noinfo();
    return v7;
  }
  v8 = *(wchar_t **)(*(_QWORD *)a3 + 312LL);
  if ( v8 != nullptr )
  {
    v9 = _crtLCMapStringA(a3, v8, 0x100u, v5, -1, nullptr, 0, *(_DWORD *)(*(_QWORD *)a3 + 4LL), 1);
    v10 = v9;
    if ( v9 == 0 )
    {
      *errno() = 42;
      return (unsigned int)*errno();
    }
    if ( SizeInBytes < v9 )
    {
      *v5 = 0;
      v6 = errno();
      v7 = 34;
      goto LABEL_3;
    }
    if ( v9 > 0 && 0xFFFFFFFFFFFFFFE0uLL / v9 != 0 && v9 + 16LL > (unsigned __int64)v9 )
    {
      if ( (unsigned __int64)(v9 + 16LL) > 0x400 )
      {
        v15 = (char *)malloc(v9 + 16LL);
        v14 = v15;
        if ( v15 == nullptr )
          goto LABEL_29;
        *(_DWORD *)v15 = 56797;
      }
      else
      {
        v12 = v9 + 31LL;
        if ( v10 + 31 < (unsigned __int64)(v10 + 16) )
          v12 = 0xFFFFFFFFFFFFFF0LL;
        v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
        v14 = (char *)&v17;
        if ( &v16 == (__int64 *)-80LL )
        {
LABEL_30:
          *errno() = 12;
          return (unsigned int)*errno();
        }
        LODWORD(v17) = 52428;
      }
      v14 += 16;
    }
    else
    {
      v14 = nullptr;
    }
LABEL_29:
    if ( v14 != nullptr )
    {
      if ( (unsigned int)_crtLCMapStringA(
                           a3,
                           *(wchar_t **)(*(_QWORD *)a3 + 312LL),
                           0x100u,
                           v5,
                           -1,
                           v14,
                           v10,
                           *(_DWORD *)(*(_QWORD *)a3 + 4LL),
                           1) != 0 )
      {
        v7 = strcpy_s(v5, SizeInBytes, v14);
      }
      else
      {
        v7 = 42;
        *errno() = 42;
      }
      if ( *((_DWORD *)v14 - 4) == 56797 )
        free(v14 - 16);
      return v7;
    }
    goto LABEL_30;
  }
  while ( *v5 != 0 )
  {
    if ( (unsigned __int8)(*v5 - 65) <= 0x19u )
      *v5 += 32;
    ++v5;
  }
  return 0;
}
