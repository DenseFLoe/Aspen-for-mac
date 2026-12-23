__int64 __fastcall sub_1801998D0(unsigned int a1, int a2, int a3, int a4, _DWORD *a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  unsigned int v10; // [rsp+50h] [rbp-21h] BYREF
  int v11; // [rsp+54h] [rbp-1Dh] BYREF
  int v12; // [rsp+58h] [rbp-19h] BYREF
  _DWORD v13[14]; // [rsp+60h] [rbp-11h] BYREF

  v10 = 0;
  v11 = 0;
  if ( a5 == nullptr )
    return 3501;
  if ( a1 > 3 )
    return 3518;
  if ( (unsigned int)(a2 - 1) > 0xA )
    return 3519;
  if ( (unsigned int)(a3 - 1) > 0x10 )
    return 3520;
  v9 = byte_1804080E0[12 * a3 + a2];
  memset(v13, 0, sizeof(v13));
  v13[0] = a1;
  v13[1] = a2;
  v13[2] = v9;
  v13[3] = 0;
  v13[8] = 0;
  switch ( a2 )
  {
    case 1:
      result = sub_180199EE0(v9, &v10, &v11);
      break;
    case 2:
      result = sub_18019A0E0(v9, &v10, &v11);
      break;
    case 3:
      result = sub_180199FE0(v9, &v10, &v11);
      break;
    case 4:
      result = sub_180199F20(v9, &v10, &v11);
      break;
    case 5:
      result = sub_180199FA0(v9, &v10, &v11);
      break;
    case 6:
      result = sub_180199F60(v9, &v10, &v11);
      break;
    case 7:
      result = sub_18019A120(v9, &v10, &v11);
      break;
    case 8:
      result = sub_18019A020(v9, &v10, &v11);
      break;
    case 9:
    case 11:
      result = sub_18019A060(v9, &v10, &v11);
      break;
    case 10:
      result = sub_18019A0A0(v9, &v10, &v11);
      break;
  }
  if ( (_DWORD)result == 0 )
  {
    v12 = a4;
    result = sub_180196620((__int64)v13, (__int64)&v12, v10, 0, v11, 0, 0x3EAu, nullptr, 1);
    if ( (_DWORD)result == 0 )
      *a5 = v12;
  }
  return result;
}
