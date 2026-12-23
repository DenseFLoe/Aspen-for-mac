void __fastcall __noreturn sub_1802F17E0(__int64 a1)
{
  char v1; // [rsp+20h] [rbp-38h]
  BOOL ReturnCode; // [rsp+24h] [rbp-34h]

  sub_1802F0ED0(a1);
  *(_BYTE *)(a1 + 9) = 0;
  sub_1802F1970(a1);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1) != 0 )
  {
    sub_1802F0ED0(a1);
    *(_BYTE *)(a1 + 9) = 1;
    sub_1802F1970(a1);
    sub_1802F1090((HANDLE *)(a1 + 56));
    ReturnCode = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1) != 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) == 0 )
      ReturnCode = false;
  }
  else
  {
    ReturnCode = false;
  }
  sub_1802F0ED0(a1);
  v1 = *(_BYTE *)(a1 + 10);
  sub_1802F1970(a1);
  sub_1802F1090((HANDLE *)(a1 + 56));
  if ( v1 != 0 && a1 != 0 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1);
  endthreadex(ReturnCode);
}
