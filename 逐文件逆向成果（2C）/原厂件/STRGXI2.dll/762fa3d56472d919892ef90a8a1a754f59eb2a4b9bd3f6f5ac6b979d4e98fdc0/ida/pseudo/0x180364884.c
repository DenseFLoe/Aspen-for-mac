std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::replace(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 v7; // rcx
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r12
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v18; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v19; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v20; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v21; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v22; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v23; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v24; // rcx
  size_t v25; // r8
  char *v26; // rdx
  char *v27; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v28; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v29; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v30; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v31; // rax
  unsigned __int64 v32; // r14
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v33; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v34; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v35; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v36; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v37; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v38; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v39; // rdx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v40; // rcx
  bool v41; // cf
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v42; // rax
  unsigned __int64 v44; // [rsp+50h] [rbp+8h]

  v7 = *((_QWORD *)this + 2);
  v8 = a4;
  v9 = a3;
  if ( v7 < a2 || (v11 = *((_QWORD *)a4 + 2), v12 = a5, v11 < a5) )
    sub_180343DC0("invalid string position");
  v13 = a6;
  v14 = v7 - a2;
  if ( v7 - a2 < a3 )
    v9 = v7 - a2;
  v15 = v11 - a5;
  if ( v15 < a6 )
    v13 = v15;
  v16 = v7 - v9;
  if ( -1LL - v13 <= v7 - v9 )
    sub_180343D88("string too long");
  v17 = v14 - v9;
  v44 = v16 + v13;
  if ( v7 < v16 + v13 )
    std::wstring::_Grow((const void **)this, v16 + v13, 0);
  if ( this != v8 )
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v18 = this;
    else
      v18 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    if ( *((_QWORD *)this + 3) < 8u )
      v19 = this;
    else
      v19 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    if ( v17 != 0 )
      memmove((char *)v19 + 2 * a2 + 2 * v13, (char *)v18 + 2 * a2 + 2 * v9, 2 * v17);
    if ( *((_QWORD *)v8 + 3) >= 8u )
      v8 = *(const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v8;
    if ( *((_QWORD *)this + 3) < 8u )
      v20 = this;
    else
      v20 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
    if ( v13 != 0 )
      memmove((char *)v20 + 2 * a2, (char *)v8 + 2 * a5, 2 * v13);
    goto LABEL_102;
  }
  if ( v13 > v9 )
  {
    if ( a5 > a2 )
    {
      v32 = a2 + v9;
      if ( a2 + v9 > a5 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v35 = this;
        else
          v35 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( *((_QWORD *)this + 3) < 8u )
          v36 = this;
        else
          v36 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( v9 != 0 )
          memmove((char *)v36 + 2 * a2, (char *)v35 + 2 * a5, 2 * v9);
        if ( *((_QWORD *)this + 3) < 8u )
          v37 = this;
        else
          v37 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( *((_QWORD *)this + 3) < 8u )
          v38 = this;
        else
          v38 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( v17 != 0 )
          memmove((char *)v38 + 2 * a2 + 2 * v13, (char *)v37 + 2 * v32, 2 * v17);
        if ( *((_QWORD *)this + 3) < 8u )
          v39 = this;
        else
          v39 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( *((_QWORD *)this + 3) < 8u )
          v40 = this;
        else
          v40 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
        if ( v13 != v9 )
        {
          v25 = 2 * (v13 - v9);
          v27 = (char *)v40 + 2 * v32;
          v26 = (char *)v39 + 2 * v13 + 2 * a5;
          goto LABEL_101;
        }
        goto LABEL_102;
      }
      if ( *((_QWORD *)this + 3) < 8u )
        v33 = this;
      else
        v33 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( *((_QWORD *)this + 3) < 8u )
        v34 = this;
      else
        v34 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( v17 != 0 )
        memmove((char *)v34 + 2 * a2 + 2 * v13, (char *)v33 + 2 * v32, 2 * v17);
      if ( *((_QWORD *)this + 3) < 8u )
        v30 = this;
      else
        v30 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( *((_QWORD *)this + 3) < 8u )
        v31 = this;
      else
        v31 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( v13 == 0 )
        goto LABEL_102;
      v12 = v13 + a5 - v9;
    }
    else
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v28 = this;
      else
        v28 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( *((_QWORD *)this + 3) < 8u )
        v29 = this;
      else
        v29 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( v17 != 0 )
        memmove((char *)v29 + 2 * a2 + 2 * v13, (char *)v28 + 2 * a2 + 2 * v9, 2 * v17);
      if ( *((_QWORD *)this + 3) < 8u )
        v30 = this;
      else
        v30 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( *((_QWORD *)this + 3) < 8u )
        v31 = this;
      else
        v31 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
      if ( v13 == 0 )
        goto LABEL_102;
    }
    v26 = (char *)v30 + 2 * v12;
    v25 = 2 * v13;
    v27 = (char *)v31 + 2 * a2;
    goto LABEL_101;
  }
  if ( *((_QWORD *)this + 3) < 8u )
    v21 = this;
  else
    v21 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( *((_QWORD *)this + 3) < 8u )
    v22 = this;
  else
    v22 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( v13 != 0 )
    memmove((char *)v22 + 2 * a2, (char *)v21 + 2 * a5, 2 * v13);
  if ( *((_QWORD *)this + 3) < 8u )
    v23 = this;
  else
    v23 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( *((_QWORD *)this + 3) < 8u )
    v24 = this;
  else
    v24 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  if ( v17 != 0 )
  {
    v25 = 2 * v17;
    v26 = (char *)v23 + 2 * a2 + 2 * v9;
    v27 = (char *)v24 + 2 * a2 + 2 * v13;
LABEL_101:
    memmove(v27, v26, v25);
  }
LABEL_102:
  v41 = *((_QWORD *)this + 3) < 8u;
  *((_QWORD *)this + 2) = v44;
  if ( v41 )
    v42 = this;
  else
    v42 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this;
  *((_WORD *)v42 + v44) = 0;
  return this;
}
