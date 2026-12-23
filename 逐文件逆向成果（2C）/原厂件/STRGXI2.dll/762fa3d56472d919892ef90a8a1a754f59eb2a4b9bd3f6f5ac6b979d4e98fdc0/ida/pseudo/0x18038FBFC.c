char __fastcall parse_cmdline(char *a1, char **a2, char *a3, _DWORD *a4, _DWORD *a5)
{
  char *v6; // rdi
  char **v7; // r15
  BOOL v9; // ebp
  unsigned int v10; // esi
  int v11; // eax
  BOOL v12; // esi
  int v13; // edx
  unsigned int v14; // ecx
  int v15; // eax
  char v16; // al

  v6 = a3;
  *a5 = 0;
  v7 = a2;
  *a4 = 1;
  if ( a2 != nullptr )
  {
    *a2 = a3;
    v7 = a2 + 1;
  }
  v9 = false;
  do
  {
    if ( *a1 == 34 )
    {
      LOBYTE(v10) = 34;
      LOBYTE(v11) = !v9;
      ++a1;
      v9 = !v9;
    }
    else
    {
      ++*a5;
      if ( v6 != nullptr )
        *v6++ = *a1;
      v10 = (unsigned __int8)*a1++;
      v11 = ismbblead(v10);
      if ( v11 != 0 )
      {
        ++*a5;
        if ( v6 != nullptr )
        {
          LOBYTE(v11) = *a1;
          *v6++ = *a1;
        }
        ++a1;
      }
      if ( (_BYTE)v10 == 0 )
      {
        --a1;
        goto LABEL_19;
      }
    }
  }
  while ( v9 || (_BYTE)v10 != 32 && (_BYTE)v10 != 9 );
  if ( v6 != nullptr )
    *(v6 - 1) = 0;
LABEL_19:
  v12 = false;
  while ( *a1 != 0 )
  {
    while ( *a1 == 32 || *a1 == 9 )
      ++a1;
    if ( *a1 == 0 )
      break;
    if ( v7 != nullptr )
      *v7++ = v6;
    ++*a4;
    while ( 1 )
    {
      v13 = 1;
      v14 = 0;
      while ( *a1 == 92 )
      {
        ++a1;
        ++v14;
      }
      if ( *a1 == 34 )
      {
        if ( (v14 & 1) == 0 )
        {
          if ( v12 && a1[1] == 34 )
          {
            ++a1;
          }
          else
          {
            v13 = 0;
            v12 = !v12;
          }
        }
        v14 >>= 1;
      }
      while ( v14 != 0 )
      {
        --v14;
        if ( v6 != nullptr )
          *v6++ = 92;
        ++*a5;
      }
      LOBYTE(v11) = *a1;
      if ( *a1 == 0 || !v12 && ((_BYTE)v11 == 32 || (_BYTE)v11 == 9) )
        break;
      if ( v13 != 0 )
      {
        v15 = ismbblead((char)v11);
        if ( v6 != nullptr )
        {
          if ( v15 != 0 )
          {
            v16 = *a1++;
            *v6++ = v16;
            ++*a5;
          }
          *v6++ = *a1;
        }
        else if ( v15 != 0 )
        {
          ++a1;
          ++*a5;
        }
        ++*a5;
      }
      ++a1;
    }
    if ( v6 != nullptr )
      *v6++ = 0;
    ++*a5;
  }
  if ( v7 != nullptr )
    *v7 = nullptr;
  ++*a4;
  return v11;
}
