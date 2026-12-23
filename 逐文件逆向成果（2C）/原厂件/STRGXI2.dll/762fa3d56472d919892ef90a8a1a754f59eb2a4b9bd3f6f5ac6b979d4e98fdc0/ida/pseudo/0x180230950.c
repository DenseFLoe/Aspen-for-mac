__int64 __fastcall sub_180230950(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-D8h]
  __int64 v5; // [rsp+28h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C0h]
  __int64 v7; // [rsp+40h] [rbp-B8h]
  __int64 v8; // [rsp+48h] [rbp-B0h]
  _BYTE v9[32]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+C8h] [rbp-30h] BYREF

  v4 = 0;
  if ( a2 != nullptr && a3 != 0 )
  {
    *a2 = 0;
    v6 = sub_180234B70(v9, "SLMLog:Authenticator::GlobalInterfaceTable::RegisterInterface");
    sub_1802E9DE0(v6);
    v4 = sub_18025C290(a3, &unk_1803DD348, a1 + 1);
    if ( v4 != 0 )
    {
      v5 = sub_180234B70(v10, "SLMLog:Authenticator before globalAuthenticators.Register");
      sub_1802E9DE0(v5);
      sub_1802F0DE0(&unk_1804ED170);
      sub_180235510(&unk_1804ED198, a1, a1);
      *a2 = *a1;
      sub_1802F1950(&unk_1804ED170);
      v7 = sub_180234B70(v12, "SLMLog:Authenticator after globalAuthenticators.Register");
      sub_1802E9DE0(v7);
    }
    else
    {
      v8 = sub_180234B70(v11, "SLMLog:Authenticator:: myAuthenicatorCookie = 0");
      sub_1802E9DE0(v8);
      a1[1] = 0;
    }
  }
  return v4;
}
