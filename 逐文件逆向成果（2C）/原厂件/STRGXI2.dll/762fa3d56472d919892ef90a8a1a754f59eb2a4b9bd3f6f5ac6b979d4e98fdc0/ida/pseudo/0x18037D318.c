__int64 __fastcall splitpath_helper(
        unsigned __int8 *Src,
        unsigned __int8 *Dst,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        unsigned __int8 *Dsta,
        unsigned __int64 a7,
        unsigned __int8 *a8,
        unsigned __int64 a9)
{
  int v12; // ecx
  __int64 v13; // rax
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // rbp
  const unsigned __int8 *v16; // rsi
  unsigned __int8 *v17; // rbx
  unsigned __int8 v18; // al
  size_t v19; // rbx
  size_t v20; // rbx
  unsigned __int64 v22; // [rsp+70h] [rbp+18h]

  v22 = a3;
  v12 = 0;
  if ( Src == nullptr )
    goto $error_einval$76;
  if ( Dst != nullptr )
  {
    if ( a3 == 0 )
      goto $error_einval$76;
  }
  else if ( a3 != 0 )
  {
$error_einval$76:
    v12 = 1;
    goto $error_erange$77;
  }
  if ( a4 != nullptr )
  {
    if ( a5 == 0 )
      goto $error_einval$76;
  }
  else if ( a5 != 0 )
  {
    goto $error_einval$76;
  }
  if ( Dsta != nullptr )
  {
    if ( a7 == 0 )
      goto $error_einval$76;
  }
  else if ( a7 != 0 )
  {
    goto $error_einval$76;
  }
  if ( a8 != nullptr )
  {
    if ( a9 == 0 )
      goto $error_einval$76;
  }
  else if ( a9 != 0 )
  {
    goto $error_einval$76;
  }
  v13 = 1;
  v14 = Src;
  do
  {
    if ( *v14 == 0 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 != 0 );
  if ( *v14 == 58 )
  {
    if ( Dst != nullptr )
    {
      if ( a3 < 3 )
        goto $error_erange$77;
      mbsnbcpy_s(Dst, 0xFFFFFFFFFFFFFFFFuLL, Src, 2u);
    }
    Src = v14 + 1;
  }
  else if ( Dst != nullptr )
  {
    *Dst = 0;
  }
  v15 = nullptr;
  v16 = nullptr;
  v17 = Src;
  if ( *Src == 0 )
    goto LABEL_42;
  do
  {
    if ( ismbblead((char)*v17) != 0 )
    {
      ++v17;
    }
    else
    {
      v18 = *v17;
      if ( *v17 == 47 || v18 == 92 )
      {
        v15 = v17 + 1;
      }
      else if ( v18 == 46 )
      {
        v16 = v17;
      }
    }
    ++v17;
  }
  while ( *v17 != 0 );
  if ( v15 != nullptr )
  {
    if ( a4 != nullptr )
    {
      if ( a5 <= v15 - Src )
      {
        v12 = 0;
        goto LABEL_60;
      }
      mbsnbcpy_s(a4, 0xFFFFFFFFFFFFFFFFuLL, Src, v15 - Src);
    }
    Src = v15;
  }
  else
  {
LABEL_42:
    if ( a4 != nullptr )
      *a4 = 0;
  }
  if ( v16 == nullptr || v16 < Src )
  {
    if ( Dsta != nullptr )
    {
      v20 = v17 - Src;
      if ( a7 <= v20 )
        goto LABEL_58;
      mbsnbcpy_s(Dsta, 0xFFFFFFFFFFFFFFFFuLL, Src, v20);
    }
    if ( a8 != nullptr )
      *a8 = 0;
    return 0;
  }
  if ( Dsta == nullptr )
  {
LABEL_49:
    if ( a8 == nullptr )
      return 0;
    v19 = v17 - v16;
    if ( a9 > v19 )
    {
      mbsnbcpy_s(a8, 0xFFFFFFFFFFFFFFFFuLL, v16, v19);
      return 0;
    }
    goto LABEL_58;
  }
  if ( a7 > v16 - Src )
  {
    mbsnbcpy_s(Dsta, 0xFFFFFFFFFFFFFFFFuLL, Src, v16 - Src);
    goto LABEL_49;
  }
LABEL_58:
  v12 = 0;
LABEL_60:
  a3 = v22;
$error_erange$77:
  if ( Dst != nullptr && a3 != 0 )
    *Dst = 0;
  if ( a4 != nullptr && a5 != 0 )
    *a4 = 0;
  if ( Dsta != nullptr && a7 != 0 )
    *Dsta = 0;
  if ( a8 != nullptr && a9 != 0 )
    *a8 = 0;
  if ( Src == nullptr || v12 != 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    *errno() = 34;
    return 34;
  }
}
