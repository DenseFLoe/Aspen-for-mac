int __cdecl setmbcp(int CodePage)
{
  int v2; // r15d
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned int SystemCP; // r14d
  _DWORD *v6; // rbx
  int v7; // edi
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int64 i; // rdx
  int v11; // eax
  void *v12; // rcx
  int j; // edx
  int k; // edx

  v2 = -1;
  v3 = getptd();
  _updatetmbcinfo();
  v4 = *(_QWORD *)(v3 + 184);
  SystemCP = getSystemCP(CodePage);
  if ( SystemCP == *(_DWORD *)(v4 + 4) )
    return 0;
  v6 = malloc_crt(0x228u);
  v7 = 0;
  if ( v6 != nullptr )
  {
    v8 = *(_OWORD **)(v3 + 184);
    v9 = v6;
    for ( i = 4; i != 0; --i )
    {
      *v9 = *v8;
      v9[1] = v8[1];
      v9[2] = v8[2];
      v9[3] = v8[3];
      v9[4] = v8[4];
      v9[5] = v8[5];
      v9[6] = v8[6];
      v9 += 8;
      *(v9 - 1) = v8[7];
      v8 += 8;
    }
    *v9 = *v8;
    v9[1] = v8[1];
    *((_QWORD *)v9 + 4) = *((_QWORD *)v8 + 4);
    *v6 = 0;
    v11 = setmbcp_nolock(SystemCP, v6);
    v2 = v11;
    if ( v11 != 0 )
    {
      if ( v11 == -1 )
      {
        if ( v6 != (_DWORD *)&unk_1804D7490 )
          free(v6);
        *errno() = 22;
      }
    }
    else
    {
      if ( _InterlockedDecrement(*(volatile signed __int32 **)(v3 + 184)) == 0 )
      {
        v12 = *(void **)(v3 + 184);
        if ( v12 != &unk_1804D7490 )
          free(v12);
      }
      *(_QWORD *)(v3 + 184) = v6;
      _InterlockedIncrement(v6);
      if ( (*(_BYTE *)(v3 + 200) & 2) == 0 && (dword_1804D7BF8 & 1) == 0 )
      {
        lock(13);
        dword_18054FEC0 = v6[1];
        dword_18054FEC4 = v6[2];
        qword_18054FED8 = *((_QWORD *)v6 + 68);
        for ( j = 0; j < 5; ++j )
          word_18054FEC8[j] = *((_WORD *)v6 + j + 6);
        for ( k = 0; k < 257; ++k )
          byte_1804D7280[k] = *((_BYTE *)v6 + k + 24);
        while ( v7 < 256 )
        {
          byte_1804D7280[v7 + 272] = *((_BYTE *)v6 + v7 + 281);
          ++v7;
        }
        if ( _InterlockedDecrement((volatile signed __int32 *)off_1804D77B0) == 0 && off_1804D77B0 != &unk_1804D7490 )
          free(off_1804D77B0);
        off_1804D77B0 = v6;
        _InterlockedIncrement(v6);
        unlock(13);
      }
    }
  }
  return v2;
}
