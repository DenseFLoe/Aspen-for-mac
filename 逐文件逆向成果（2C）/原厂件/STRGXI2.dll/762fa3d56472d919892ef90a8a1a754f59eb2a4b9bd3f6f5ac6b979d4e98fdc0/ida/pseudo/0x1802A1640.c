// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A1640(__int64 a1)
{
  __int64 v1; // rcx

  sub_1802F0DE0(&unk_1804EE348);
  if ( --dword_1804EE270 == 0 )
  {
    sub_1802A87C0(a1);
    WSACleanup();
  }
  sub_1802F1950(&unk_1804EE348);
  sub_1802FBE60(v1);
  return sub_1802B0440(a1 + 112);
}
