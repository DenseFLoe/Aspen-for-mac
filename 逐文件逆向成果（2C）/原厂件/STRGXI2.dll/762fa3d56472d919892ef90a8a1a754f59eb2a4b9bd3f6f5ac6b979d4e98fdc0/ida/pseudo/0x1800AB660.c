__int64 __fastcall sub_1800AB660(unsigned int a1, unsigned int a2, char *a3, int *a4)
{
  unsigned int v8; // r14d
  char *v9; // rax
  char *v10; // rbp
  int v12; // eax
  const char *v13; // rsi
  int v14; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-60h] BYREF
  int v16; // [rsp+48h] [rbp-50h]

  v15[0] = 0;
  v15[1] = 0;
  v16 = 0;
  v14 = 0;
  v8 = sub_18004F620(a2, 0, 5, a1, (__int64)v15);
  if ( v8 != 0 )
  {
    *a4 = 0;
    sub_180025630(4u, off_1804A3000[0], 108, (const char *)0x13E);
  }
  else if ( a3 != nullptr )
  {
    v14 = v16;
    if ( v16 != 0 )
    {
      v9 = (char *)sub_180025470((unsigned int)(2028 * v16));
      v10 = v9;
      if ( v9 == nullptr )
      {
        sub_180025630(4u, off_1804A3000[0], 129, (const char *)0x12);
        return 2;
      }
      memset(v9, 0, 2028LL * v14);
      v8 = sub_18011FC20(a2, 0, a1, v10, &v14);
      if ( v8 != 0 )
      {
        *a4 = 0;
      }
      else
      {
        memset(a3, 0, 1500LL * *a4);
        v12 = v14;
        *a4 = 0;
        if ( v12 > 0 )
        {
          v13 = v10 + 28;
          do
          {
            strncpy(a3, v13, 0x5DCu);
            v12 = v14;
            ++*a4;
            a3 += 1500;
            v13 += 2028;
          }
          while ( *a4 < v12 );
        }
        *a4 = v12;
      }
      free(v10);
    }
    else
    {
      *a4 = 0;
    }
  }
  else
  {
    *a4 = v16;
  }
  return v8;
}
