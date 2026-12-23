__int64 sub_18018BEA0()
{
  unsigned int v0; // ebx
  SOCKET v1; // rax
  __int64 v2; // rax
  char *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rbp
  char *v9; // rcx

  v0 = dword_180551E54;
  if ( dword_180551E54 == 0 )
  {
    v0 = dword_180551E4C;
    if ( dword_180551E4C == 0 )
    {
      v1 = sub_1801AEDF0(2, 2, 17);
      if ( v1 == -1 )
      {
        v0 = dword_180551E4C;
      }
      else
      {
        closesocket(v1);
        v0 = dword_180551E4C | 1;
        dword_180551E4C |= 1u;
      }
    }
    dword_180551E54 = v0;
  }
  v2 = sub_1801AD980(aLsprotocol_1);
  v3 = (char *)v2;
  if ( v2 != 0 )
  {
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(v2 + v5) != 0 );
    v6 = (char *)sub_18019E280((unsigned int)(v5 + 1));
    v7 = v6;
    if ( v6 != nullptr )
    {
      while ( v3[++v4] != 0 )
        ;
      strncpy(v6, v3, v4 + 1);
      free(v3);
      strupr(v7);
      if ( strcmp(v7, aUdp_2) == 0 || strcmp(v7, aTcp_2) == 0 )
      {
        v0 = dword_180551E54;
        if ( (dword_180551E54 & 1) != 0 )
          v0 = 1;
      }
      v9 = v7;
    }
    else
    {
      v9 = v3;
    }
    free(v9);
  }
  return v0;
}
