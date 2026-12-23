__int64 __fastcall wcstoxl(const wchar_t *a1, const wchar_t **a2, unsigned int a3, int a4)
{
  unsigned int v5; // r14d
  wint_t v8; // si
  unsigned int v9; // edi
  const wchar_t *v10; // rbx
  unsigned int v11; // r13d
  unsigned int v12; // eax
  int v13; // eax
  const wchar_t *v14; // rbx

  v5 = a3;
  if ( a2 != nullptr )
    *a2 = a1;
  if ( a1 == nullptr || a3 != 0 && a3 - 2 > 0x22 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0;
  }
  v8 = *a1;
  v9 = 0;
  v10 = a1 + 1;
  while ( iswctype(v8, 8u) != 0 )
    v8 = *v10++;
  if ( v8 == 45 )
  {
    a4 |= 2u;
  }
  else if ( v8 != 43 )
  {
    goto LABEL_14;
  }
  v8 = *v10++;
LABEL_14:
  if ( v5 != 0 )
    goto LABEL_20;
  if ( (unsigned int)unknown_libname_1170(v8) == 0 )
  {
    if ( ((*v10 - 88) & 0xFFDF) != 0 )
    {
      v5 = 8;
      goto LABEL_24;
    }
    v5 = 16;
LABEL_20:
    if ( v5 == 16 && (unsigned int)unknown_libname_1170(v8) == 0 && ((*v10 - 88) & 0xFFDF) == 0 )
    {
      v8 = v10[1];
      v10 += 2;
    }
    goto LABEL_24;
  }
  v5 = 10;
LABEL_24:
  v11 = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    v12 = unknown_libname_1170(v8);
    if ( v12 == -1 )
    {
      if ( (unsigned __int16)(v8 - 65) > 0x19u && (unsigned __int16)(v8 - 97) > 0x19u )
        break;
      v13 = v8;
      if ( (unsigned __int16)(v8 - 97) <= 0x19u )
        v13 = v8 - 32;
      v12 = v13 - 55;
    }
    if ( v12 >= v5 )
      break;
    a4 |= 8u;
    if ( v9 < v11 || v9 == v11 && v12 <= 0xFFFFFFFF % v5 )
    {
      v9 = v12 + v5 * v9;
    }
    else
    {
      a4 |= 4u;
      if ( a2 == nullptr )
        break;
    }
    v8 = *v10++;
  }
  v14 = v10 - 1;
  if ( (a4 & 8) != 0 )
  {
    if ( (a4 & 4) != 0 || (a4 & 1) == 0 && ((a4 & 2) != 0 && v9 > 0x80000000 || (a4 & 2) == 0 && v9 > 0x7FFFFFFF) )
    {
      *errno() = 34;
      if ( (a4 & 1) != 0 )
        v9 = 0xFFFFFFFF;
      else
        v9 = ((a4 & 2) != 0) + 0x7FFFFFFF;
    }
  }
  else
  {
    if ( a2 != nullptr )
      v14 = a1;
    v9 = 0;
  }
  if ( a2 != nullptr )
    *a2 = v14;
  if ( (a4 & 2) != 0 )
    return -v9;
  return v9;
}
