wint_t __cdecl fgetwc_nolock(FILE *Stream)
{
  char *v2; // rsi
  __int64 v3; // rbx
  _BYTE *v4; // rcx
  bool v5; // sf
  int v6; // ecx
  wint_t result; // ax
  int v8; // ecx
  __int64 v9; // rbx
  int v10; // ebx
  int v11; // ecx
  int v12; // ecx
  int cnt; // eax
  char *ptr; // rcx
  wchar_t DstCh; // [rsp+40h] [rbp+8h] BYREF
  char SrcCh; // [rsp+48h] [rbp+10h] BYREF
  char v17; // [rsp+49h] [rbp+11h]

  v2 = (char *)&unk_1804D7D30;
  if ( (Stream->_flag & 0x40) == 0 )
  {
    if ( fileno(Stream) == -1 || fileno(Stream) == -2 )
    {
      v4 = &unk_1804D7D30;
    }
    else
    {
      v3 = (__int64)fileno(Stream) >> 5;
      v4 = (_BYTE *)(qword_18054FEF0[v3] + 88LL * (fileno(Stream) & 0x1F));
    }
    if ( (v4[56] & 0x7F) != 0 )
    {
      v5 = --Stream->_cnt < 0;
      if ( v5 )
        v6 = filbuf(Stream);
      else
        v6 = *(unsigned __int8 *)Stream->_ptr++;
      if ( v6 != -1 )
      {
        v5 = --Stream->_cnt < 0;
        LOBYTE(DstCh) = v6;
        if ( v5 )
          v8 = filbuf(Stream);
        else
          v8 = *(unsigned __int8 *)Stream->_ptr++;
        if ( v8 != -1 )
        {
          HIBYTE(DstCh) = v8;
          return DstCh;
        }
      }
      return -1;
    }
  }
  if ( (Stream->_flag & 0x40) == 0 )
  {
    if ( fileno(Stream) != -1 && fileno(Stream) != -2 )
    {
      v9 = (__int64)fileno(Stream) >> 5;
      v2 = (char *)(qword_18054FEF0[v9] + 88LL * (fileno(Stream) & 0x1F));
    }
    if ( v2[8] < 0 )
    {
      v5 = --Stream->_cnt < 0;
      v10 = 1;
      if ( v5 )
        v11 = filbuf(Stream);
      else
        v11 = *(unsigned __int8 *)Stream->_ptr++;
      if ( v11 == -1 )
        return -1;
      SrcCh = v11;
      if ( isleadbyte((unsigned __int8)v11) != 0 )
      {
        v5 = --Stream->_cnt < 0;
        if ( v5 )
          v12 = filbuf(Stream);
        else
          v12 = *(unsigned __int8 *)Stream->_ptr++;
        if ( v12 == -1 )
        {
          ungetc(SrcCh, Stream);
          return -1;
        }
        v17 = v12;
        v10 = 2;
      }
      if ( mbtowc(&DstCh, &SrcCh, v10) != -1 )
        return DstCh;
      *errno() = 42;
      return -1;
    }
  }
  cnt = Stream->_cnt;
  if ( cnt < 2 )
    return filwbuf(Stream);
  ptr = Stream->_ptr;
  Stream->_cnt = cnt - 2;
  result = *(_WORD *)ptr;
  Stream->_ptr = ptr + 2;
  return result;
}
