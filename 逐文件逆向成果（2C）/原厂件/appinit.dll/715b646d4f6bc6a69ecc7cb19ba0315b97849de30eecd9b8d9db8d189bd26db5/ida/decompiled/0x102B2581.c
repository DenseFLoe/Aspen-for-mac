int __cdecl common_ftell_translated_utf8_nolock(FILE *Stream, __int64 Offset)
{
  int v2; // eax
  int v3; // ebx
  int v5; // edi
  __int64 v6; // rax
  int v7; // ecx
  unsigned __int8 *v8; // edi
  unsigned __int8 *v9; // ecx
  int v10; // [esp+8h] [ebp-1014h]
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-1010h] BYREF
  int v12; // [esp+10h] [ebp-100Ch]
  DWORD v13; // [esp+14h] [ebp-1008h]
  _BYTE Buffer[4096]; // [esp+18h] [ebp-1004h] BYREF
  __int64 v15; // 0:esi.4,4:edx.4

  v2 = _fileno(Stream);
  v3 = v2;
  if ( Stream->_base == nullptr )
    return Offset;
  v10 = (unsigned __int64)((__int64)&Stream->_ptr[-Stream->_cnt] / 2) >> 32;
  v13 = (int)&Stream->_ptr[-Stream->_cnt] / 2;
  v5 = 56 * (v2 & 0x3F);
  v6 = _lseeki64(v2, *(_QWORD *)((char *)&(*(&__pioinfo + (v2 >> 6)))[1].RecursionCount + v5), 0);
  v7 = (int)*(&__pioinfo + (v3 >> 6));
  v12 = v6;
  if ( v6 != *(_QWORD *)(v5 + v7 + 32)
    || !ReadFile(*(HANDLE *)(v5 + v7 + 24), Buffer, 0x1000u, &NumberOfBytesRead, nullptr)
    || (((unsigned __int64)_lseeki64(v3, Offset, 0) >> 32) & 0x80000000) != 0LL
    || v10 > 0
    || v10 >= 0 && v13 > NumberOfBytesRead )
  {
    return -1;
  }
  v15 = 0;
  v8 = &Buffer[NumberOfBytesRead];
  v9 = Buffer;
  if ( v13 != 0 || v10 != 0 )
  {
    do
    {
      if ( v9 >= v8 )
        break;
      if ( *v9 == 13 )
      {
        if ( v9 < v8 - 1 && v9[1] == 10 )
          ++v9;
      }
      else
      {
        v9 += _lookuptrailbytes[*v9];
      }
      ++v15;
      ++v9;
    }
    while ( v15 != __PAIR64__(v10, v13) );
  }
  return v12 + v9 - Buffer;
}
