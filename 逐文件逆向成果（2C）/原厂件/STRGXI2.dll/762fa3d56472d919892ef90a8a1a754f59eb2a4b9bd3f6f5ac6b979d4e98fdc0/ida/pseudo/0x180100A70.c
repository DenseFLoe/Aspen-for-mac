__int64 __fastcall sub_180100A70(int *a1, _DWORD *a2)
{
  int v2; // ebx
  DWORD TickCount; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // esi
  int v9; // ebx
  DWORD v10; // eax
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // dx
  int v13; // ecx
  int v14; // ebx
  int v15; // eax
  int v16; // ebx
  DWORD v17; // eax
  int v18; // r11d
  __int64 result; // rax
  unsigned __int16 v20; // cx
  _DWORD v21[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  if ( *a1 == 0 )
  {
    TickCount = GetTickCount();
    v2 = 218575417;
    if ( TickCount != 0 )
      v2 = TickCount;
  }
  *a1 = v2;
  v6 = sub_180100930(v2);
  v7 = v6 == 4 * v2;
  v8 = v6 ^ (4 * v2);
  *a2 = v6;
  v9 = v8;
  v21[0] = v8;
  if ( v7 )
  {
    v10 = GetTickCount();
    v9 = 218575417;
    if ( v10 != 0 )
      v9 = v10;
    v21[0] = v9;
  }
  sub_1800FED80((char *)v21, 4, 1);
  v11 = 11893 * (LOWORD(v21[0]) ^ HIWORD(v9));
  v12 = (v11 + 10572) * (v9 ^ HIWORD(v21[0]));
  if ( v11 != 0 || v12 != 0 )
    v13 = v12 | (v11 << 16);
  else
    v13 = 692858485;
  a2[1] = v13;
  v14 = *a2 ^ (4 * v8);
  v15 = sub_1801007F0(v14);
  v16 = *a2 ^ (4 * v14);
  a2[2] = v15;
  v21[0] = v16;
  if ( v16 == 0 )
  {
    v17 = GetTickCount();
    v16 = 218575417;
    if ( v17 != 0 )
      v16 = v17;
    v21[0] = v16;
  }
  sub_1800FED80((char *)v21, 4, 1);
  v18 = (unsigned __int16)(11149 * (LOWORD(v21[0]) ^ HIWORD(v16)));
  result = (unsigned int)(v18 + 10181);
  v20 = (v18 + 10181) * (v16 ^ HIWORD(v21[0]));
  if ( (_WORD)v18 != 0 || v20 != 0 )
  {
    a2[3] = (unsigned __int16)v18 | (v20 << 16);
    return (unsigned __int16)v18;
  }
  else
  {
    a2[3] = 667233165;
  }
  return result;
}
