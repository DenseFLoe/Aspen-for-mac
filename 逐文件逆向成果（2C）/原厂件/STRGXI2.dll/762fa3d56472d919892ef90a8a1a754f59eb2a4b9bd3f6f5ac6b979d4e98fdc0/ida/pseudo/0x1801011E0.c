void __fastcall sub_1801011E0(int *a1, int a2, unsigned __int16 a3)
{
  unsigned __int16 i; // si
  int v5; // ebx
  DWORD TickCount; // eax
  unsigned __int16 v7; // r11
  unsigned __int16 v8; // cx
  int v9; // [rsp+20h] [rbp-28h] BYREF

  for ( i = a3; i >= 4u; ++a1 )
  {
    *a1 ^= a2;
    v5 = *a1;
    if ( (i & 0xF) != 0 )
    {
      v9 = *a1;
      if ( v5 == 0 )
      {
        TickCount = GetTickCount();
        v5 = 218575417;
        if ( TickCount != 0 )
          v5 = TickCount;
        v9 = v5;
      }
      sub_1800FED80((char *)&v9, 4, 1);
      v7 = 11149 * (v9 ^ HIWORD(v5));
      v8 = (v7 + 10181) * (v5 ^ HIWORD(v9));
      if ( v7 != 0 || v8 != 0 )
        a2 = v7 | (v8 << 16);
      else
        a2 = 667233165;
    }
    else
    {
      a2 = sub_1801007F0(v5);
    }
    i -= 4;
  }
}
