__int64 __fastcall Stopfx(unsigned __int8 **a1, _QWORD *a2)
{
  unsigned __int8 *v2; // rbx
  int v5; // edi
  unsigned __int8 *v6; // rax
  unsigned int v7; // edi
  _BYTE *v8; // rsi

  v2 = *a1;
  v5 = 0;
  while ( isspace(*v2) != 0 )
    ++v2;
  if ( *v2 == 45 )
  {
    v5 = 8;
  }
  else if ( *v2 != 43 )
  {
    goto LABEL_8;
  }
  ++v2;
LABEL_8:
  if ( ((*v2 - 78) & 0xDF) != 0 )
  {
    if ( ((*v2 - 73) & 0xDF) != 0 )
    {
      if ( *v2 != 48 || ((v2[1] - 88) & 0xDF) != 0 )
        goto LABEL_16;
      v6 = v2 + 2;
      if ( v2[2] == 46 )
        v6 = v2 + 3;
      if ( isxdigit(*v6) != 0 )
      {
        v2 += 2;
        v7 = v5 | 2;
      }
      else
      {
LABEL_16:
        v7 = v5 | 1;
      }
      goto LABEL_35;
    }
    if ( ((v2[1] - 78) & 0xDF) == 0 && ((v2[2] - 70) & 0xDF) == 0 )
    {
      v2 += 3;
      v7 = v5 | 3;
      if ( ((*v2 - 73) & 0xDF) == 0
        && ((v2[1] - 78) & 0xDF) == 0
        && ((v2[2] - 73) & 0xDF) == 0
        && ((v2[3] - 84) & 0xDF) == 0
        && ((v2[4] - 89) & 0xDF) == 0 )
      {
        v2 += 5;
      }
      goto LABEL_33;
    }
  }
  else if ( ((v2[1] - 65) & 0xDF) == 0 && ((v2[2] - 78) & 0xDF) == 0 )
  {
    v2 += 3;
    v7 = 4;
    v8 = v2;
    if ( *v2 == 40 )
    {
      do
      {
        do
          ++v8;
        while ( isalnum((unsigned __int8)*v8) != 0 );
      }
      while ( *v8 == 95 );
      if ( *v8 == 41 )
        v2 = v8 + 1;
    }
    goto LABEL_33;
  }
  v2 = *a1;
  v7 = 0;
LABEL_33:
  if ( a2 != nullptr )
    *a2 = v2;
LABEL_35:
  *a1 = v2;
  return v7;
}
