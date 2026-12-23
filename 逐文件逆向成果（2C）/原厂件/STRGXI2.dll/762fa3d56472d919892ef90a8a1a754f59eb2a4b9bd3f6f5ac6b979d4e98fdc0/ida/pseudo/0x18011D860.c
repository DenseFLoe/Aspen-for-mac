__int64 __fastcall sub_18011D860(char *Source, char *a2, int a3, const void *a4)
{
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  const char *v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  char v14[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+90h] [rbp-70h]
  __int16 v24; // [rsp+94h] [rbp-6Ch]
  char v25; // [rsp+96h] [rbp-6Ah]
  char Sourcea[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v27[2512]; // [rsp+110h] [rbp+10h] BYREF

  v14[0] = byte_180535028;
  *(_QWORD *)&v14[1] = 0;
  *(_DWORD *)&v14[9] = 0;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804AF100[0], 123, aEntered_71);
  if ( a3 < 0 || a4 == nullptr )
    goto LABEL_7;
  *(_QWORD *)Destination = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  memset(v14, 0, 13);
  memset(Sourcea, 0, 0x65u);
  if ( Source != nullptr )
  {
    if ( a2 == nullptr )
    {
      v9 = 2;
      goto LABEL_8;
    }
    if ( (unsigned int)sub_1800250B0(Destination, Source, 0x46u) != 0 || (unsigned int)sub_1800250B0(v14, a2, 0xCu) != 0 )
      goto LABEL_7;
    sub_180025630(2u, off_1804AF100[0], 172, "( %s, %s, %d, %p )", Source, a2, a3, a4);
    a3 = -1;
    sub_180035E30(Destination);
    sub_180035E10(Destination);
    sub_1800348D0(v14);
    sub_180035E10(v14);
  }
  else
  {
    strncpy(Destination, byte_18053502C, 0x46u);
    strncpy(v14, &byte_180535029, 0xCu);
    if ( a3 <= 0 )
    {
LABEL_7:
      v9 = 11;
      goto LABEL_8;
    }
  }
  v11 = (const char *)sub_180008EF0();
  if ( v11 != nullptr )
    strncpy(Sourcea, v11, 0x64u);
  sub_180009D60(aNoNet_87);
  v12 = sub_18011DAC0(Destination, v14, v27, (unsigned int)a3);
  sub_180009D60(Sourcea);
  if ( v12 != 0 )
  {
    v9 = v12;
  }
  else
  {
    v13 = sub_18011DD90(v27, a4);
    if ( v13 == 0 )
    {
      v10 = 0;
      goto LABEL_9;
    }
    v9 = v13;
  }
LABEL_8:
  v10 = sub_180026340(v9, 0);
LABEL_9:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
