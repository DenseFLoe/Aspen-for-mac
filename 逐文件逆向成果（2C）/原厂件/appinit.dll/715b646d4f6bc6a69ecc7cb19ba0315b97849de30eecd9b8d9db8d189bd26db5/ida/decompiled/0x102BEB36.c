wchar_t *__cdecl _wsetlocale_set_cat(UINT *a1, int a2, wchar_t *a3)
{
  int v3; // ebx
  wchar_t *p_Source; // eax
  wchar_t *v5; // edx
  wchar_t *v6; // ecx
  wchar_t v7; // si
  bool v8; // cf
  bool v9; // zf
  int v10; // esi
  wchar_t v11; // si
  wchar_t *v12; // eax
  wchar_t *result; // eax
  wchar_t *v14; // ecx
  __int16 v15; // ax
  char *v16; // eax
  wchar_t *v17; // edx
  wchar_t *v18; // eax
  int v19; // ecx
  rsize_t v20; // eax
  wchar_t *v21; // eax
  wchar_t *v22; // ecx
  int v23; // eax
  wchar_t *v24; // ecx
  UINT v25; // [esp+Ch] [ebp-2E4h]
  UINT v26; // [esp+10h] [ebp-2E0h]
  _DWORD *v27; // [esp+18h] [ebp-2D8h]
  char *v28; // [esp+1Ch] [ebp-2D4h]
  _DWORD *Block; // [esp+20h] [ebp-2D0h]
  unsigned __int16 *v30; // [esp+24h] [ebp-2CCh]
  int v31; // [esp+28h] [ebp-2C8h] BYREF
  int v32; // [esp+2Ch] [ebp-2C4h]
  int v33; // [esp+30h] [ebp-2C0h]
  wchar_t *Expression; // [esp+34h] [ebp-2BCh]
  wchar_t v35[86]; // [esp+38h] [ebp-2B8h] BYREF
  WORD Buf1[128]; // [esp+E4h] [ebp-20Ch] BYREF
  wchar_t Source; // [esp+1E4h] [ebp-10Ch] BYREF
  __int16 v38; // [esp+1E6h] [ebp-10Ah] BYREF

  v3 = a2;
  v27 = (char *)__acrt_getptd() + 632;
  if ( _expandlocale(a3, &Source, 0x83u, v35, 0x55u, &v31) == nullptr )
    return nullptr;
  p_Source = &Source;
  v32 = 16 * (a2 + 2);
  v5 = (wchar_t *)a1[v32 / 4u];
  v6 = v5;
  while ( 1 )
  {
    v7 = *p_Source;
    Expression = nullptr;
    v8 = v7 < *v6;
    v9 = v7 == *v6;
    v10 = v32;
    if ( !v9 )
      break;
    if ( *p_Source == 0 )
      goto LABEL_7;
    v11 = p_Source[1];
    v8 = v11 < v6[1];
    v9 = v11 == v6[1];
    HIWORD(v33) = v11;
    v10 = v32;
    if ( !v9 )
      break;
    p_Source += 2;
    v6 += 2;
    if ( HIWORD(v33) == 0 )
    {
LABEL_7:
      v12 = Expression;
      goto LABEL_9;
    }
  }
  v12 = (wchar_t *)(v8 ? -1 : 1);
LABEL_9:
  if ( v12 == nullptr )
    return v5;
  v14 = &Source;
  do
    v15 = *v14++;
  while ( v15 != (_WORD)Expression );
  v33 = (((char *)v14 - (char *)&v38) >> 1) + 1;
  v16 = (char *)_malloc_base(2 * v33 + 4);
  Block = v16;
  if ( v16 == nullptr )
    return nullptr;
  v30 = *(unsigned __int16 **)((char *)a1 + v10);
  v26 = a1[a2 + 40];
  v25 = a1[2];
  v28 = v16 + 4;
  if ( wcscpy_s((wchar_t *)v16 + 2, v33, &Source) != 0 )
    _invoke_watson(Expression, Expression, Expression, (unsigned int)Expression, (uintptr_t)Expression);
  v9 = Source == 67;
  *(UINT *)((char *)a1 + v10) = (UINT)v28;
  if ( !v9 || v38 != 0 )
  {
    v18 = __acrt_copy_locale_name(v35);
    v17 = Expression;
  }
  else
  {
    v17 = Expression;
    v18 = Expression;
  }
  a1[a2 + 40] = (UINT)v18;
  switch ( a2 )
  {
    case 2:
      a1[2] = v31;
      v33 = v27[8];
      v19 = v27[9];
      v31 = v19;
      while ( a1[2] != v27[2 * (_DWORD)v17] )
      {
        v20 = v27[2 * (_DWORD)v17];
        v19 = v27[2 * (_DWORD)v17 + 1];
        v27[2 * (_DWORD)v17] = v33;
        v27[2 * (_DWORD)v17 + 1] = v31;
        v17 = (wchar_t *)((char *)v17 + 1);
        v3 = a2;
        v33 = v20;
        v31 = v19;
        if ( (int)v17 >= 5 )
          goto LABEL_26;
      }
      if ( v17 != nullptr )
      {
        *v27 = v27[2 * (_DWORD)v17];
        v27[1] = v27[2 * (_DWORD)v17 + 1];
        v27[2 * (_DWORD)v17] = v33;
        v27[2 * (_DWORD)v17 + 1] = v19;
      }
LABEL_26:
      if ( v17 == (wchar_t *)5 )
      {
        if ( __acrt_GetStringTypeA((__crt_locale_pointers *)Expression, 1u, &_first_127char, 127, Buf1, a1[2], 1) != 0 )
        {
          v21 = Expression;
          do
          {
            Buf1[(_DWORD)v21] &= 0x1FFu;
            v21 = (wchar_t *)((char *)v21 + 1);
          }
          while ( (unsigned int)v21 < 0x7F );
          v22 = (wchar_t *)(memcmp(Buf1, _ctype_loc_style, 0xFEu) == 0);
        }
        else
        {
          v22 = Expression;
        }
        v27[1] = v22;
        *v27 = a1[2];
      }
      a1[6] = v27[1];
      break;
    case 1:
      a1[4] = v31;
      break;
    case 5:
      a1[5] = v31;
      break;
    default:
      break;
  }
  if ( ((int (__cdecl *)(UINT *))*(&off_103C29B8 + 3 * v3))(a1) != 0 )
  {
    a1[v32 / 4u] = (UINT)v30;
    _free_base((void *)a1[v3 + 40]);
    a1[v3 + 40] = v26;
    _free_base(Block);
    a1[2] = v25;
    return nullptr;
  }
  if ( v30 == __acrt_wide_c_locale_string
    || _InterlockedExchangeAdd((volatile signed __int32 *)a1[4 * v3 + 10], 0xFFFFFFFF) != 0 )
  {
    v23 = v32;
  }
  else
  {
    _free_base((void *)a1[4 * v3 + 10]);
    _free_base((void *)a1[4 * v3 + 9]);
    _free_base((void *)a1[v3 + 40]);
    v23 = v32;
    v24 = Expression;
    a1[v32 / 4u] = (UINT)Expression;
    a1[v3 + 40] = (UINT)v24;
  }
  *Block = 1;
  result = *(wchar_t **)((char *)a1 + v23);
  a1[4 * v3 + 10] = (UINT)Block;
  return result;
}
