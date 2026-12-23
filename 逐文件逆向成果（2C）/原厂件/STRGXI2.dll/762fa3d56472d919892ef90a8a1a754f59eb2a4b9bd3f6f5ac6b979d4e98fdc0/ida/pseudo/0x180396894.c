__int64 __fastcall handle_exc(char a1, double *a2, __int16 a3)
{
  unsigned int v3; // r14d
  int v4; // ebx
  __int64 v8; // rax
  double v9; // xmm0_8
  BOOL v10; // ebp
  double v11; // xmm0_8
  int v12; // ecx
  double v13; // xmm0_8
  int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int v19; // [rsp+70h] [rbp+8h] BYREF
  double v20; // [rsp+88h] [rbp+20h]

  v3 = 0;
  v4 = a1 & 0x1F;
  if ( (a1 & 8) != 0 && (a3 & 0x80u) != 0 )
  {
    set_statfp(1);
    v4 &= ~8u;
    goto LABEL_46;
  }
  if ( (a1 & 4) != 0 && (a3 & 0x200) != 0 )
  {
    set_statfp(4);
    v4 &= ~4u;
    goto LABEL_46;
  }
  if ( (a1 & 1) != 0 && (a3 & 0x400) != 0 )
  {
    set_statfp(8);
    v8 = a3 & 0x6000;
    if ( (a3 & 0x6000) != 0 )
    {
      switch ( v8 )
      {
        case 8192LL:
          if ( *a2 > 0.0 )
          {
            v9 = *(double *)&qword_1804D7DA0;
            goto LABEL_23;
          }
          break;
        case 16384LL:
          if ( *a2 <= 0.0 )
          {
            v9 = *(double *)&qword_1804D7DA0;
LABEL_22:
            v9 = -v9;
            goto LABEL_23;
          }
LABEL_20:
          v9 = Number;
          goto LABEL_23;
        case 24576LL:
          v9 = *(double *)&qword_1804D7DA0;
          if ( *a2 <= 0.0 )
            goto LABEL_22;
LABEL_23:
          *a2 = v9;
        default:
          v4 &= ~1u;
          goto LABEL_46;
      }
    }
    else if ( *a2 > 0.0 )
    {
      goto LABEL_20;
    }
    v9 = Number;
    goto LABEL_22;
  }
  if ( (a1 & 2) != 0 && (a3 & 0x800) != 0 )
  {
    v10 = (a1 & 0x10) != 0;
    if ( *a2 == 0.0 )
    {
      v10 = true;
    }
    else
    {
      decomp(*a2, &v19);
      v12 = v19 - 1536;
      v20 = v11;
      if ( v19 - 1536 >= -1074 )
      {
        v14 = 0;
        LOBYTE(v14) = v11 < 0.0;
        HIWORD(v20) = BYTE6(v20) & 0xF | 0x10;
        if ( v12 < -1021 )
        {
          v15 = LODWORD(v20);
          v16 = (unsigned int)(-1021 - v12);
          v17 = HIDWORD(v20);
          do
          {
            if ( (v15 & 1) != 0 && !v10 )
              v10 = true;
            v15 >>= 1;
            LODWORD(v20) = v15;
            if ( (v17 & 1) != 0 )
            {
              v15 |= 0x80000000;
              LODWORD(v20) = v15;
            }
            v17 >>= 1;
            --v16;
          }
          while ( v16 != 0 );
          HIDWORD(v20) = v17;
        }
        v13 = v20;
        if ( v14 != 0 )
          v13 = -v20;
      }
      else
      {
        v13 = v11 * 0.0;
        v10 = true;
      }
      *a2 = v13;
    }
    if ( v10 )
      set_statfp(16);
    v4 &= ~2u;
  }
LABEL_46:
  if ( (a1 & 0x10) != 0 && (a3 & 0x1000) != 0 )
  {
    set_statfp(32);
    v4 &= ~0x10u;
  }
  LOBYTE(v3) = v4 == 0;
  return v3;
}
