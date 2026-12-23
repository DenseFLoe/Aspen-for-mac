__int64 __fastcall sub_1801B08A0(int a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  char v7; // [rsp+20h] [rbp-8h]

  v5 = sub_18019E280(0x50u);
  *a3 = v5;
  if ( v5 != nullptr )
  {
    *v5 = 0;
    v5[3] = 0;
    v5[2] = 0;
    v5[1] = 0;
    v5[4] = 0;
    v5[6] = 0;
    v5[5] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    return 0;
  }
  else
  {
    sub_1801EBB00(a1, (int)&off_1804E2F50, 121, 2, v7);
    return 121;
  }
}
