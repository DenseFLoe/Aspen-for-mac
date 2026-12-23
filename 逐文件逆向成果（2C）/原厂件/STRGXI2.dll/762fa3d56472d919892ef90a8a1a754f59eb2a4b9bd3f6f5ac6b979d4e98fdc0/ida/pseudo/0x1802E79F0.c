__int64 __fastcall sub_1802E79F0(_QWORD *a1, signed int a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h]
  signed int v4; // [rsp+20h] [rbp-18h]
  _DWORD *v5; // [rsp+28h] [rbp-10h]
  signed int v6; // [rsp+48h] [rbp+10h]

  v6 = a2;
  v5 = (_DWORD *)(*a1 - 24LL);
  if ( v5[2] > a2 )
    v6 = v5[2];
  if ( (int)v5[4] > 1 )
    return sub_1802DEFB0(a1, v6);
  result = *a1 - 24LL;
  if ( v5[3] < v6 )
  {
    v3 = v5[3];
    if ( v3 <= 0x40000000 )
      v4 = v3 / 2 + v3;
    else
      v4 = v3 + 0x100000;
    if ( v4 < v6 )
      v4 = v6;
    return sub_1802E7D80(a1, (unsigned int)v4);
  }
  return result;
}
