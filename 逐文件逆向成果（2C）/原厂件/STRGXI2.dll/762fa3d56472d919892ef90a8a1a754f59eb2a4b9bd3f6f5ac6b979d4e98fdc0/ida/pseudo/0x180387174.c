__int64 __fastcall cftoa_l(__int64 *a1, _BYTE *a2, unsigned __int64 a3, unsigned int a4, int a5, __m128i *a6)
{
  size_t v8; // rbx
  __int64 v10; // r12
  __int16 v11; // bp
  int *v12; // rax
  unsigned int v13; // ebx
  int v14; // r8d
  char *v15; // rax
  _BYTE *v16; // rdi
  _BYTE *v17; // rdi
  int v18; // edx
  _BYTE *v19; // rdi
  _BYTE *v20; // r15
  _BYTE *v21; // rdi
  unsigned __int64 v22; // r8
  unsigned __int16 v23; // ax
  _BYTE *i; // rcx
  _BYTE *v25; // rdi
  __int64 v26; // rcx
  _BYTE *v27; // rdi
  _BYTE *v28; // r8
  __int64 v30; // [rsp+30h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-38h]
  char v32; // [rsp+48h] [rbp-30h]

  v8 = a4;
  v10 = 1023;
  v11 = 48;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v30, a6);
  if ( (v8 & 0x80000000) != 0LL )
    v8 = 0;
  if ( a2 == nullptr || a3 == 0 )
  {
    v12 = errno();
    v13 = 22;
LABEL_8:
    *v12 = v13;
    invalid_parameter_noinfo();
    goto LABEL_58;
  }
  *a2 = 0;
  if ( a3 <= (int)v8 + 11 )
  {
    v12 = errno();
    v13 = 34;
    goto LABEL_8;
  }
  if ( (((unsigned __int64)*a1 >> 52) & 0x7FF) == 0x7FF )
  {
    v14 = a3 - 2;
    if ( a3 == -1 )
      v14 = -1;
    v13 = cftoe_l((_DWORD)a1, (int)a2 + 2, v14, v8, 0, 0);
    if ( v13 != 0 )
    {
      *a2 = 0;
      goto LABEL_58;
    }
    if ( a2[2] == 45 )
      *a2++ = 45;
    *a2 = 48;
    a2[1] = a5 != 0 ? 88 : 120;
    v15 = strrchr(a2 + 2, 101);
    if ( v15 != nullptr )
    {
      *v15 = a5 != 0 ? 80 : 112;
      v15[3] = 0;
    }
  }
  else
  {
    if ( *a1 < 0 )
      *a2++ = 45;
    *a2 = 48;
    v16 = a2 + 1;
    *v16 = a5 != 0 ? 88 : 120;
    v17 = v16 + 1;
    v18 = a5 != 0 ? 7 : 39;
    if ( (*a1 & 0x7FF0000000000000LL) != 0 )
    {
      *v17 = 49;
      v19 = v17 + 1;
    }
    else
    {
      *v17 = 48;
      v19 = v17 + 1;
      v10 = (*a1 & 0xFFFFFFFFFFFFFLL) != 0 ? 0x3FE : 0;
    }
    v20 = v19;
    v21 = v19 + 1;
    if ( (_DWORD)v8 != 0 )
      *v20 = ***(_BYTE ***)(v30 + 240);
    else
      *v20 = 0;
    if ( (*a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      v22 = 0xF000000000000LL;
      do
      {
        if ( (int)v8 <= 0 )
          break;
        v23 = ((v22 & *a1 & 0xFFFFFFFFFFFFFLL) >> v11) + 48;
        if ( v23 > 0x39u )
          LOBYTE(v23) = v18 + v23;
        *v21 = v23;
        v22 >>= 4;
        v8 = (unsigned int)(v8 - 1);
        ++v21;
        v11 -= 4;
      }
      while ( v11 >= 0 );
      if ( v11 >= 0 && (unsigned __int16)((v22 & *a1 & 0xFFFFFFFFFFFFFLL) >> v11) > 8u )
      {
        for ( i = v21 - 1; ((*i - 70) & 0xDF) == 0; --i )
          *i = 48;
        if ( i == v20 )
        {
          ++*(i - 1);
        }
        else if ( *i == 57 )
        {
          *i = a5 != 0 ? 65 : 97;
        }
        else
        {
          ++*i;
        }
      }
    }
    if ( (int)v8 > 0 )
    {
      LOBYTE(v18) = 48;
      memset(v21, v18, v8);
      v21 += v8;
    }
    if ( *v20 == 0 )
      v21 = v20;
    *v21 = a5 != 0 ? 80 : 112;
    v25 = v21 + 1;
    v26 = (((unsigned __int64)*a1 >> 52) & 0x7FF) - v10;
    if ( v26 < 0 )
    {
      *v25 = 45;
      v27 = v25 + 1;
      v26 = -v26;
    }
    else
    {
      *v25 = 43;
      v27 = v25 + 1;
    }
    v28 = v27;
    *v27 = 48;
    if ( v26 >= 1000 && (*v27 = v26 / 1000 + 48, ++v27, v26 %= 1000, v27 != v28) || v26 >= 100 )
    {
      *v27++ = v26 / 100 + 48;
      v26 %= 100;
    }
    if ( v27 != v28 || v26 >= 10 )
    {
      *v27++ = v26 / 10 + 48;
      v26 %= 10;
    }
    *v27 = v26 + 48;
    v27[1] = 0;
  }
  v13 = 0;
LABEL_58:
  if ( v32 != 0 )
    *(_DWORD *)(v31 + 200) &= ~2u;
  return v13;
}
