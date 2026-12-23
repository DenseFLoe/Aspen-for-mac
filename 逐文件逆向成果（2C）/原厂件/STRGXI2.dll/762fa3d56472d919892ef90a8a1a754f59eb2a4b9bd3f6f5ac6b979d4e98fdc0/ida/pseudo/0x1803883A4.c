unsigned __int64 __fastcall strtoxq(__m128i *a1, const char *a2, const char **a3, int a4, int a5)
{
  unsigned __int64 v8; // rdi
  unsigned __int8 v9; // si
  struct __crt_locale_data *locinfo; // r8
  const char *i; // rbx
  int v12; // eax
  int v13; // ebp
  __int64 v14; // r13
  unsigned __int64 v15; // r9
  unsigned int v16; // edx
  int v17; // edx
  const char *v18; // rbx
  __crt_locale_pointers Locale; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  char v22; // [rsp+38h] [rbp-30h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a1);
  if ( a3 != nullptr )
    *a3 = a2;
  if ( a2 == nullptr || a4 != 0 && (unsigned int)(a4 - 2) > 0x22 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v8 = 0;
    goto LABEL_58;
  }
  v9 = *a2;
  locinfo = Locale.locinfo;
  v8 = 0;
  for ( i = a2 + 1; ; ++i )
  {
    if ( *((int *)locinfo + 53) <= 1 )
    {
      v12 = *(_WORD *)(*((_QWORD *)locinfo + 33) + 2LL * v9) & 8;
    }
    else
    {
      v12 = isctype_l(v9, 8, &Locale);
      locinfo = Locale.locinfo;
    }
    if ( v12 == 0 )
      break;
    v9 = *i;
  }
  v13 = a5;
  if ( v9 == 45 )
  {
    v13 = a5 | 2;
  }
  else if ( v9 != 43 )
  {
    goto LABEL_17;
  }
  v9 = *i++;
LABEL_17:
  if ( a4 == 0 )
  {
    if ( v9 != 48 )
    {
      a4 = 10;
      goto LABEL_27;
    }
    if ( ((*i - 88) & 0xDF) != 0 )
    {
      a4 = 8;
      goto LABEL_27;
    }
    a4 = 16;
  }
  if ( a4 == 16 && v9 == 48 && ((*i - 88) & 0xDF) == 0 )
  {
    v9 = i[1];
    i += 2;
  }
LABEL_27:
  v14 = *((_QWORD *)locinfo + 33);
  v15 = 0xFFFFFFFFFFFFFFFFuLL / a4;
  while ( 1 )
  {
    if ( (*(_WORD *)(v14 + 2LL * v9) & 4) != 0 )
    {
      v16 = (char)v9 - 48;
    }
    else
    {
      if ( (*(_WORD *)(v14 + 2LL * v9) & 0x103) == 0 )
        break;
      v17 = (char)v9;
      if ( (unsigned __int8)(v9 - 97) <= 0x19u )
        v17 = (char)v9 - 32;
      v16 = v17 - 55;
    }
    if ( v16 >= a4 )
      break;
    v13 |= 8u;
    if ( v8 < v15 || v8 == v15 && v16 <= 0xFFFFFFFFFFFFFFFFuLL % a4 )
    {
      v8 = v8 * a4 + v16;
    }
    else
    {
      v13 |= 4u;
      if ( a3 == nullptr )
        break;
    }
    v9 = *i++;
  }
  v18 = i - 1;
  if ( (v13 & 8) != 0 )
  {
    if ( (v13 & 4) != 0
      || (v13 & 1) == 0 && ((v13 & 2) != 0 && v8 > 0x8000000000000000uLL || (v13 & 2) == 0 && v8 > 0x7FFFFFFFFFFFFFFFLL) )
    {
      *errno() = 34;
      if ( (v13 & 1) != 0 )
        v8 = -1;
      else
        v8 = ((v13 & 2) != 0) + 0x7FFFFFFFFFFFFFFFLL;
    }
  }
  else
  {
    if ( a3 != nullptr )
      v18 = a2;
    v8 = 0;
  }
  if ( a3 != nullptr )
    *a3 = v18;
  if ( (v13 & 2) != 0 )
    v8 = -(__int64)v8;
LABEL_58:
  if ( v22 != 0 )
    *(_DWORD *)(v21 + 200) &= ~2u;
  return v8;
}
