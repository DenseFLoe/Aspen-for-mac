void __fastcall sub_18015E0B0(int a1, char *a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  int v7; // r10d
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  char v11; // al
  char *v12; // rdx
  char v13; // al
  char v14[208]; // [rsp+20h] [rbp-1B8h] BYREF
  char Source[208]; // [rsp+F0h] [rbp-E8h] BYREF

  if ( a2 != nullptr )
  {
    v3 = 0;
    v4 = a3;
    v7 = 0;
    if ( a3 >= 1 )
    {
      v8 = 0;
      do
      {
        ++v7;
        v9 = (unsigned int)(a1 / 34);
        v10 = a1 % 34;
        a1 /= 34;
        if ( v10 >= 26 )
          v11 = v10 + 24;
        else
          v11 = v10 + 65;
        v14[v8++] = v11;
      }
      while ( (int)v9 > 0 );
      if ( (unsigned __int64)v7 >= 0xC8 )
        _report_rangecheckfailure(v8, v9);
      v14[v7] = 0;
      if ( v8 > 0 )
      {
        v12 = &v14[v8 + 207];
        do
        {
          v13 = v14[v3++];
          *v12-- = v13;
        }
        while ( v3 < v8 );
      }
      Source[v7] = 0;
      strncpy(a2, Source, a3 - 1);
      a2[v4 - 1] = 0;
    }
  }
}
