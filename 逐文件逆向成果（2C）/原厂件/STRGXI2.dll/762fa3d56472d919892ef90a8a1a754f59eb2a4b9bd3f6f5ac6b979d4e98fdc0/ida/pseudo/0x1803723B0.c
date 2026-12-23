__int64 __fastcall strtoxl(__m128i *a1, const char *a2, const char **a3, unsigned int a4, int a5)
{
  unsigned __int8 v8; // si
  struct __crt_locale_data *locinfo; // r8
  const char *i; // rbx
  int v11; // eax
  int v12; // ebp
  unsigned int v13; // edi
  __int64 v14; // r10
  unsigned int v15; // r9d
  unsigned int v16; // ecx
  int v17; // ecx
  const char *v18; // rbx
  __crt_locale_pointers Locale; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  char v22; // [rsp+38h] [rbp-30h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a1);
  if ( a3 != nullptr )
    *a3 = a2;
  if ( a2 == nullptr || a4 != 0 && a4 - 2 > 0x22 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v13 = 0;
    goto LABEL_58;
  }
  v8 = *a2;
  locinfo = Locale.locinfo;
  v13 = 0;
  for ( i = a2 + 1; ; ++i )
  {
    if ( *((int *)locinfo + 53) <= 1 )
    {
      v11 = *(_WORD *)(*((_QWORD *)locinfo + 33) + 2LL * v8) & 8;
    }
    else
    {
      v11 = isctype_l(v8, 8, &Locale);
      locinfo = Locale.locinfo;
    }
    if ( v11 == 0 )
      break;
    v8 = *i;
  }
  v12 = a5;
  if ( v8 == 45 )
  {
    v12 = a5 | 2;
  }
  else if ( v8 != 43 )
  {
    goto LABEL_17;
  }
  v8 = *i++;
LABEL_17:
  if ( a4 != 0 )
  {
    if ( a4 != 16 || v8 != 48 )
      goto LABEL_27;
  }
  else
  {
    if ( v8 != 48 )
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
  if ( ((*i - 88) & 0xDF) == 0 )
  {
    v8 = i[1];
    i += 2;
  }
LABEL_27:
  v14 = *((_QWORD *)locinfo + 33);
  v15 = 0xFFFFFFFF / a4;
  while ( 1 )
  {
    if ( (*(_WORD *)(v14 + 2LL * v8) & 4) != 0 )
    {
      v16 = (char)v8 - 48;
    }
    else
    {
      if ( (*(_WORD *)(v14 + 2LL * v8) & 0x103) == 0 )
        break;
      v17 = (char)v8;
      if ( (unsigned __int8)(v8 - 97) <= 0x19u )
        v17 = (char)v8 - 32;
      v16 = v17 - 55;
    }
    if ( v16 >= a4 )
      break;
    v12 |= 8u;
    if ( v13 < v15 || v13 == v15 && v16 <= 0xFFFFFFFF % a4 )
    {
      v13 = v16 + a4 * v13;
    }
    else
    {
      v12 |= 4u;
      if ( a3 == nullptr )
        break;
    }
    v8 = *i++;
  }
  v18 = i - 1;
  if ( (v12 & 8) != 0 )
  {
    if ( (v12 & 4) != 0 || (v12 & 1) == 0 && ((v12 & 2) != 0 && v13 > 0x80000000 || (v12 & 2) == 0 && v13 > 0x7FFFFFFF) )
    {
      *errno() = 34;
      if ( (v12 & 1) != 0 )
        v13 = 0xFFFFFFFF;
      else
        v13 = ((v12 & 2) != 0) + 0x7FFFFFFF;
    }
  }
  else
  {
    if ( a3 != nullptr )
      v18 = a2;
    v13 = 0;
  }
  if ( a3 != nullptr )
    *a3 = v18;
  if ( (v12 & 2) != 0 )
    v13 = -v13;
LABEL_58:
  if ( v22 != 0 )
    *(_DWORD *)(v21 + 200) &= ~2u;
  return v13;
}
