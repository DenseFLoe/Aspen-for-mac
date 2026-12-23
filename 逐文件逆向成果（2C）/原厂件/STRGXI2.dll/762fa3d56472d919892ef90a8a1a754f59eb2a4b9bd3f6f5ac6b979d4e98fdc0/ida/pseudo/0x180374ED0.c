char *__cdecl strcat(char *Destination, const char *Source)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r10
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  unsigned __int64 v7; // rax
  char *v8; // rcx
  char *v9; // rcx
  unsigned __int64 v10; // rax
  char *v11; // rcx
  char *v12; // rcx
  unsigned int v13; // eax
  char *v14; // rcx

  if ( ((unsigned __int8)Destination & 7) != 0 )
  {
    while ( *Destination != 0 )
    {
      if ( ((unsigned __int8)++Destination & 7) == 0 )
        goto strcat_loop_begin;
    }
  }
  else
  {
    while ( 1 )
    {
      do
      {
strcat_loop_begin:
        v2 = *(_QWORD *)Destination;
        v3 = (*(_QWORD *)Destination + 0x7EFEFEFEFEFEFEFFLL) ^ ~*(_QWORD *)Destination;
        Destination += 8;
      }
      while ( (v3 & 0x8101010101010100uLL) == 0 );
      v4 = Destination - 8;
      if ( (_BYTE)v2 == 0 )
        break;
      v5 = v4 + 1;
      if ( BYTE1(v2) == 0 )
        break;
      v6 = v5 + 1;
      v7 = v2 >> 16;
      if ( (_BYTE)v7 == 0 )
        break;
      v8 = v6 + 1;
      if ( BYTE1(v7) == 0 )
        break;
      v9 = v8 + 1;
      v10 = v7 >> 16;
      if ( (_BYTE)v10 == 0 )
        break;
      v11 = v9 + 1;
      if ( BYTE1(v10) == 0 )
        break;
      v12 = v11 + 1;
      v13 = WORD1(v10);
      if ( (_BYTE)v13 == 0 )
        break;
      v14 = v12 + 1;
      if ( BYTE1(v13) == 0 )
        break;
      Destination = v14 + 1;
    }
  }
  JUMPOUT(0x180374F73LL);
}
