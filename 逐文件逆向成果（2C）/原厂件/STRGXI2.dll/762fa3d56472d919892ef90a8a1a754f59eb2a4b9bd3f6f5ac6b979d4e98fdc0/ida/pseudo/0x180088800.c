__int16 __fastcall sub_180088800(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 result; // ax
  __int64 v6; // rax
  _BYTE *v7; // rsi
  int v8; // edi
  __int64 *v9; // rbx
  __int64 v10; // rax
  size_t Size; // [rsp+28h] [rbp-80h]
  size_t v12; // [rsp+38h] [rbp-70h]
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  _WORD v14[6]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+64h] [rbp-44h]

  if ( a1 == 0 )
    return 2;
  v6 = sub_1800FED70(a1);
  v7 = (_BYTE *)v6;
  if ( *(_WORD *)(v6 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v6 + 42) & 4) != 0 )
  {
    if ( a2 <= 0xFF && a3 != 0 )
    {
      v8 = 24;
      v9 = (__int64 *)(a3 + 24);
      do
      {
        if ( (*v7 & 2) != 0 )
        {
          LODWORD(v12) = 16;
          LODWORD(Size) = 16;
          result = sub_180085060((__int64)v7, 13107788, a2, 0, (_DWORD *)(a3 + v8), Size, (void *)(a3 + v8), v12, &v13);
          if ( result != 0 )
            return result;
        }
        else
        {
          v10 = *v9;
          LOBYTE(v14[0]) = 0;
          HIBYTE(v14[0]) = a2;
          v14[1] = 1;
          *(_QWORD *)&v14[2] = v10;
          v15 = v9[1];
          LODWORD(v12) = 20;
          result = sub_180085B10((__int64)v7, 49, a2, 0, (__int64)v14, 20, (__int64)v14, v12, (__int64)&v13);
          if ( result != 0 )
            return result;
          *v9 = *(_QWORD *)&v14[2];
          v9[1] = v15;
        }
        v9 = (__int64 *)((char *)v9 - 12);
        v8 -= 12;
      }
      while ( v8 >= 0 );
      return 0;
    }
    else
    {
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v6 + 30) = 2873;
    return 57;
  }
}
