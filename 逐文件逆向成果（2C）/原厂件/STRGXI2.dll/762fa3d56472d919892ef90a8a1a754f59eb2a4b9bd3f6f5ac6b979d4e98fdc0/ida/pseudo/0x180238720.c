// Hidden C++ exception states: #wind=2
char __fastcall sub_180238720(__int64 a1)
{
  DWORD v1; // eax
  __int64 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+28h] [rbp-50h]
  void *v5; // [rsp+30h] [rbp-48h]
  void *v6; // [rsp+38h] [rbp-40h]

  v1 = sub_1802E7B50(3600000);
  Sleep(v1);
  if ( *(_BYTE *)(a1 + 88) != 0 )
  {
    if ( *(_BYTE *)(a1 + 88) == 1 )
    {
      v5 = operator new(0x60u);
      if ( v5 != nullptr )
        v4 = sub_180238620((__int64)v5, 0);
      else
        v4 = 0;
      sub_1802F1190(v4);
      sub_1802E7B50(100);
    }
    else if ( *(_BYTE *)(a1 + 88) == 2 )
    {
      v6 = operator new(0x60u);
      if ( v6 != nullptr )
        v3 = sub_180238620((__int64)v6, 0);
      else
        v3 = 0;
      sub_1802F1190(v3);
    }
  }
  return 1;
}
