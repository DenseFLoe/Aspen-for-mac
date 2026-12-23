char *__cdecl strncat(char *Destination, const char *Source, size_t Count)
{
  char *v3; // r11
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // eax
  signed __int64 v9; // rcx
  char v10; // al
  unsigned __int64 v12; // rax
  bool v13; // cf
  size_t v14; // r8
  size_t v15; // r8
  size_t v16; // r8
  unsigned __int64 v17; // rax
  size_t v18; // r8
  size_t v19; // r8
  unsigned __int64 v20; // rax
  size_t v21; // r8
  size_t v22; // r8
  unsigned int v23; // eax
  size_t v24; // r8

  v3 = Destination;
  if ( Count == 0 )
    return v3;
  if ( ((unsigned __int8)Destination & 7) != 0 )
  {
    while ( *Destination != 0 )
    {
      if ( ((unsigned __int8)++Destination & 7) == 0 )
        goto strncat_loop_begin;
    }
  }
  else
  {
    while ( 1 )
    {
      do
      {
strncat_loop_begin:
        v4 = *(_QWORD *)Destination;
        v5 = (*(_QWORD *)Destination + 0x7EFEFEFEFEFEFEFFLL) ^ ~*(_QWORD *)Destination;
        Destination += 8;
      }
      while ( (v5 & 0x8101010101010100uLL) == 0 );
      Destination -= 8;
      if ( (_BYTE)v4 == 0 )
        break;
      ++Destination;
      if ( BYTE1(v4) == 0 )
        break;
      ++Destination;
      v6 = v4 >> 16;
      if ( (_BYTE)v6 == 0 )
        break;
      ++Destination;
      if ( BYTE1(v6) == 0 )
        break;
      ++Destination;
      v7 = v6 >> 16;
      if ( (_BYTE)v7 == 0 )
        break;
      ++Destination;
      if ( BYTE1(v7) == 0 )
        break;
      ++Destination;
      v8 = WORD1(v7);
      if ( (_BYTE)v8 == 0 )
        break;
      ++Destination;
      if ( BYTE1(v8) == 0 )
        break;
      ++Destination;
    }
  }
  v9 = Destination - Source;
  if ( ((unsigned __int8)Source & 7) != 0 )
  {
    while ( 1 )
    {
      v10 = *Source;
      Source[v9] = *Source;
      if ( v10 == 0 )
        return v3;
      ++Source;
      if ( --Count == 0 )
      {
        Source[v9] = 0;
        return v3;
      }
      if ( ((unsigned __int8)Source & 7) == 0 )
        goto LABEL_23;
    }
  }
  do
  {
LABEL_23:
    while ( 1 )
    {
      v12 = *(_QWORD *)Source;
      v13 = Count < 8;
      Count -= 8LL;
      if ( v13 || (((v12 + 0x7EFEFEFEFEFEFEFFLL) ^ ~v12) & 0x8101010101010100uLL) != 0 )
        break;
      *(_QWORD *)&Source[v9] = v12;
      Source += 8;
    }
    v14 = Count + 8;
    if ( v14 == 0 )
      break;
    Source[v9] = v12;
    if ( (_BYTE)v12 == 0 )
      return v3;
    ++Source;
    v15 = v14 - 1;
    if ( v15 == 0 )
      break;
    Source[v9] = BYTE1(v12);
    if ( BYTE1(v12) == 0 )
      return v3;
    ++Source;
    v16 = v15 - 1;
    if ( v16 == 0 )
      break;
    v17 = v12 >> 16;
    Source[v9] = v17;
    if ( (_BYTE)v17 == 0 )
      return v3;
    ++Source;
    v18 = v16 - 1;
    if ( v18 == 0 )
      break;
    Source[v9] = BYTE1(v17);
    if ( BYTE1(v17) == 0 )
      return v3;
    ++Source;
    v19 = v18 - 1;
    if ( v19 == 0 )
      break;
    v20 = v17 >> 16;
    Source[v9] = v20;
    if ( (_BYTE)v20 == 0 )
      return v3;
    ++Source;
    v21 = v19 - 1;
    if ( v21 == 0 )
      break;
    Source[v9] = BYTE1(v20);
    if ( BYTE1(v20) == 0 )
      return v3;
    ++Source;
    v22 = v21 - 1;
    if ( v22 == 0 )
      break;
    v23 = WORD1(v20);
    Source[v9] = v23;
    if ( (_BYTE)v23 == 0 )
      return v3;
    ++Source;
    v24 = v22 - 1;
    if ( v24 == 0 )
      break;
    Source[v9] = BYTE1(v23);
    if ( BYTE1(v23) == 0 )
      return v3;
    ++Source;
    Count = v24 - 1;
  }
  while ( Count != 0 );
  Source[v9] = 0;
  return v3;
}
