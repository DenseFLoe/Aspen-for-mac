char __cdecl sub_1024CD30(int a1, const unsigned __int16 *a2)
{
  void *v4; // ebx
  const WCHAR *v5; // eax
  WCHAR *v6; // esi
  WCHAR *v7; // ecx
  __int16 v8; // ax
  WCHAR *v9; // eax
  __int16 v10; // cx
  WCHAR *v11; // ecx
  __int16 v12; // ax
  char *v13; // [esp-Ch] [ebp-1Ch]
  int v14; // [esp-8h] [ebp-18h]
  WCHAR *Block; // [esp+8h] [ebp-8h]
  int v16; // [esp+Ch] [ebp-4h] BYREF
  char v17; // [esp+1Fh] [ebp+Fh]

  if ( a2 == nullptr )
    return 0;
  v17 = 0;
  if ( byte_103D7372 != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, (int)"x", aKetzRc);
    return 0;
  }
  if ( a1 != 0 && WaitForSingleObject(dword_10412E78, 0) == 258 )
    return 0;
  byte_103D7372 = 1;
  dword_103D7374 = 0;
  sub_1024DDF0();
  v4 = (void *)sub_10249E20(a1, a2);
  if ( v4 != nullptr )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "]{~}hihm;nfuyluy'");
    if ( a1 == 1 )
    {
      v17 = sub_1024C770(1, (size_t)v4);
    }
    else
    {
      v14 = Size;
      v13 = (char *)dword_103D734C;
      v5 = (const WCHAR *)sub_10237790();
      v6 = sub_10244710(v5, v13, v14);
      v16 = 0;
      if ( (unsigned __int8)sub_1024E0E0(v6, (int)&v16) != 0 )
      {
        if ( v6 != nullptr )
        {
          v7 = v6;
          do
            v8 = *v7++;
          while ( v8 != 0 );
          memset(v6, 0, 2 * (v7 - (v6 + 1)));
          free(v6);
        }
        v6 = (WCHAR *)v16;
      }
      if ( v6 != nullptr )
      {
        Block = (WCHAR *)sub_1024DE90(a1, v6);
        v9 = v6;
        do
          v10 = *v9++;
        while ( v10 != 0 );
        memset(v6, 0, 2 * (v9 - (v6 + 1)));
        free(v6);
        if ( Block != nullptr )
        {
          v17 = sub_1024CCB0(Block, v4, 30000);
          v11 = Block;
          do
            v12 = *v11++;
          while ( v12 != 0 );
          memset(Block, 0, 2 * (v11 - (Block + 1)));
          free(Block);
        }
      }
    }
    free(v4);
  }
  else if ( byte_103D7430 != 0 )
  {
    sub_1023D330(1, (int)"x", "Q+xbgohgoQ+;zhh-GNAE5");
  }
  byte_103D7372 = 0;
  if ( a1 != 0 )
    ReleaseMutex(dword_10412E78);
  return v17;
}
