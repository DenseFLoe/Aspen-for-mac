__int64 __fastcall sub_180185130(char *Source, char *a2, int a3, const void *a4)
{
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  char *v11; // rcx
  char *v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // [rsp+30h] [rbp-D0h]
  char v17[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h]
  __int16 v19; // [rsp+4Ch] [rbp-B4h]
  char Destination[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int16 v28; // [rsp+90h] [rbp-70h]
  char Buffer[96]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v9 = sub_180026340(0x83u, 0);
    goto LABEL_29;
  }
  v10 = 2;
  sub_180025630(2u, off_1804D8C38[0], 2608, "( %p, %p, %d, %p )", Source, a2, a3, a4);
  if ( (Source == nullptr || *Source == 0) && a3 < 0 || Source != nullptr && a2 == nullptr )
  {
LABEL_25:
    v9 = sub_180026340(v10, 0);
    goto LABEL_29;
  }
  if ( a4 == nullptr )
  {
LABEL_11:
    v9 = sub_180026340(0xBu, 0);
    goto LABEL_29;
  }
  *(_QWORD *)Destination = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  *(_QWORD *)v17 = 0;
  v18 = 0;
  v19 = 0;
  memset(Buffer, 0, 0x52u);
  if ( Source != nullptr )
  {
    if ( (unsigned int)sub_1800250B0(Destination, Source, 0x40u) != 0 || (unsigned int)sub_1800250B0(v17, a2, 0xCu) != 0 )
      goto LABEL_11;
    sub_1800281C0(Destination);
    sub_1800281C0(v17);
    sub_180035E30(Destination);
    sub_180035E10(Destination);
    sub_1800348D0(v17);
    sub_180035E10(v17);
  }
  else
  {
    strncpy(Destination, byte_1805509A8, 0x40u);
  }
  LODWORD(v16) = a3;
  v11 = v17;
  if ( a2 == nullptr )
    v11 = aNull_72;
  v12 = Destination;
  if ( Source == nullptr )
    v12 = aNull_73;
  sub_180025630(2u, off_1804D8C38[0], 2668, aSSD_1, v12, v11, v16);
  v13 = sub_18001B1C0(Destination, v17);
  if ( v13 != 0 )
  {
    v9 = sub_180026340(v13, 0);
    goto LABEL_29;
  }
  v14 = sub_180008EF0();
  if ( v14 == 0 )
  {
    v10 = 4;
    goto LABEL_25;
  }
  v15 = sub_180187690(v14, (unsigned int)Destination, (unsigned int)v17, a3, (__int64)a4);
  if ( v15 != 0 )
  {
    snprintf(Buffer, 0x52u, "%s ver %s", Destination, v17);
    v9 = sub_180026340(v15, (__int64)Buffer);
  }
  else
  {
    sub_180025630(2u, off_1804D8C38[0], 2703, aLeavingNoError_30);
    v9 = 0;
  }
LABEL_29:
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
