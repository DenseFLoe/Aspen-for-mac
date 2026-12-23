__int64 __fastcall sub_18024E980(__int64 a1)
{
  std::locale *v2; // [rsp+20h] [rbp-18h]
  std::locale *v3; // [rsp+28h] [rbp-10h]

  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 513;
  *(_QWORD *)(a1 + 32) = 6;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  std::ios_base::clear((std::ios_base *)a1, 0);
  v2 = (std::locale *)operator new(8u);
  if ( v2 != nullptr )
    v3 = std::locale::locale(v2);
  else
    v3 = nullptr;
  *(_QWORD *)(a1 + 64) = v3;
  return a1;
}
