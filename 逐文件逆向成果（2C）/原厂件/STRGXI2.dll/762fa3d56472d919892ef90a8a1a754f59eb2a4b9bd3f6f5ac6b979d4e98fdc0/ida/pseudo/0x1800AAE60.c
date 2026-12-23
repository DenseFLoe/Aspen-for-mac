__int64 __fastcall sub_1800AAE60(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // eax
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rbp

  if ( a2 == 0 )
    return 34;
  if ( a1 != nullptr && *a1 != 0 )
  {
    result = sub_1800B89D0(a1, 1);
    if ( (_DWORD)result != 0 )
    {
      v5 = sub_1800AE6F0(*(unsigned int *)(a2 + 4));
      v6 = sub_1800B89D0(a1, v5);
      v7 = 0;
      v8 = 0;
      v9 = v6;
      if ( v6 > 0 )
      {
        v7 = v6;
        do
        {
          ++v8;
          *(_BYTE *)(a2 + v8 + 140) = sub_1800B89D0(a1, 8);
        }
        while ( v8 < v9 );
      }
      *(_BYTE *)(v7 + a2 + 141) = 0;
      return 0;
    }
    else
    {
      *(_BYTE *)(a2 + 141) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 141) = 0;
    return 0;
  }
  return result;
}
