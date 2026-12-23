// Hidden C++ exception states: #wind=4
char __fastcall sub_180238430(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v4; // [rsp+28h] [rbp-70h]
  void *v5; // [rsp+30h] [rbp-68h]
  __int64 v6; // [rsp+38h] [rbp-60h]
  void *v7; // [rsp+40h] [rbp-58h]
  void *v8; // [rsp+48h] [rbp-50h]
  __int64 v9; // [rsp+50h] [rbp-48h]
  void *v10; // [rsp+58h] [rbp-40h]
  __int64 v11; // [rsp+60h] [rbp-38h]

  sub_1802F0DE0(a1 + 96);
  v8 = operator new(0x60u);
  if ( v8 != nullptr )
    v9 = sub_180238620(v8, 0);
  else
    v9 = 0;
  sub_1802F1190(v9);
  v7 = operator new(0x60u);
  if ( v7 != nullptr )
  {
    LOBYTE(v1) = 1;
    v11 = sub_180238620(v7, v1);
  }
  else
  {
    v11 = 0;
  }
  sub_1802F1190(v11);
  v10 = operator new(0x60u);
  if ( v10 != nullptr )
    v4 = sub_180238620(v10, 0);
  else
    v4 = 0;
  sub_1802F1190(v4);
  v5 = operator new(0x60u);
  if ( v5 != nullptr )
  {
    LOBYTE(v2) = 2;
    v6 = sub_180238620(v5, v2);
  }
  else
  {
    v6 = 0;
  }
  sub_1802F1190(v6);
  sub_1802F1950(a1 + 96);
  return 1;
}
