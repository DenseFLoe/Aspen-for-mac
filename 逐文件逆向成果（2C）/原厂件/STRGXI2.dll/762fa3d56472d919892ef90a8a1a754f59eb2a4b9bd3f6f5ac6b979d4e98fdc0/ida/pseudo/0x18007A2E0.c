__int64 __fastcall sub_18007A2E0(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, int a8)
{
  _DWORD *v13; // rax
  _BYTE v14[128]; // [rsp+40h] [rbp-88h] BYREF

  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_18007A420() == 0 )
    return sub_18007CAE0(a1, a2, a3, a4, a5, a6, a7);
  v13 = sub_180025470(0x30u);
  if ( v13 == nullptr )
  {
    sub_180025630(4u, off_18049E170[0], 566, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
  *v13 = a1;
  v13[1] = a2;
  *((_QWORD *)v13 + 1) = a3;
  *((_QWORD *)v13 + 2) = a4;
  *((_QWORD *)v13 + 3) = a5;
  v13[8] = a6;
  v13[9] = a7;
  v13[10] = a8;
  if ( (unsigned int)sub_1800D12B0(v14, 0, qword_18051BFE8) == 0 )
    return 0;
  sub_180025630(4u, off_18049E170[0], 582, (const char *)0x12);
  return 4294967294LL;
}
