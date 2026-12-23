void __fastcall std::_Mpunct<wchar_t>::_Init(std::_Mpunct<wchar_t> *this, const std::_Locinfo *a2, char a3)
{
  struct lconv *v5; // rax
  const lconv *v6; // rsi
  const char *mon_grouping; // r14
  size_t v8; // rbx
  _BYTE *v9; // rax
  signed __int64 v10; // rdx
  char v11; // cl
  int v12; // eax
  unsigned int p_sign_posn; // r8d
  unsigned int p_cs_precedes; // eax
  unsigned int p_sep_by_space; // edx
  char *v16; // r8
  unsigned int n_sign_posn; // eax
  unsigned int n_cs_precedes; // ecx
  unsigned int n_sep_by_space; // edx
  char *v20; // r8
  _Cvtvec v21; // [rsp+28h] [rbp-60h] BYREF

  *(_Cvtvec *)((char *)this + 72) = *Getcvt(&v21);
  v5 = localeconv();
  v6 = v5;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  try
  {
    mon_grouping = v5->mon_grouping;
    v8 = strlen(mon_grouping) + 1;
    v9 = operator new(v8);
    if ( v8 != 0 )
    {
      v10 = v9 - mon_grouping;
      do
      {
        mon_grouping[v10] = *mon_grouping;
        ++mon_grouping;
        --v8;
      }
      while ( v8 != 0 );
    }
    *((_QWORD *)this + 2) = v9;
    std::_Mpunct<unsigned short>::_Getvals<unsigned short>(this, 0, v6);
  }
  catch ( ... )
  {
    j_j_free(*((void **)this + 2));
    j_j_free(*((void **)this + 4));
    j_j_free(*((void **)this + 5));
    j_j_free(*((void **)this + 6));
    throw;
  }
  v11 = *((_BYTE *)this + 68);
  if ( v11 != 0 )
    LOBYTE(v12) = v6->int_frac_digits;
  else
    LOBYTE(v12) = v6->frac_digits;
  v12 = (char)v12;
  if ( (unsigned int)(char)v12 > 0x7E )
    v12 = 0;
  *((_DWORD *)this + 14) = v12;
  p_sign_posn = v6->p_sign_posn;
  p_cs_precedes = v6->p_cs_precedes;
  p_sep_by_space = v6->p_sep_by_space;
  if ( v11 != 0 || p_sep_by_space > 2 || p_cs_precedes > 1 || p_sign_posn > 4 )
    v16 = "$+xv";
  else
    v16 = &aVXVXvXvXvXVxVx[32 * p_sep_by_space
                         + 16 * p_cs_precedes
                         + 8 * p_sep_by_space
                         + 4 * p_cs_precedes
                         + 4 * p_sign_posn];
  memcpy_s((char *)this + 60, 4u, v16, 4u);
  n_sign_posn = v6->n_sign_posn;
  n_cs_precedes = v6->n_cs_precedes;
  n_sep_by_space = v6->n_sep_by_space;
  if ( *((_BYTE *)this + 68) != 0 || n_sep_by_space > 2 || n_cs_precedes > 1 || n_sign_posn > 4 )
    v20 = "$+xv";
  else
    v20 = &aVXVXvXvXvXVxVx[32 * n_sep_by_space
                         + 16 * n_cs_precedes
                         + 8 * n_sep_by_space
                         + 4 * n_cs_precedes
                         + 4 * n_sign_posn];
  memcpy_s((char *)this + 64, 4u, v20, 4u);
  if ( a3 != 0 )
  {
    memmove((char *)this + 60, "$+xv", 4u);
    memmove((char *)this + 64, "$+xv", 4u);
  }
}
