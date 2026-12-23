__int64 __fastcall sub_180079BC0(unsigned int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, BOOL a8)
{
  BOOL v13; // ebx
  int v14; // eax
  _DWORD *v15; // rax
  _BYTE v16[152]; // [rsp+40h] [rbp-98h] BYREF

  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_18007A420() == 0 )
    return sub_18007CAE0(a1, a2, a3, a4, a5, a6, a7);
  v13 = a8;
  if ( !a8 )
  {
    v14 = sub_180079A20(a1, a3, a4, a5);
    if ( v14 != 0 )
      v13 = v14 != 863;
  }
  v15 = sub_180025470(0x30u);
  if ( v15 != nullptr )
  {
    *v15 = a1;
    v15[1] = a2;
    *((_QWORD *)v15 + 1) = a3;
    *((_QWORD *)v15 + 2) = a4;
    *((_QWORD *)v15 + 3) = a5;
    v15[8] = a6;
    v15[10] = v13;
    v15[9] = a7;
    if ( (unsigned int)sub_1800D12B0(v16, 0, qword_18051BFE8) != 0 )
    {
      sub_180025630(4u, off_18049E168[0], 524, (const char *)0x12);
      return 4294967294LL;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    sub_180025630(4u, off_18049E168[0], 508, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
}
