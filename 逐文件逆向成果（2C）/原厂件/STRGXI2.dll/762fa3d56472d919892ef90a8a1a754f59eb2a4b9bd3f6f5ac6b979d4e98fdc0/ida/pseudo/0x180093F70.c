__int64 __fastcall sub_180093F70(unsigned int *a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int v9; // eax
  _DWORD v10[4]; // [rsp+20h] [rbp-458h] BYREF
  _BYTE v11[1040]; // [rsp+30h] [rbp-448h] BYREF

  if ( sub_1800959D0(*a1) == 0 )
    return 821;
  sub_1800929C0(a3);
  sub_180098260(a1, a2, v11, 1040);
  result = sub_1800941B0(a1, v11, a3, v10);
  if ( (_DWORD)result == 0 )
  {
    v9 = 806;
    if ( v10[0] == 802 )
      v9 = 809;
    *a4 = v9;
    return 0;
  }
  return result;
}
