__int64 __fastcall sub_180184CC0(
        char *Source,
        char *a2,
        __int64 a3,
        int a4,
        char *Sourcea,
        int a6,
        int a7,
        const void *a8)
{
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  char *v14; // rcx
  char *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rax
  char *v18; // r10
  char *v19; // r8
  int v20; // ecx
  int v21; // edx
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  char *v28; // rax
  int v29; // ecx
  int v30; // edx
  unsigned int v31; // edi
  char v33[8]; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+78h] [rbp-88h]
  __int16 v35; // [rsp+7Ch] [rbp-84h]
  char Destination[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int16 v44; // [rsp+C0h] [rbp-40h]
  char v45[32]; // [rsp+D0h] [rbp-30h] BYREF
  char Buffer[96]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v12 = sub_180026340(0x83u, 0);
    goto LABEL_54;
  }
  v13 = 2;
  sub_180025630(2u, off_1804D8C40, 1421, "( %p, %p, %d, %p, %d, %d, %p )", Source, a2, a4, Sourcea, a6, a7, a8);
  if ( (Source == nullptr || *Source == 0) && a4 < 0 || Source != nullptr && a2 == nullptr )
  {
LABEL_50:
    v12 = sub_180026340(v13, 0);
    goto LABEL_54;
  }
  if ( a8 == nullptr )
  {
LABEL_11:
    v12 = sub_180026340(0xBu, 0);
    goto LABEL_54;
  }
  if ( Sourcea != nullptr )
  {
    if ( a6 < 1 )
      goto LABEL_11;
  }
  else if ( a7 < 0 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)Destination = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  *(_QWORD *)v33 = 0;
  v34 = 0;
  v35 = 0;
  memset(Buffer, 0, 0x52u);
  if ( Source != nullptr )
  {
    if ( (unsigned int)sub_1800250B0(Destination, Source, 0x40u) != 0 || (unsigned int)sub_1800250B0(v33, a2, 0xCu) != 0 )
      goto LABEL_11;
    sub_1800281C0(Destination);
    sub_1800281C0(v33);
    sub_180035E30(Destination);
    sub_180035E10(Destination);
    sub_1800348D0(v33);
    sub_180035E10(v33);
  }
  else
  {
    strncpy(Destination, byte_18055099C, 0x40u);
  }
  if ( Sourcea != nullptr )
  {
    if ( (unsigned int)sub_1800250B0(v45, Sourcea, 0x11u) != 0 )
      goto LABEL_11;
  }
  else
  {
    strncpy(v45, byte_1805509A0, 0x13u);
  }
  v14 = v33;
  if ( a2 == nullptr )
    v14 = aNull_70;
  v15 = Destination;
  if ( Source == nullptr )
    v15 = aNull_71;
  sub_180025630(2u, off_1804D8C40, 1509, "( %s, %s, %d, %d)", v15, v14, a4, a7);
  v16 = sub_18001B1C0(Destination, v33);
  if ( v16 != 0 )
  {
    v12 = sub_180026340(v16, 0);
    goto LABEL_54;
  }
  v17 = sub_180008EF0();
  v18 = (char *)v17;
  if ( v17 == 0 )
  {
    v12 = sub_180026340(4u, 0);
    goto LABEL_54;
  }
  if ( a3 != 0 )
  {
    v19 = &aNoNet_94[-v17];
    do
    {
      v20 = (unsigned __int8)v19[v17];
      v21 = *(unsigned __int8 *)v17 - v20;
      if ( v21 != 0 )
        break;
      ++v17;
    }
    while ( v20 != 0 );
    if ( v21 == 0 )
      goto LABEL_49;
    v22 = v18;
    do
    {
      v23 = (unsigned __int8)v22[aNoNet_95 - v18];
      v24 = (unsigned __int8)*v22 - v23;
      if ( v24 != 0 )
        break;
      ++v22;
    }
    while ( v23 != 0 );
    if ( v24 == 0 )
      goto LABEL_49;
    v25 = v18;
    do
    {
      v26 = (unsigned __int8)v25[aNoNet_96 - v18];
      v27 = (unsigned __int8)*v25 - v26;
      if ( v27 != 0 )
        break;
      ++v25;
    }
    while ( v26 != 0 );
    if ( v27 == 0 )
      goto LABEL_49;
    v28 = v18;
    do
    {
      v29 = (unsigned __int8)v28[aNoNet_97 - v18];
      v30 = (unsigned __int8)*v28 - v29;
      if ( v30 != 0 )
        break;
      ++v28;
    }
    while ( v29 != 0 );
    if ( v30 == 0 )
    {
LABEL_49:
      sub_180025630(4u, off_1804D8C40, 1532, (const char *)0x12A);
      v13 = 129;
      goto LABEL_50;
    }
  }
  v31 = sub_180187FA0(
          (_DWORD)v18,
          (unsigned int)Destination,
          (unsigned int)v33,
          a3,
          a4,
          (__int64)v45,
          17,
          a7,
          (__int64)a8);
  if ( v31 != 0 )
  {
    snprintf(Buffer, 0x52u, "%s ver %s", Destination, v33);
    v12 = sub_180026340(v31, (__int64)Buffer);
  }
  else
  {
    sub_180025630(2u, off_1804D8C40, 1564, aLeavingNoError_29);
    v12 = 0;
  }
LABEL_54:
  if ( dword_1804F2CF0 != 0 )
    v12 = 0xC8001007;
  sub_180025580(1);
  return v12;
}
