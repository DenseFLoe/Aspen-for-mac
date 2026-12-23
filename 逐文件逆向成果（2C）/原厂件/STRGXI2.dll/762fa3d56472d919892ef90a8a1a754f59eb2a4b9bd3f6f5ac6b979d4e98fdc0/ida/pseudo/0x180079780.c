__int64 __fastcall sub_180079780(unsigned __int8 *a1, unsigned __int8 *a2)
{
  unsigned int v4; // r10d
  __int64 *i; // r11
  __int64 v6; // r9
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx

  if ( dword_180518158 == 0 )
    return 0xFFFFFFFFLL;
  v4 = 0;
  for ( i = (__int64 *)&unk_180518160; ; ++i )
  {
    v6 = *i;
    if ( *i != 0 )
    {
      v7 = a1;
      do
      {
        v8 = v7[v6 - (_QWORD)a1];
        v9 = *v7 - v8;
        if ( v9 != 0 )
          break;
        ++v7;
      }
      while ( v8 != 0 );
      if ( v9 == 0 )
      {
        v10 = a2;
        do
        {
          v11 = v10[v6 + 200 - (_QWORD)a2];
          v12 = *v10 - v11;
          if ( v12 != 0 )
            break;
          ++v10;
        }
        while ( v11 != 0 );
        if ( v12 == 0 )
          break;
      }
    }
    if ( (int)++v4 >= 2000 )
      return 0xFFFFFFFFLL;
  }
  return v4;
}
