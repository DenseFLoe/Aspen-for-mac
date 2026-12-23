__int64 __fastcall sub_180276E20(Concurrency::details::UMSBackgroundPoller *a1, __int64 a2, signed int a3)
{
  int v4; // eax
  HRESULT v5; // [rsp+20h] [rbp-38h]
  HRESULT v6; // [rsp+20h] [rbp-38h]
  HRESULT v7; // [rsp+20h] [rbp-38h]
  UINT ui; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+2Ch] [rbp-2Ch] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF
  BSTR v12; // [rsp+38h] [rbp-20h]
  OLECHAR *v13; // [rsp+40h] [rbp-18h]

  if ( a2 == 0 || *(_QWORD *)a1 != 0 && a3 == 0 )
    return 0;
  if ( a3 < 0 )
    return 2147942487LL;
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(a1);
  v9 = v4;
  v10 = 0;
  ui = 0;
  v11 = 0;
  v5 = sub_18026A8A0(&ui, v4, a3);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = sub_18026A8F0(&v11, ui, 2u);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = sub_18026A8F0(&v10, v9, 2u);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v12 = SysAllocStringLen(nullptr, ui);
  if ( v12 == nullptr )
    return 2147942414LL;
  if ( SysStringLen(*(BSTR *)a1) != 0 )
    _CxxFrameHandler(v12, v11, *(_QWORD *)a1, v10);
  v13 = &v12[v9];
  _CxxFrameHandler(v13, 2LL * a3, a2, 2LL * a3);
  v12[ui] = 0;
  SysFreeString(*(BSTR *)a1);
  *(_QWORD *)a1 = v12;
  return 0;
}
