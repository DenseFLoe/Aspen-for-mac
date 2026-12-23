__int64 __fastcall sub_18001E810(const char *a1, int a2, char *a3, int a4)
{
  unsigned int v8; // r15d
  int v9; // edi
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  char v16; // al
  char *v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  char Buffer[1024]; // [rsp+20h] [rbp-448h] BYREF

  v8 = 0;
  memset(a3, 0, a4);
  v9 = 0;
  if ( a2 > 0 )
  {
    v10 = a1 + 64;
    do
    {
      if ( v10[1] == 3 )
      {
        v8 = 0xC800100F;
      }
      else
      {
        sprintf(Buffer, "%s:%d", a1, *v10);
        v11 = -1;
        do
          ++v11;
        while ( a3[v11] != 0 );
        v12 = -1;
        do
          ++v12;
        while ( Buffer[v12] != 0 );
        if ( (int)v12 + (int)v11 < a4 - 1 )
        {
          v13 = a3 - 1;
          do
            v14 = *++v13 == 0;
          while ( !v14 );
          v15 = 0;
          do
          {
            v16 = Buffer[v15++];
            v13[v15 - 1] = v16;
          }
          while ( v16 != 0 );
          if ( v9 < a2 - 1 )
          {
            v17 = a3 - 1;
            do
              v14 = *++v17 == 0;
            while ( !v14 );
            v18 = 0;
            do
            {
              v19 = asc_180477D34[v18++];
              v17[v18 - 1] = v19;
            }
            while ( v19 != 0 );
          }
        }
      }
      ++v9;
      a1 += 72;
      v10 += 18;
    }
    while ( v9 < a2 );
  }
  return v8;
}
