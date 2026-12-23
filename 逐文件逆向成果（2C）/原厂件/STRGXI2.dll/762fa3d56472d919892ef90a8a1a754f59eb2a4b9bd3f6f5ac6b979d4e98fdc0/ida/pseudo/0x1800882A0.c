__int16 __fastcall sub_1800882A0(__int64 a1, unsigned int a2, __int64 *a3, _QWORD *a4)
{
  __int16 result; // ax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v12; // [rsp+38h] [rbp-60h]
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v14[3]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v15; // [rsp+64h] [rbp-34h]

  if ( a1 == 0 )
    return 2;
  v8 = sub_1800FED70(a1);
  v9 = v8;
  if ( *(_WORD *)(v8 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v8 + 42) & 4) != 0 )
  {
    if ( a2 <= 0xFF )
    {
      if ( (*(_BYTE *)v8 & 2) != 0 )
      {
        LODWORD(v12) = 16;
        LODWORD(Size) = 16;
        return sub_180085060(v8, 13107724, a2, 0, a3, Size, a4, v12, &v13);
      }
      else
      {
        v10 = *a3;
        LOBYTE(v14[0]) = 0;
        *(_WORD *)((char *)v14 + 1) = (unsigned __int8)a2;
        HIBYTE(v14[0]) = 0;
        *(_QWORD *)&v14[1] = v10;
        v15 = a3[1];
        LODWORD(v12) = 20;
        result = sub_180085B10(v9, 49, a2, 0, (__int64)v14, 20, (__int64)v14, v12, (__int64)&v13);
        if ( result == 0 )
        {
          *a4 = *(_QWORD *)&v14[1];
          a4[1] = v15;
        }
      }
    }
    else
    {
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v8 + 30) = 2873;
    return 57;
  }
  return result;
}
