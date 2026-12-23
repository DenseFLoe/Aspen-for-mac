// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18025C730(__int64 a1)
{
  char v2; // [rsp+21h] [rbp-17h] BYREF
  bool v3; // [rsp+22h] [rbp-16h]
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = -2;
  unknown_libname_301((__int64)&v2);
  sub_1802F1140(a1, 4294967294LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 8LL))(*(_QWORD *)(a1 + 144));
  v3 = (unsigned __int8)sub_18025C290(*(_QWORD *)(a1 + 144), (__int64)&unk_1803DD288, a1 + 152) != 0;
  sub_18025C280();
  return v3;
}
