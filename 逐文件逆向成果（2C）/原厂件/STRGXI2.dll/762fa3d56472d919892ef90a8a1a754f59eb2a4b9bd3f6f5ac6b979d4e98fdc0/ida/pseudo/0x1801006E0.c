__int64 __fastcall sub_1801006E0(int a1)
{
  int v1; // ebx
  DWORD TickCount; // eax
  unsigned __int16 v3; // r11
  unsigned __int16 v4; // cx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v1 = a1;
  if ( a1 == 0 )
  {
    TickCount = GetTickCount();
    v1 = 218575417;
    if ( TickCount != 0 )
      v1 = TickCount;
    v6 = v1;
  }
  sub_1800FED80((char *)&v6, 4, 1);
  v3 = 11893 * (v6 ^ HIWORD(v1));
  v4 = (v3 + 10572) * (v1 ^ HIWORD(v6));
  if ( v3 != 0 || v4 != 0 )
    return v4 | (v3 << 16);
  else
    return 692858485;
}
