__int64 __fastcall sub_18030F790(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned __int8 v4; // [rsp+30h] [rbp-D98h]
  _DWORD v5[852]; // [rsp+60h] [rbp-D68h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
  {
    v5[0] = 3397;
    if ( (unsigned __int64)qword_18054D0C0[3] < 0x10 )
      v2 = sub_180019890((char *)qword_18054D0C0, (char *)&Default, 0, 0, (__int64)v5);
    else
      v2 = sub_180019890((char *)qword_18054D0C0[0], (char *)&Default, 0, 0, (__int64)v5);
    if ( v2 == 0 )
      return 1;
  }
  return v4;
}
