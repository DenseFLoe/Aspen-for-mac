__int64 __fastcall sub_1802291B0(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r14d
  __int64 v8; // rbp
  __int64 v9; // rdi

  if ( a2 == 0 )
    return 34;
  if ( a1 != nullptr && *a1 != 0 )
  {
    result = sub_180219490(a1, 1);
    if ( (_DWORD)result != 0 )
    {
      v5 = (int)sub_180219490(a1, 7);
      v6 = -1;
      do
        ++v6;
      while ( a1[v6] != 0 );
      if ( (int)v5 > (int)v6 / 8 )
        return 34;
      v7 = 0;
      v8 = v5;
      v9 = 0;
      if ( (int)v5 > 0 )
      {
        v7 = v5;
        do
        {
          ++v9;
          *(_BYTE *)(a2 + v9 + 295) = sub_180219490(a1, 8);
        }
        while ( v9 < v8 );
      }
      *(_BYTE *)(v7 + a2 + 296) = 0;
      return 0;
    }
    else
    {
      *(_BYTE *)(a2 + 296) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 296) = 0;
    return 0;
  }
  return result;
}
