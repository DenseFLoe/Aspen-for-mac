__int16 __fastcall sub_180087BF0(__int64 a1, __int64 a2, int a3)
{
  __int16 v5; // r12
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  size_t Size; // [rsp+28h] [rbp-80h]
  size_t v14; // [rsp+38h] [rbp-70h]
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-50h] BYREF

  v5 = 16;
  if ( a1 == 0 )
    return 2;
  v7 = sub_1800FED70(a1);
  v8 = v7;
  if ( *(_WORD *)(v7 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v7 + 42) & 4) != 0 )
  {
    if ( (*(_BYTE *)v7 & 2) != 0 )
    {
      if ( a3 != 0 )
      {
LABEL_9:
        LODWORD(v14) = 16;
        LODWORD(Size) = 0;
        v5 = sub_180085060(v8, 6553609, 0, 0, nullptr, Size, v16, v14, &v15);
        if ( v5 == 0 )
        {
          v9 = 0;
          while ( a3 != 0 )
          {
            v10 = v9++;
            ++a2;
            --a3;
            *(_BYTE *)(a2 - 1) = *((_BYTE *)v16 + v10);
            LODWORD(v15) = v9;
            if ( v9 >= 0x10 )
            {
              if ( a3 != 0 )
                goto LABEL_9;
              return v5;
            }
          }
        }
      }
    }
    else
    {
      LODWORD(v16[0]) = 0;
      if ( a3 != 0 )
      {
LABEL_16:
        LODWORD(v14) = 20;
        v5 = sub_180085B10(v8, 51, 0, 0, (__int64)v16, 4, (__int64)v16, v14, (__int64)&v15);
        if ( v5 == 0 )
        {
          v11 = 0;
          while ( a3 != 0 )
          {
            v12 = v11 + 4;
            ++v11;
            ++a2;
            --a3;
            *(_BYTE *)(a2 - 1) = *((_BYTE *)v16 + v12);
            LODWORD(v15) = v11;
            if ( v11 >= 0x10 )
            {
              if ( a3 != 0 )
                goto LABEL_16;
              return v5;
            }
          }
        }
      }
    }
    return v5;
  }
  else
  {
    *(_WORD *)(v7 + 30) = 2873;
    return 57;
  }
}
