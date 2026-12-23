// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A5E80(__int64 a1, char a2, char a3, VARIANTARG *a4)
{
  _QWORD *v4; // rax
  unsigned int *v5; // rax
  int *v6; // rax
  __int64 v7; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v8; // rax
  _DWORD *v9; // rax
  bool v11; // [rsp+20h] [rbp-B8h]
  HRESULT v12; // [rsp+24h] [rbp-B4h]
  int v13; // [rsp+28h] [rbp-B0h]
  SAFEARRAY *psa; // [rsp+30h] [rbp-A8h]
  __int64 v15; // [rsp+38h] [rbp-A0h] BYREF
  ULONG v16; // [rsp+40h] [rbp-98h]
  void *ppvData; // [rsp+48h] [rbp-90h] BYREF
  __int64 i; // [rsp+50h] [rbp-88h] BYREF
  Concurrency::details::ContextBase *v19; // [rsp+58h] [rbp-80h]
  __int64 v20; // [rsp+60h] [rbp-78h]
  SAFEARRAYBOUND rgsabound; // [rsp+68h] [rbp-70h] BYREF
  __int64 v22; // [rsp+70h] [rbp-68h]
  _DWORD *v23; // [rsp+78h] [rbp-60h]
  void **v24[3]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v25[8]; // [rsp+98h] [rbp-40h] BYREF
  _BYTE v26[8]; // [rsp+A0h] [rbp-38h] BYREF
  _BYTE v27[8]; // [rsp+A8h] [rbp-30h] BYREF
  _BYTE v28[8]; // [rsp+B0h] [rbp-28h] BYREF
  _BYTE v29[8]; // [rsp+B8h] [rbp-20h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-18h]

  v30 = -2;
  v12 = -2147024809;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a4 != nullptr )
  {
    sub_180234C50((__int64)v24);
    v20 = unknown_libname_830(&unk_1804ED548);
    sub_1802B0F50(v20, &v15);
    while ( 1 )
    {
      v4 = (_QWORD *)sub_1802B1050(v20, v27);
      if ( !sub_180234E90(&v15, v4) )
        break;
      v11 = true;
      v5 = (unsigned int *)unknown_libname_66((__int64)&v15);
      v22 = sub_1802CAC60(&unk_1804EE338, *v5);
      if ( v22 != 0 )
        v11 = a3 != 0;
      if ( v11 )
      {
        v6 = (int *)unknown_libname_66((__int64)&v15);
        v19 = (Concurrency::details::ContextBase *)sub_18027E600(*v6);
        if ( v19 != nullptr
          && Concurrency::details::ContextBase::GetScheduleGroupSegment(v19) != (struct Concurrency::details::ScheduleGroupSegmentBase *)(a1 - 48)
          && a2 == 0 )
        {
          v11 = false;
        }
      }
      if ( v11 )
      {
        v7 = unknown_libname_66((__int64)&v15);
        sub_180238060((__int64 *)v24, v7);
      }
      sub_1802B0670(&v15, v25, 0);
    }
    v16 = sub_180238200(v24);
    rgsabound.cElements = v16;
    rgsabound.lLbound = 0;
    psa = SafeArrayCreateEx(3u, 1u, &rgsabound, nullptr);
    if ( psa != nullptr )
    {
      ppvData = nullptr;
      v12 = SafeArrayAccessData(psa, &ppvData);
      if ( v12 < 0 )
        goto LABEL_22;
      if ( ppvData == nullptr )
        goto LABEL_22;
      v23 = ppvData;
      v13 = 0;
      for ( i = *(_QWORD *)sub_180236F00(
                             v24,
                             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v29);
            ;
            sub_1802B0670(&i, v26, 0) )
      {
        v8 = sub_180237220(
               (__int64)v24,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v28);
        if ( !sub_180234E90(&i, v8) )
          break;
        v9 = (_DWORD *)unknown_libname_66((__int64)&i);
        v23[v13++] = *v9;
      }
      v12 = SafeArrayUnaccessData(psa);
      if ( v12 >= 0 )
      {
        VariantInit(a4);
        a4->vt = 8195;
        a4->parray = psa;
        v12 = 0;
      }
      else
      {
LABEL_22:
        SafeArrayDestroy(psa);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    sub_180234D80((__int64)v24);
  }
  sub_1802F1950(&unk_1804EE348);
  return (unsigned int)v12;
}
