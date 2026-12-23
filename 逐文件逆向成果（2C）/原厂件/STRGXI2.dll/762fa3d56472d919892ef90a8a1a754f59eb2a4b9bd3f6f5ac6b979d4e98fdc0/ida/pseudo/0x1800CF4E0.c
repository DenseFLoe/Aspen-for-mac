__int64 __fastcall sub_1800CF4E0(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  int v7; // ebp
  __int64 v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rbx

  if ( a2 == 0 )
    return 34;
  if ( a1 != nullptr && *a1 != 0 )
  {
    result = sub_1800B89D0(a1, 1);
    if ( (_DWORD)result != 0 )
    {
      v5 = sub_1800AE670(*(_DWORD *)(a2 + 4));
      v6 = sub_1800B89D0(a1, v5);
      v7 = 0;
      v8 = v6;
      v9 = 0;
      if ( v6 > 0 )
      {
        v7 = v6;
        do
        {
          ++v9;
          *(_BYTE *)(a2 + v9 + 772) = sub_1800B89D0(a1, 8);
        }
        while ( v9 < v8 );
      }
      v10 = sub_1800AE670(*(_DWORD *)(a2 + 4));
      v11 = sub_1800B89D0(a1, v10);
      if ( v11 != 0 )
      {
        v12 = v11 + v8;
        v13 = v7;
        if ( v7 < (__int64)v12 )
        {
          v7 = v12;
          do
          {
            ++v13;
            *(_BYTE *)(a2 + v13 + 772) = sub_1800B89D0(a1, 8);
          }
          while ( v13 < v12 );
        }
      }
      *(_BYTE *)(v7 + a2 + 773) = 0;
      return 0;
    }
    else
    {
      *(_BYTE *)(a2 + 773) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 773) = 0;
    return 0;
  }
  return result;
}
