__int64 __fastcall sub_180018300(char *Source, char *a2, int a3, __int64 a4, char *a5)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rax
  char *v12; // rdx
  char v13[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+58h] [rbp-A8h]
  __int16 v15; // [rsp+5Ch] [rbp-A4h]
  char Destination[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  char Buffer[96]; // [rsp+B0h] [rbp-50h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  *(_QWORD *)Destination = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15 = 0;
  sub_180025630(2, off_180477400[0], 156, "( %s, %s, %d, %s, %p )", Source, a2, a3, (const char *)&unk_1804EF6FA, a5);
  if ( Source == nullptr || a2 == nullptr )
  {
    v9 = 2;
    goto LABEL_21;
  }
  sub_180025630(2, off_180477400[0], 172, "( %s, %s, %d, %s, %p )", Source, a2, a3, (const char *)&unk_1804EF6FA, a5);
  if ( (unsigned int)sub_1800250B0(Destination, Source, 0x40u) != 0 || (unsigned int)sub_1800250B0(v13, a2, 0xCu) != 0 )
  {
    v9 = 11;
LABEL_21:
    v12 = nullptr;
    goto LABEL_22;
  }
  sub_180035E30(Destination);
  sub_180035E10(Destination);
  sub_1800348D0(v13);
  sub_180035E10(v13);
  v10 = sub_18001B1C0(Destination, v13);
  if ( v10 != 0 )
  {
LABEL_19:
    memset(Buffer, 0, 0x58u);
    snprintf(Buffer, 0x57u, "%s ver %s", Destination, v13);
    Buffer[87] = 0;
    v12 = Buffer;
    v9 = v10;
LABEL_22:
    v10 = sub_180026340(v9, v12);
    goto LABEL_23;
  }
  v11 = sub_180008EF0();
  if ( v11 == 0 )
  {
    v10 = 4;
    goto LABEL_19;
  }
  if ( a5 == nullptr || a3 < 0 )
  {
    v10 = 11;
    goto LABEL_19;
  }
  v10 = sub_180018D50(v11, (int)Destination, (int)v13, 0, a5, a3, (__int64)&unk_1804EF6FA, 0, 0);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180477400[0], 226, "Return code from mid function call : %ld", v10);
  if ( v10 != 0 )
  {
    if ( v10 != -4 )
      goto LABEL_19;
  }
  else
  {
    sub_180025630(2, off_180477400[0], 230, aLeavingNoError);
    v10 = 0;
  }
LABEL_23:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
