__int64 __fastcall sub_180014E60(__int64 a1, int a2, int a3)
{
  signed int v6; // esi
  __int64 result; // rax
  _BYTE *v8; // rdx
  _DWORD *v9; // r14
  char *v10; // rdi
  int v11; // eax
  char *v12; // r14
  char *v13; // rsi
  char *v14; // rcx
  char v15; // al
  char *v16; // rdx
  char *v17; // rcx
  char v18; // al
  char v19; // al
  char v20; // al
  __int64 (*v21)(void); // rax
  int v22; // eax
  char *v23; // r15
  char *v24; // r14
  char *v25; // rsi
  char *v26; // rcx
  char v27; // al
  char *v28; // r12
  char v29; // al
  char *v30; // rdx
  char v31; // al
  char *v32; // rcx
  char v33; // al
  char *v34; // rdx
  char v35; // al
  char v36; // al
  int v37; // eax
  int v38; // eax
  __int64 v39; // [rsp+0h] [rbp-468h] BYREF
  char Destination[1040]; // [rsp+20h] [rbp-448h] BYREF

  Destination[0] = byte_1804EEA65;
  v6 = 0;
  memset(&Destination[1], 0, 0x40Fu);
  if ( a1 == 0 )
    return 11;
  result = sub_18000BA70(a1);
  if ( (_DWORD)result == 0 )
  {
    if ( dword_1804EEA54 == 0 )
    {
      sub_180031AE0(Destination);
      if ( &v39 != (__int64 *)-32LL && Destination[0] != 0 )
        sub_180015EB0(Destination, &dword_1804EEA58);
      dword_1804EEA54 = 1;
    }
    if ( dword_1804EEA50 != 0 )
    {
      v8 = byte_1804EEC08;
      *(_DWORD *)a1 = dword_1804EEBC0;
      if ( a3 != 1 )
        v8 = &unk_1804EEBC4;
      sub_18002F740(a1 + 4, v8, 64);
      sub_18002F740(a1 + 72, byte_1804EEC4C, 64);
      sub_18002F740(a1 + 136, &unk_1804EEC8C, 64);
      *(_DWORD *)(a1 + 200) = dword_1804EEF34;
      *(_DWORD *)(a1 + 204) = dword_1804EEF38;
      if ( dword_1804EEA58 == 1 )
        sub_1800104E0(a1);
      else
        *(_DWORD *)(a1 + 272) = dword_1804EEF3C;
      sub_18002F740(a1 + 280, &unk_1804EEF40, 25);
      sub_18002F740(a1 + 437, &unk_1804EF21D, 1025);
      sub_18002F740(a1 + 1462, &unk_1804EF61E, 37);
      if ( dword_1804EEA5C == 1 )
      {
        sub_180010540(a1, 0);
      }
      else
      {
        *(_QWORD *)(a1 + 305) = qword_1804EEF59;
        *(_QWORD *)(a1 + 313) = qword_1804EEF61;
        *(_QWORD *)(a1 + 321) = qword_1804EEF69;
        *(_QWORD *)(a1 + 329) = qword_1804EEF71;
        *(_QWORD *)(a1 + 337) = qword_1804EEF79;
        *(_QWORD *)(a1 + 345) = qword_1804EEF81;
        *(_QWORD *)(a1 + 353) = qword_1804EEF89;
        *(_QWORD *)(a1 + 361) = qword_1804EEF91;
        *(_DWORD *)(a1 + 369) = dword_1804EEF99;
      }
      sub_180015530(a1, 0);
    }
    else
    {
      v9 = dword_1804EEF0C;
      v10 = (char *)(a1 + 136);
      do
      {
        *(_QWORD *)v10 = 0;
        *(_QWORD *)(a1 + 144) = 0;
        *(_QWORD *)(a1 + 152) = 0;
        *(_QWORD *)(a1 + 160) = 0;
        *(_QWORD *)(a1 + 168) = 0;
        *(_QWORD *)(a1 + 176) = 0;
        *(_QWORD *)(a1 + 184) = 0;
        *(_QWORD *)(a1 + 192) = 0;
        v11 = sub_180010390(a1, v6);
        if ( v11 != 0 )
        {
          if ( v11 == 259 )
            break;
          *v9 = 0;
        }
        else
        {
          sub_18002F740((char *)&unk_1804EEC8C + 64 * (__int64)v6, a1 + 136, 64);
          *v9 = 1;
        }
        ++v6;
        ++v9;
      }
      while ( v6 < 10 );
      v12 = (char *)(a1 + 4);
      dword_1804EEA7C = v6;
      v13 = byte_1804EEC08;
      dword_1804EEA44 = 1;
      v14 = (char *)(a1 + 4);
      do
      {
        v15 = *v14++;
        byte_1804EEC08[(_QWORD)v14 - 4 - a1 - 1] = v15;
      }
      while ( v15 != 0 );
      sub_180015480(a1);
      v16 = (char *)&unk_1804EEBC4;
      v17 = (char *)(&unk_1804EEBC4 - (_UNKNOWN *)v12);
      do
      {
        v18 = *v12++;
        v12[(_QWORD)v17 - 1] = v18;
      }
      while ( v18 != 0 );
      if ( a3 == 1 )
      {
        do
        {
          v19 = *v13++;
          v13[a1 - (_QWORD)byte_1804EEC08 + 3] = v19;
        }
        while ( v19 != 0 );
      }
      else
      {
        do
        {
          v20 = *v16++;
          v16[a1 - (_QWORD)&unk_1804EEBC4 + 3] = v20;
        }
        while ( v20 != 0 );
      }
      sub_180010010(a1);
      sub_180010220(a1);
      v21 = (__int64 (*)(void))sub_1800098A0();
      if ( v21 != nullptr )
      {
        v22 = v21();
        if ( v22 != 0 )
          *(_DWORD *)(a1 + 272) = v22;
      }
      v23 = (char *)(a1 + 280);
      *(_BYTE *)(a1 + 280) = 0;
      sub_180010540(a1, 0);
      sub_180015530(a1, 0);
      v24 = (char *)(a1 + 437);
      *(_BYTE *)(a1 + 437) = 0;
      sub_18000EC00(a1 + 437);
      v25 = (char *)(a1 + 1462);
      *(_BYTE *)(a1 + 1462) = 0;
      if ( a1 != -1462 )
        sub_1800335C0((char *)(a1 + 1462));
      v26 = (char *)(a1 + 72);
      dword_1804EEBC0 = *(_DWORD *)a1;
      do
      {
        v27 = *v26++;
        byte_1804EEC4C[(_QWORD)v26 - 72 - a1 - 1] = v27;
      }
      while ( v27 != 0 );
      v28 = (char *)(&unk_1804EEC8C - (_UNKNOWN *)v10);
      do
      {
        v29 = *v10++;
        v10[(_QWORD)v28 - 1] = v29;
      }
      while ( v29 != 0 );
      dword_1804EEF34 = *(_DWORD *)(a1 + 200);
      v30 = (char *)(&unk_1804EEF40 - (_UNKNOWN *)v23);
      dword_1804EEF38 = *(_DWORD *)(a1 + 204);
      dword_1804EEF3C = *(_DWORD *)(a1 + 272);
      do
      {
        v31 = *v23++;
        v23[(_QWORD)v30 - 1] = v31;
      }
      while ( v31 != 0 );
      v32 = (char *)(a1 + 373);
      qword_1804EEF59 = *(_QWORD *)(a1 + 305);
      qword_1804EEF61 = *(_QWORD *)(a1 + 313);
      qword_1804EEF69 = *(_QWORD *)(a1 + 321);
      qword_1804EEF71 = *(_QWORD *)(a1 + 329);
      qword_1804EEF79 = *(_QWORD *)(a1 + 337);
      qword_1804EEF81 = *(_QWORD *)(a1 + 345);
      qword_1804EEF89 = *(_QWORD *)(a1 + 353);
      qword_1804EEF91 = *(_QWORD *)(a1 + 361);
      dword_1804EEF99 = *(_DWORD *)(a1 + 369);
      do
      {
        v33 = *v32++;
        byte_1804EEF9D[(_QWORD)v32 - 373 - a1 - 1] = v33;
      }
      while ( v33 != 0 );
      v34 = (char *)(&unk_1804EF21D - (_UNKNOWN *)v24);
      do
      {
        v35 = *v24++;
        v24[(_QWORD)v34 - 1] = v35;
      }
      while ( v35 != 0 );
      do
      {
        v36 = *v25++;
        byte_1804EF068[(_QWORD)v25 - a1 - 1] = v36;
      }
      while ( v36 != 0 );
      dword_1804EEA50 = 1;
    }
    if ( a2 != 0 )
    {
      if ( dword_1804EEA48 != 0 )
      {
        *(_DWORD *)(a1 + 68) = dword_1804EEC04;
      }
      else
      {
        sub_18000FF40(a1);
        v37 = *(_DWORD *)(a1 + 68);
        dword_1804EEA48 = 1;
        dword_1804EEC04 = v37;
      }
    }
    else if ( dword_1804EEA4C != 0 )
    {
      *(_DWORD *)(a1 + 68) = dword_1804EEC48;
    }
    else
    {
      sub_18000FF90(a1);
      v38 = *(_DWORD *)(a1 + 68);
      dword_1804EEA4C = 1;
      dword_1804EEC48 = v38;
    }
    return 0;
  }
  return result;
}
