SLD_STATUS __cdecl __crt_strtox::assemble_floating_point_value(
        __crt_strtox *this,
        unsigned __int64 a2,
        __crt_strtox *a3,
        bool a4,
        __crt_strtox::floating_point_value *a5)
{
  unsigned __int8 v5; // bl
  unsigned __int64 v6; // rdi
  bool v7; // zf
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  char v16; // cl
  char v17; // al
  int v18; // eax
  __int16 v19; // bx
  char v20; // cl
  unsigned int v21; // edx
  char v22; // cl
  char v23; // al
  int v24; // eax
  unsigned __int64 v26; // rdi
  double *v27; // eax
  float *v28; // eax
  const __crt_strtox::floating_point_value *v30; // [esp+0h] [ebp-30h]
  __int64 v31; // [esp+Ch] [ebp-24h]
  int v32; // [esp+18h] [ebp-18h]
  __int16 v33; // [esp+18h] [ebp-18h]
  char v34; // [esp+1Ch] [ebp-14h]
  __int16 v35; // [esp+24h] [ebp-Ch]
  char v36; // [esp+24h] [ebp-Ch]
  int v37; // [esp+28h] [ebp-8h]
  char v38; // [esp+2Dh] [ebp-3h]
  char v39; // [esp+2Eh] [ebp-2h]
  char v40; // [esp+2Eh] [ebp-2h]
  char v41; // [esp+2Fh] [ebp-1h]
  char v42; // [esp+2Fh] [ebp-1h]
  bool v43; // [esp+2Fh] [ebp-1h]

  v5 = 0;
  v6 = __PAIR64__(a2, (unsigned int)this);
  if ( (_DWORD)a2 != 0 )
  {
    v7 = !_BitScanReverse((unsigned int *)&v10, a2);
    if ( v7 )
      v11 = 0;
    else
      v11 = v10 + 1;
    v9 = v11 + 32;
  }
  else
  {
    v7 = !_BitScanReverse((unsigned int *)&v8, (unsigned int)this);
    if ( v7 )
      v9 = 0;
    else
      v9 = v8 + 1;
  }
  v41 = *((_BYTE *)a5 + 4);
  v12 = (v41 == 0 ? 24 : 53) - v9;
  v35 = (v41 == 0 ? 24 : 53) - v9;
  v37 = HIDWORD(a2) - v12;
  v32 = v41 == 0 ? 127 : 1023;
  if ( HIDWORD(a2) - v12 > v32 )
    goto LABEL_60;
  if ( HIDWORD(a2) - v12 < (v41 == 0 ? -126 : -1022) )
  {
    v13 = v32 + HIDWORD(a2) - 1;
    v14 = -v32;
    v33 = v32 + WORD2(a2) - 1;
    LOWORD(v37) = v14;
    if ( v13 < 0 )
    {
      v15 = -v13;
      v34 = v15;
      if ( v15 < 0x40 )
      {
        if ( __PAIR64__(
               ((unsigned __int64)(1LL << ((unsigned __int8)v15 - 1)) >> 32) & a2,
               (unsigned int)(1LL << ((unsigned __int8)v15 - 1)) & (unsigned int)this) != 0 )
        {
          v16 = 1;
          v42 = 1;
        }
        else
        {
          v16 = 0;
          v42 = 0;
        }
        if ( !a4
          || __PAIR64__(
               a2 & ((unsigned __int64)((1LL << ((unsigned __int8)v15 - 1)) - 1) >> 32),
               (unsigned int)this & ((1 << (v15 - 1)) - 1)) != 0 )
        {
          v17 = 1;
          v39 = 1;
        }
        else
        {
          v17 = 0;
          v39 = 0;
        }
        if ( v16 != 0 || v17 != 0 )
        {
          v18 = fegetround();
          if ( v18 != 0 )
          {
            if ( v18 == 256 )
            {
              v5 = (unsigned __int8)a3;
            }
            else if ( v18 == 512 )
            {
              v5 = (unsigned __int8)a3 ^ 1;
            }
          }
          else if ( v42 != 0
                 && (v39 != 0
                  || __PAIR64__(
                       a2 & ((unsigned __int64)(1LL << v34) >> 32),
                       (unsigned int)this & (unsigned int)(1LL << v34)) != 0) )
          {
            v5 = 1;
          }
        }
        v6 = v5 + (__PAIR64__(a2, (unsigned int)this) >> v34);
        if ( v6 != 0 )
        {
          if ( v6 > __crt_strtox::floating_point_value::denormal_mantissa_mask(a5) )
          {
            v19 = WORD2(a2) - v33 - v35 - 1;
            goto LABEL_66;
          }
          goto LABEL_65;
        }
      }
      __crt_strtox::assemble_floating_point_zero(a3, a5, v30);
      return 2;
    }
    v20 = v13;
    goto LABEL_64;
  }
  if ( v12 < 0 )
  {
    v21 = v9 - (*((_BYTE *)a5 + 4) == 0 ? 24 : 53);
    v36 = v9 - (*((_BYTE *)a5 + 4) == 0 ? 24 : 53);
    if ( v21 < 0x40 )
    {
      v31 = 1LL << ((unsigned __int8)v21 - 1);
      v43 = __PAIR64__(a2 & ((unsigned __int64)(1LL << v21) >> 32), (unsigned int)this & (unsigned int)(1LL << v21)) != 0;
      if ( (v31 & __PAIR64__(a2, (unsigned int)this)) != 0 )
      {
        v22 = 1;
        v38 = 1;
      }
      else
      {
        v22 = 0;
        v38 = 0;
      }
      if ( !a4 || __PAIR64__(a2 & ((unsigned __int64)(v31 - 1) >> 32), (unsigned int)this & (v31 - 1)) != 0 )
      {
        v23 = 1;
        v40 = 1;
      }
      else
      {
        v23 = 0;
        v40 = 0;
      }
      if ( v22 != 0 || v23 != 0 )
      {
        v24 = fegetround();
        if ( v24 != 0 )
        {
          if ( v24 == 256 )
          {
            v5 = (unsigned __int8)a3;
          }
          else if ( v24 == 512 )
          {
            v5 = (unsigned __int8)a3 ^ 1;
          }
        }
        else if ( v38 != 0 && (v40 != 0 || v43) )
        {
          v5 = 1;
        }
      }
      v6 = v5 + (__PAIR64__(a2, (unsigned int)this) >> v36);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 <= __crt_strtox::floating_point_value::normal_mantissa_mask(a5) )
      goto LABEL_65;
    v6 >>= 1;
    v19 = v37 + 1;
    if ( v37 + 1 <= (*((_BYTE *)a5 + 4) == 0 ? 127 : 1023) )
      goto LABEL_66;
LABEL_60:
    __crt_strtox::assemble_floating_point_infinity(a3, a5);
    return 3;
  }
  if ( v12 > 0 )
  {
    v20 = (v41 == 0 ? 24 : 53) - v9;
LABEL_64:
    v6 = __PAIR64__(a2, (unsigned int)this) << v20;
  }
LABEL_65:
  v19 = v37;
LABEL_66:
  v26 = __crt_strtox::floating_point_value::denormal_mantissa_mask(a5) & v6;
  if ( *((_BYTE *)a5 + 4) != 0 )
  {
    v27 = __crt_strtox::floating_point_value::as_double(a5);
    return (unsigned int)__crt_strtox::assemble_floating_point_value_t<double>(
                           a3,
                           v19,
                           v26,
                           __PAIR64__((unsigned int)v27, HIDWORD(v26)));
  }
  else
  {
    v28 = __crt_strtox::floating_point_value::as_float(a5);
    return __crt_strtox::assemble_floating_point_value_t<float>(
             a3,
             v19,
             v26,
             __PAIR64__((unsigned int)v28, HIDWORD(v26)));
  }
}
