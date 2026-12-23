// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18024DD60(std::locale::facet **a1, std::locale *a2)
{
  const char *v2; // rax
  char v4; // [rsp+20h] [rbp-A8h]
  std::locale::facet *v5; // [rsp+28h] [rbp-A0h]
  std::locale::facet *v6; // [rsp+30h] [rbp-98h]
  std::_Locinfo *v7; // [rsp+48h] [rbp-80h]
  _BYTE v8[112]; // [rsp+58h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (std::locale::facet *)operator new(0x30u);
    if ( v5 != nullptr )
    {
      v2 = std::locale::c_str(a2);
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v8, v2);
      v4 = 1;
      v6 = sub_180247CD0(v5, (__int64)v7, 0, 1u);
    }
    else
    {
      v6 = nullptr;
    }
    *a1 = v6;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
  }
  return 4;
}
