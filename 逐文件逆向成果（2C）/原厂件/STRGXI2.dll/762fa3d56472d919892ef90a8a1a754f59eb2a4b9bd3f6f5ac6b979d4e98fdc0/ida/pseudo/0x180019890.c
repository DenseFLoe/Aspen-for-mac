__int64 __fastcall sub_180019890(char *Source, char *a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // ebx
  char *v10; // rcx
  char *v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // edi
  char *v17; // rdx
  char v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  __int16 v20; // [rsp+5Ch] [rbp-A4h]
  char Destination[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  char Buffer[96]; // [rsp+B0h] [rbp-50h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    *(_QWORD *)Destination = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    *(_QWORD *)v18 = 0;
    v19 = 0;
    v20 = 0;
    v10 = a2;
    if ( a2 == nullptr )
      v10 = aNull;
    v11 = Source;
    if ( Source == nullptr )
      v11 = aNull_0;
    sub_180025630(2, off_180477950[0], 206, aSSDSP_1, v11, v10, a3, &unk_1804EF6FC, a5);
    if ( a3 >= 0 && a5 != 0 )
    {
      if ( Source == nullptr )
      {
        strncpy(Destination, byte_1804EF700, 0x40u);
        v12 = sub_18001B1C0(nullptr, nullptr);
        if ( v12 != 0 )
        {
          v13 = v12;
          goto LABEL_28;
        }
LABEL_20:
        v15 = sub_180008EF0();
        if ( v15 != 0 )
        {
          v9 = 0;
          v16 = sub_180019F80(
                  v15,
                  (unsigned int)Destination,
                  (unsigned int)v18,
                  0,
                  a5,
                  a3,
                  (__int64)&unk_1804EF6FC,
                  0,
                  0);
          if ( (unsigned int)sub_180008D00() == 1038 )
            sub_180025630(2, off_180477950[0], 314, "Return code from mid function call : %ld", v16);
          if ( v16 == 0 )
          {
            sub_180025630(2, off_180477950[0], 327, aLeavingNoError_2);
            goto LABEL_30;
          }
          snprintf(Buffer, 0x57u, "%s ver %s", Destination, v18);
          Buffer[87] = 0;
          v17 = Buffer;
          v13 = v16;
LABEL_29:
          v9 = sub_180026340(v13, v17);
          goto LABEL_30;
        }
        v13 = 4;
LABEL_28:
        v17 = nullptr;
        goto LABEL_29;
      }
      if ( a2 == nullptr )
      {
        v13 = 2;
        goto LABEL_28;
      }
      if ( (unsigned int)sub_1800250B0(Destination, Source, 0x40u) == 0
        && (unsigned int)sub_1800250B0(v18, a2, 0xCu) == 0 )
      {
        a3 = -1;
        sub_180035E30(Destination);
        sub_180035E10(Destination);
        sub_1800348D0(v18);
        sub_180035E10(v18);
        v14 = sub_18001B1C0(Destination, v18);
        if ( v14 != 0 )
        {
          v13 = v14;
          goto LABEL_28;
        }
        goto LABEL_20;
      }
    }
    v13 = 11;
    goto LABEL_28;
  }
  v9 = sub_180026340(131, 0);
LABEL_30:
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
