// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A5DC0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // [rsp+20h] [rbp-38h]
  _QWORD *v5; // [rsp+28h] [rbp-30h]
  _QWORD *v6; // [rsp+30h] [rbp-28h]

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != 0 )
  {
    v5 = operator new(0x88u);
    if ( v5 != nullptr )
      v6 = sub_180238370(v5, a2);
    else
      v6 = nullptr;
    sub_1802F1190(v6);
    v4 = 0;
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
