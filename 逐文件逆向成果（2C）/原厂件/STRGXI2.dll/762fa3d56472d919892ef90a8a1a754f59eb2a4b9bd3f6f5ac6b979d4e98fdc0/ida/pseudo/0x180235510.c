__int64 __fastcall sub_180235510(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  if ( a2 != 0 )
  {
    *a3 = sub_1802F1C20(a1);
    *(_QWORD *)sub_180234ED0((__int64 *)(a1 + 24), (__int64)a3) = a2;
    return 1;
  }
  return v4;
}
