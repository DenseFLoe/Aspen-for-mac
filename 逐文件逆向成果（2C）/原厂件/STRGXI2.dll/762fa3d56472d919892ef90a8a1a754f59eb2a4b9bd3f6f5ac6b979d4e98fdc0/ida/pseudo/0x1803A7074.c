unsigned __int64 __fastcall wcstoxq(__m128i *a1, const wchar_t *a2, const wchar_t **a3, int a4, int a5)
{
  wint_t v8; // si
  const wchar_t *v9; // rbx
  int v10; // ebp
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r13
  unsigned int v13; // r8d
  int v14; // r8d
  const wchar_t *v15; // rbx
  _BYTE v17[16]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-48h]
  char v19; // [rsp+38h] [rbp-40h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v17, a1);
  if ( a3 != nullptr )
    *a3 = a2;
  if ( a2 == nullptr || a4 != 0 && (unsigned int)(a4 - 2) > 0x22 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v11 = 0;
    goto LABEL_55;
  }
  v8 = *a2;
  v11 = 0;
  v9 = a2 + 1;
  while ( iswctype(v8, 8u) != 0 )
    v8 = *v9++;
  v10 = a5;
  if ( v8 == 45 )
  {
    v10 = a5 | 2;
  }
  else if ( v8 != 43 )
  {
    goto LABEL_14;
  }
  v8 = *v9++;
LABEL_14:
  if ( a4 != 0 )
    goto LABEL_20;
  if ( (unsigned int)unknown_libname_1170(v8) == 0 )
  {
    if ( ((*v9 - 88) & 0xFFDF) != 0 )
    {
      a4 = 8;
      goto LABEL_24;
    }
    a4 = 16;
LABEL_20:
    if ( a4 == 16 && (unsigned int)unknown_libname_1170(v8) == 0 && ((*v9 - 88) & 0xFFDF) == 0 )
    {
      v8 = v9[1];
      v9 += 2;
    }
    goto LABEL_24;
  }
  a4 = 10;
LABEL_24:
  v12 = 0xFFFFFFFFFFFFFFFFuLL / a4;
  while ( 1 )
  {
    v13 = unknown_libname_1170(v8);
    if ( v13 == -1 )
    {
      if ( (unsigned __int16)(v8 - 65) > 0x19u && (unsigned __int16)(v8 - 97) > 0x19u )
        break;
      v14 = v8;
      if ( (unsigned __int16)(v8 - 97) <= 0x19u )
        v14 = v8 - 32;
      v13 = v14 - 55;
    }
    if ( v13 >= a4 )
      break;
    v10 |= 8u;
    if ( v11 < v12 || v11 == v12 && v13 <= 0xFFFFFFFFFFFFFFFFuLL % a4 )
    {
      v11 = v11 * a4 + v13;
    }
    else
    {
      v10 |= 4u;
      if ( a3 == nullptr )
        break;
    }
    v8 = *v9++;
  }
  v15 = v9 - 1;
  if ( (v10 & 8) != 0 )
  {
    if ( (v10 & 4) != 0
      || (v10 & 1) == 0
      && ((v10 & 2) != 0 && v11 > 0x8000000000000000uLL || (v10 & 2) == 0 && v11 > 0x7FFFFFFFFFFFFFFFLL) )
    {
      *errno() = 34;
      if ( (v10 & 1) != 0 )
        v11 = -1;
      else
        v11 = ((v10 & 2) != 0) + 0x7FFFFFFFFFFFFFFFLL;
    }
  }
  else
  {
    if ( a3 != nullptr )
      v15 = a2;
    v11 = 0;
  }
  if ( a3 != nullptr )
    *a3 = v15;
  if ( (v10 & 2) != 0 )
    v11 = -(__int64)v11;
LABEL_55:
  if ( v19 != 0 )
    *(_DWORD *)(v18 + 200) &= ~2u;
  return v11;
}
