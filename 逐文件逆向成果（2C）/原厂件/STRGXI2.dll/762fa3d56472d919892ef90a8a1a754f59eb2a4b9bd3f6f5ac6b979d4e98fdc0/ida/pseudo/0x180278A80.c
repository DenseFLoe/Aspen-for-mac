// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180278A80(__int64 a1, BSTR *a2)
{
  int *v2; // rax
  int v4; // [rsp+20h] [rbp-38h]
  unsigned int v5; // [rsp+24h] [rbp-34h]
  VARIANTARG v6; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 100) = -2147024809;
  sub_180274BD0((BSTR *)(a1 + 104), L"Failed to open file for ");
  sub_1802766A0(a1 + 104, a2);
  sub_1802766E0(a1 + 104, (__int64)L" with error = ");
  v4 = *errno();
  if ( v4 == 1 )
  {
    sub_1802766E0(a1 + 104, (__int64)L"EPERM = Operation not permitted");
  }
  else if ( v4 == 2 )
  {
    sub_1802766E0(a1 + 104, (__int64)L"ENOENT  = No such file or directory");
  }
  else
  {
    v2 = errno();
    sub_1802745D0((__int64)&v6, *v2, 3);
    sub_1802772B0(&v6, 8u, nullptr);
    if ( v6.vt == 8 )
      sub_1802766E0(a1 + 104, v6.llVal);
    sub_180274A40((__int64)&v6);
  }
  v5 = *(_DWORD *)(a1 + 100);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(a2);
  return v5;
}
