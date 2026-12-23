// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18025C640(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[7]; // [rsp+21h] [rbp-27h] BYREF
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  v4[1] = -2;
  sub_1802F0DE0(a1 + 96);
  v2 = false;
  if ( *(_BYTE *)(a1 + 136) != 0 )
  {
    unknown_libname_301((__int64)v3);
    v4[0] = 0;
    if ( sub_18025C370(*(_DWORD *)(a1 + 152), (__int64)&unk_1803DD288, (__int64)v4) )
    {
      v2 = (*(int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4[0] + 24LL))(v4[0], *(unsigned int *)(a1 + 156)) >= 0;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4[0] + 16LL))(v4[0]);
    }
    sub_18025C280();
  }
  else
  {
    *(_BYTE *)(a1 + 136) = 1;
    v2 = true;
  }
  sub_1802F0DE0(a1 + 96);
  return v2;
}
