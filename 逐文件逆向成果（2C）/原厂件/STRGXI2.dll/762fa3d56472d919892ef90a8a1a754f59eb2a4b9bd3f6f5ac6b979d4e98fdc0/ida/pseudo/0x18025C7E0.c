// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025C7E0(__int64 a1)
{
  char v2; // [rsp+20h] [rbp-18h]
  char v3; // [rsp+21h] [rbp-17h] BYREF
  unsigned __int8 v4; // [rsp+22h] [rbp-16h]
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = -2;
  v2 = 0;
  unknown_libname_301((__int64)&v3);
  if ( (unsigned __int8)sub_18025C440(*(_DWORD *)(a1 + 152)) != 0 )
  {
    *(_DWORD *)(a1 + 152) = 0;
    v2 = 1;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 16LL))(*(_QWORD *)(a1 + 144));
  CoUninitialize();
  v4 = v2;
  sub_18025C280();
  return v4;
}
