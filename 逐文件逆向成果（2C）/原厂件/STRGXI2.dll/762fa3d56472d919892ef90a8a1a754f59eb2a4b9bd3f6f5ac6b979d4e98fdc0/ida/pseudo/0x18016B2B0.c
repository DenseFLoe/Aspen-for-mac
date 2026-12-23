__int64 __fastcall sub_18016B2B0(__int64 a1)
{
  __int64 (*v2)(void); // rax
  int v3; // eax

  v2 = (__int64 (*)(void))sub_1801718D0();
  if ( v2 == nullptr )
    return 117;
  v3 = v2();
  if ( v3 == 0 )
    return 117;
  *(_DWORD *)(a1 + 272) = v3;
  return 0;
}
