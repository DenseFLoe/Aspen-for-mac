__int64 __fastcall sub_1800274A0(char *Ptr)
{
  int v1; // ebx
  unsigned __int8 *v3; // rax
  char *v4; // rbp
  _BYTE *v5; // rdi
  unsigned __int8 *v7; // rbx
  int v8; // eax
  wchar_t DstCh; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v3 = (unsigned __int8 *)Ptr;
  if ( *Ptr != 0 )
  {
    do
    {
      v3 = mbsinc(v3);
      ++v1;
    }
    while ( *v3 != 0 );
  }
  v4 = (char *)sub_180025470((unsigned int)(v1 + 1));
  v5 = v4;
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v7 = (unsigned __int8 *)Ptr;
  if ( *Ptr != 0 )
  {
    do
    {
      v8 = mblen((const char *)v7, 4u);
      mbtowc(&DstCh, (const char *)v7, v8);
      if ( DstCh >= 0x80u )
        *v5 = 63;
      else
        *v5 = *v7;
      ++v5;
      v7 = mbsinc(v7);
    }
    while ( *v7 != 0 );
  }
  *v5 = 0;
  strncpy(Ptr, v4, 0x3Fu);
  Ptr[63] = 0;
  free(v4);
  return 0;
}
