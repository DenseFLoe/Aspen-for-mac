void __fastcall sub_1801015B0(char *a1, int a2)
{
  int i; // esi
  DWORD TickCount; // eax
  int v5; // ebx
  __int16 v6; // r11
  char v7; // cl
  int v8; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a2; i != 0; --i )
  {
    v8 = 0;
    TickCount = GetTickCount();
    v5 = 218575417;
    if ( TickCount != 0 )
      v5 = TickCount;
    v8 = v5;
    sub_1800FED80((char *)&v8, 4, 1);
    v6 = 11893 * (v8 ^ HIWORD(v5));
    if ( v6 != 0 || (v6 + 10572) * ((unsigned __int16)v5 ^ HIWORD(v8)) != 0 )
      v7 = (v6 + 76) * (v5 ^ BYTE2(v8));
    else
      v7 = 117;
    *a1++ = v7;
  }
}
