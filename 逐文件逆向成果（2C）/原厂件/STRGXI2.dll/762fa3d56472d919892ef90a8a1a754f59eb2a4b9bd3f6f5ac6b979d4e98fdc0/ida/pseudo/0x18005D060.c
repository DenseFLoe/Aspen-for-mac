__int64 __fastcall sub_18005D060(
        _DWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        char *Source)
{
  unsigned int v15; // r14d
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rdi
  __int64 result; // rax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  char Destination; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+91h] [rbp-6Fh]
  __int64 v31; // [rsp+99h] [rbp-67h]
  char v32; // [rsp+A1h] [rbp-5Fh]
  char v33; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+A9h] [rbp-57h]
  __int64 v35; // [rsp+B1h] [rbp-4Fh]
  char v36; // [rsp+B9h] [rbp-47h]
  char v37[208]; // [rsp+C0h] [rbp-40h] BYREF

  v28 = a10;
  v15 = 2;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  Destination = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v33 = 0;
  sub_180025630(2u, off_18049BE88[0], 2372, aEntered_16);
  sub_18001CE70(a1[1190], (__int64)(a1 + 37), v37, 200);
  if ( Source != nullptr )
  {
    strncpy(&Destination, Source, 0x11u);
    v32 = 0;
  }
  v16 = sub_180065C20(v37, (char *)a1 + 661, (unsigned int)a1[1198], (unsigned int)a1[1196]);
  v17 = v16;
  if ( v16 == -1 )
  {
    sub_180025630(4u, off_18049BE88[0], 2397, (const char *)0x120);
    return 0xFFFFFFFFLL;
  }
  sub_180066870(a1);
  dword_1804FC62C = 0;
  v26 = 17;
  if ( (unsigned int)sub_18009B060(&unk_1805004D0, &v33, &v26) != 0 )
  {
    sub_180025630(4u, off_18049BE88[0], 2417, (const char *)0xFF);
    return 0xFFFFFFFFLL;
  }
  v18 = sub_180063140(a1);
  if ( v18 != 0 )
  {
    if ( v18 == 1 )
    {
      sub_180025630(4u, off_18049BE88[0], 2466, (const char *)0xEF);
    }
    else if ( v18 == 2 )
    {
      sub_180025630(4u, off_18049BE88[0], 2486, (const char *)0x11C);
      if ( a1[1] != 2 )
        return 0xFFFFFFFFLL;
    }
  }
  v19 = qword_1804FC650[v17];
  v20 = &qword_1804FC650[v17];
  if ( v19 != 0 && *(_DWORD *)(v19 + 27632) == 0 )
  {
    sub_1800594C0(v17);
    sub_1800B28B0(*v20 + 28072LL);
    sub_18005D480((unsigned int)v17);
    ++dword_1804FC628;
    dword_1804FC62C = 1;
  }
  if ( *v20 != 0 )
    v24 = *(_QWORD *)(*v20 + 28072LL);
  else
    v24 = 0;
  if ( (unsigned int)sub_1800B4640(&v24, &Destination) == 1 && Destination != 0 )
  {
    sub_180025630(4u, off_18049BE88[0], 2693, (const char *)0x56);
    return 4294967292LL;
  }
  result = sub_1800B1C40(
             (unsigned int)&v24,
             (_DWORD)a1,
             (unsigned int)&unk_1805004D0,
             a6,
             a7,
             a3,
             a4,
             a5,
             a2,
             a8,
             0,
             (__int64)&v25,
             (__int64)&Destination,
             v28);
  if ( (_DWORD)result == 0 )
  {
    v22 = sub_1800B3C30(&v24, v25, &v27);
    if ( v22 != 0 )
    {
      sub_180025630(4u, off_18049BE88[0], 2720, (const char *)0xB5);
      return v22;
    }
    if ( *v20 == 0 || *(_DWORD *)(v27 + 56) != 0 )
    {
      result = sub_18005D580((unsigned int)v17, &v24);
      if ( (_DWORD)result != 0 )
        return result;
      sub_1800B42A0((unsigned int)v17);
      if ( a9 != 0 )
      {
        if ( (dword_180507530 & 0x4000) != 0 )
          v15 = 12;
        v23 = v15;
      }
      else
      {
        v23 = 0xFFFFFFFFLL;
      }
      sub_180072770((unsigned int)v17, v23);
      if ( (int)sub_180070CF0((unsigned int)v17) < 0 )
      {
        sub_180025630(4u, off_18049BE88[0], 2772, (const char *)0x121);
        return 0xFFFFFFFFLL;
      }
      if ( (unsigned int)sub_18005D980((unsigned int)v17) == 1 )
        sub_180061990(v17, 5, 0, 0, 0, -1);
      if ( *(_DWORD *)(*v20 + 256LL) == 1 )
        sub_18007CEA0(*v20 + 168LL, *v20 + 11185LL);
      return 0;
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)(v27 + 40) + 11120LL) == 2 )
        sub_1800B42A0((unsigned int)v17);
      *(_QWORD *)(*v20 + 28072LL) = v24;
      return 0;
    }
  }
  return result;
}
