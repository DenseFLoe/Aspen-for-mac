int __usercall sub_100A3D60@<eax>(_DWORD *a1@<eax>, int *a2@<ecx>, _DWORD *a3@<esi>, int a4)
{
  int v4; // edx
  int v5; // ebx
  char v6; // al
  int v7; // edi
  char v8; // al
  int i2; // edx
  char v10; // al
  char *v11; // ecx
  char i3; // al
  int v13; // edx
  int i; // edi
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  int jj; // edi
  int kk; // edi
  int mm; // edi
  int nn; // edi
  int i1; // edi
  int v25; // eax
  char v26; // cl
  int i4; // eax
  char v28; // cl

  v4 = a4;
  v5 = *a2;
  *a1 &= ~0x20u;
  if ( *(_BYTE *)(v5 + a4) == 94 )
  {
    *a1 |= 0x20u;
    ++v5;
  }
  if ( *(_BYTE *)(v5 + a4) == 93 )
  {
    ++a3[93];
    ++v5;
  }
  if ( *(_BYTE *)(v5 + a4) == 45 )
  {
    ++a3[45];
    ++v5;
  }
  v6 = *(_BYTE *)(v5 + a4);
  v7 = v5 + a4;
  if ( v6 == 93 )
    return 0;
  while ( 1 )
  {
    if ( v6 == 0 )
      return 0;
    if ( v6 == 45 )
      break;
    if ( v6 == 91 )
    {
      v8 = *(_BYTE *)(v5 + v4 + 1);
      switch ( v8 )
      {
        case '.':
          v25 = v5 + 2;
          while ( 1 )
          {
            v26 = *(_BYTE *)(v25 + v4);
            if ( v26 == 0 )
              return -1;
            ++v25;
            if ( v26 == 46 )
            {
              if ( *(_BYTE *)(v25 + v4) != 93 )
                return -1;
              v5 = v25;
              goto LABEL_103;
            }
          }
        case ':':
          if ( sub_100BAD80("[:alnum:]", 9, v7) != 0 )
          {
            for ( i = 0; i < 256; ++i )
            {
              if ( isalnum(i) != 0 )
                ++a3[i];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:alpha:]", 9, v7) != 0 )
          {
            for ( j = 0; j < 256; ++j )
            {
              if ( isalpha(j) != 0 )
                ++a3[j];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:cntrl:]", 9, v7) != 0 )
          {
            for ( k = 0; k < 256; ++k )
            {
              if ( iscntrl(k) != 0 )
                ++a3[k];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:digit:]", 9, v7) != 0 )
          {
            for ( m = 0; m < 256; ++m )
            {
              if ( isdigit(m) != 0 )
                ++a3[m];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:graph:]", 9, v7) != 0 )
          {
            for ( n = 0; n < 256; ++n )
            {
              if ( isgraph(n) != 0 )
                ++a3[n];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:lower:]", 9, v7) != 0 )
          {
            for ( ii = 0; ii < 256; ++ii )
            {
              if ( islower(ii) != 0 )
                ++a3[ii];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:print:]", 9, v7) != 0 )
          {
            for ( jj = 0; jj < 256; ++jj )
            {
              if ( isprint(jj) != 0 )
                ++a3[jj];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:punct:]", 9, v7) != 0 )
          {
            for ( kk = 0; kk < 256; ++kk )
            {
              if ( ispunct(kk) != 0 )
                ++a3[kk];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:space:]", 9, v7) != 0 )
          {
            for ( mm = 0; mm < 256; ++mm )
            {
              if ( isspace(mm) != 0 )
                ++a3[mm];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:upper:]", 9, v7) != 0 )
          {
            for ( nn = 0; nn < 256; ++nn )
            {
              if ( isupper(nn) != 0 )
                ++a3[nn];
            }
            v5 += 9;
            goto LABEL_103;
          }
          if ( sub_100BAD80("[:xdigit:]", 10, v7) != 0 )
          {
            for ( i1 = 0; i1 < 256; ++i1 )
            {
              if ( isxdigit(i1) != 0 )
                ++a3[i1];
            }
            v5 += 10;
            goto LABEL_103;
          }
          break;
        case '=':
          if ( dword_1040A0CC != 0 )
          {
            sub_100A3CE0();
            dword_1040A0CC = 0;
          }
          for ( i2 = v5 + 2; ; ++i2 )
          {
            v10 = *(_BYTE *)(i2 + a4);
            if ( v10 == 0 )
              break;
            if ( v10 == 61 )
            {
              v13 = i2 + 1;
              if ( *(_BYTE *)(v13 + a4) != 93 )
                return -1;
              v5 = v13;
              goto LABEL_103;
            }
            v11 = &byte_105257F0[256 * v10];
            for ( i3 = *v11; i3 != 0; ++v11 )
            {
              ++a3[i3];
              i3 = v11[1];
            }
          }
          return -1;
        default:
          break;
      }
      ++a3[91];
    }
    else
    {
      ++a3[v6];
    }
LABEL_103:
    v4 = a4;
    v6 = *(_BYTE *)(++v5 + a4);
    v7 = v5 + a4;
    if ( v6 == 93 )
      return 0;
  }
  LOBYTE(i4) = *(_BYTE *)(v5 + v4 - 1);
  v28 = *(_BYTE *)(++v5 + v4);
  if ( v28 == 93 )
  {
    ++a3[45];
    goto LABEL_103;
  }
  if ( v28 == 0 )
    return -2 - (v5 << 8);
  if ( (char)i4 <= v28 )
  {
    for ( i4 = (char)i4; i4 <= v28; ++a3[i4++] )
      ;
    goto LABEL_103;
  }
  return -7 - (v5 << 8);
}
