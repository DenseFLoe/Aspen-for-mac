__int64 sub_18001DBC0()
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

  v0 = dword_1804F0F84;
  if ( dword_1804F0F84 == 0 )
  {
    v0 = dword_1804F0F7C;
    if ( dword_1804F0F7C == 0 )
    {
      v1 = sub_18002A930(2, 2, 17);
      if ( v1 == -1 )
      {
        v0 = dword_1804F0F7C;
      }
      else
      {
        closesocket(v1);
        v0 = dword_1804F0F7C | 1;
        dword_1804F0F7C |= 1u;
      }
    }
    dword_1804F0F84 = v0;
  }
  v2 = sub_180027CF0(aLsprotocol);
  v3 = (char *)v2;
  if ( v2 != 0 )
  {
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(v2 + v5) != 0 );
    v6 = (char *)sub_180025470((unsigned int)(v5 + 1));
    v7 = v6;
    if ( v6 != nullptr )
    {
      while ( v3[++v4] != 0 )
        ;
      strncpy(v6, v3, v4 + 1);
      free(v3);
      strupr(v7);
      if ( strcmp(v7, aUdp_0) == 0 || strcmp(v7, aTcp_0) == 0 )
      {
        v0 = dword_1804F0F84;
        if ( (dword_1804F0F84 & 1) != 0 )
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
