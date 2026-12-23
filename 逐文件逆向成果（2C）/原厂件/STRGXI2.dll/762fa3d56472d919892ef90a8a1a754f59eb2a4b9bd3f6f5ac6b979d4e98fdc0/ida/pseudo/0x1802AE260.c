__int64 __fastcall sub_1802AE260(__int64 *a1, __int64 a2, __int16 a3, SAFEARRAY **a4)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  unsigned int *v6; // rax
  int v7; // [rsp+20h] [rbp-78h]
  HRESULT v8; // [rsp+24h] [rbp-74h]
  unsigned int v9; // [rsp+28h] [rbp-70h]
  void *ppvData; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v13; // [rsp+40h] [rbp-58h]
  __int64 i; // [rsp+48h] [rbp-50h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+50h] [rbp-48h] BYREF
  void **v16[3]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v17; // [rsp+70h] [rbp-28h]
  _BYTE v18[8]; // [rsp+78h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+80h] [rbp-18h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp-10h] BYREF

  sub_1802F0DE0(&unk_1804EE348);
  v7 = 0;
  if ( a3 == -1 )
  {
    v9 = 1;
  }
  else
  {
    if ( a3 != 0 )
      return 0;
    v9 = 0;
  }
  sub_180234C50((__int64)v16);
  sub_1802E8500(a2, v16);
  if ( SafeArrayAccessData(*a4, &ppvData) >= 0
    || *a4 != nullptr
    || (rgsabound.cElements = sub_180238200(v16),
        rgsabound.lLbound = 0,
        *a4 = SafeArrayCreate(0x16u, 1u, &rgsabound),
        *a4 == nullptr)
    || (v8 = SafeArrayAccessData(*a4, &ppvData)) >= 0 )
  {
    for ( i = *(_QWORD *)sub_180236F00(
                           v16,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20);
          ;
          sub_1802B0670(&i, v18, 0) )
    {
      v5 = sub_180237220(
             (__int64)v16,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v19);
      if ( !sub_180234E90(&i, v5) )
        break;
      v11 = 0;
      v6 = (unsigned int *)unknown_libname_66((__int64)&i);
      v17 = *a1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *))(v17 + 40))(a1, *v6, v9, &v11);
      if ( v7 >= 0 && ppvData != nullptr )
      {
        *(_DWORD *)ppvData = v11;
        ppvData = (char *)ppvData + 4;
      }
    }
    SafeArrayUnaccessData(*a4);
    sub_1802F1950(&unk_1804EE348);
    v12 = v7;
    sub_180234D80((__int64)v16);
    return v12;
  }
  else
  {
    v13 = v8;
    sub_180234D80((__int64)v16);
    return v13;
  }
}
