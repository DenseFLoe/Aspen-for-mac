__int64 __fastcall sub_1800D0A70(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax

  v5 = sub_180025470(0x50u);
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
    sub_180081F10(a1, (__int64)&off_18049E840, 121, 2);
    return 121;
  }
}
