// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802FB5A0(__int64 *a1, __int64 *a2, __int64 *a3, _BYTE *a4, int *a5, _BYTE *a6)
{
  char v7; // [rsp+30h] [rbp-1C8h] BYREF
  char v8; // [rsp+31h] [rbp-1C7h]
  unsigned __int8 v9; // [rsp+32h] [rbp-1C6h]
  int v10; // [rsp+34h] [rbp-1C4h] BYREF
  char v11; // [rsp+38h] [rbp-1C0h]
  __int64 v12; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-1B0h]
  __int64 v14; // [rsp+50h] [rbp-1A8h]
  __int64 v15; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-190h]
  BOOL v17; // [rsp+70h] [rbp-188h]
  BOOL v18; // [rsp+74h] [rbp-184h]
  BOOL v19; // [rsp+78h] [rbp-180h]
  __int64 v23[2]; // [rsp+88h] [rbp-170h] BYREF
  char *String; // [rsp+98h] [rbp-160h]
  char *v25; // [rsp+A0h] [rbp-158h]
  char *v26; // [rsp+A8h] [rbp-150h]
  char *v27; // [rsp+B0h] [rbp-148h]
  __int64 v28[5]; // [rsp+B8h] [rbp-140h] BYREF
  _QWORD *v29; // [rsp+E0h] [rbp-118h]
  __int64 v30; // [rsp+E8h] [rbp-110h]
  __int64 v33; // [rsp+100h] [rbp-F8h]
  __int64 v34[4]; // [rsp+108h] [rbp-F0h] BYREF
  _QWORD *v35; // [rsp+128h] [rbp-D0h]
  __int64 v36; // [rsp+130h] [rbp-C8h]
  _QWORD *v37; // [rsp+138h] [rbp-C0h]
  __int64 v38; // [rsp+140h] [rbp-B8h]
  char *v39; // [rsp+148h] [rbp-B0h]
  _BYTE v40[8]; // [rsp+150h] [rbp-A8h] BYREF
  _BYTE v41[8]; // [rsp+158h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+160h] [rbp-98h]
  _BYTE v43[8]; // [rsp+168h] [rbp-90h] BYREF
  _BYTE v44[8]; // [rsp+170h] [rbp-88h] BYREF
  __int64 v45; // [rsp+178h] [rbp-80h]
  _BYTE v46[24]; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v47[8]; // [rsp+198h] [rbp-60h] BYREF
  char *v48; // [rsp+1A0h] [rbp-58h]
  _BYTE v49[16]; // [rsp+1A8h] [rbp-50h] BYREF
  __int64 v50; // [rsp+1B8h] [rbp-40h]
  __int64 v51; // [rsp+1C0h] [rbp-38h]
  _QWORD v52[4]; // [rsp+1C8h] [rbp-30h] BYREF

  v42 = -2;
  v8 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = byte_18054B064;
  v50 = 0;
  v51 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49, 0, 0);
  if ( (unsigned __int8)sub_1802F7DD0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49) != 0 )
  {
    sub_1802F60D0(v23);
    memset(v28, 0, 24);
    sub_180256880(v28, (__int64)&unk_18054B248);
    sub_180256880(v28, (__int64)&unk_18054B268);
    sub_180256880(v28, (__int64)&unk_18054B288);
    sub_18033B5F0(v46, v49);
    if ( (unsigned __int8)sub_18033CB70(v46, v28, v23) != 0 )
    {
      sub_1802FD030(v23, &v15, &unk_18054B248);
      v37 = (_QWORD *)sub_1802FC7B0(v23, v40);
      if ( !sub_180249CF0(&v15, v37) )
      {
        v25 = (char *)(v15 + 64);
        if ( *(_QWORD *)(v15 + 88) < 0x10u )
        {
          String = v25;
        }
        else
        {
          String = v39;
          String = *(char **)v25;
        }
        v17 = atoi(String) == 1;
        *a4 = v17;
      }
      v15 = *(_QWORD *)sub_1802FD030(v23, v44, &unk_18054B268);
      v35 = (_QWORD *)sub_1802FC7B0(v23, v41);
      if ( !sub_180249CF0(&v15, v35) )
      {
        v28[4] = v15 + 32;
        v26 = (char *)(v15 + 64);
        if ( *(_QWORD *)(v15 + 88) < 0x10u )
        {
          v27 = v26;
        }
        else
        {
          v27 = v48;
          v27 = *(char **)v26;
        }
        *a5 = atoi(v27);
      }
      v15 = *(_QWORD *)sub_1802FD030(v23, v43, &unk_18054B288);
      v29 = (_QWORD *)sub_1802FC7B0(v23, v47);
      if ( !sub_180249CF0(&v15, v29) )
      {
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, ",");
        sub_1802DDE30((__int64 *)(v15 + 64), a1, v52);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          1,
          0);
      }
      v8 = 1;
    }
    sub_18033B6E0(v46);
    sub_180250C60(v28);
    sub_1802FC740(v23);
    sub_18024D770((__int64)v23, v23[0]);
  }
  else if ( byte_18054B063 != 0 )
  {
    if ( (__int64)(*(_QWORD *)algn_18054B5F0 - qword_18054B5E8) >> 5 != 0 )
    {
      v33 = qword_18054B5E8;
      v34[3] = qword_18054B5E8;
      v16 = qword_18054B5E8;
      while ( 1 )
      {
        v38 = *(_QWORD *)algn_18054B5F0;
        v28[3] = *(_QWORD *)algn_18054B5F0;
        v18 = v16 == *(_QWORD *)algn_18054B5F0;
        v19 = v16 != *(_QWORD *)algn_18054B5F0;
        if ( v16 == *(_QWORD *)algn_18054B5F0 )
          break;
        v30 = v16;
        sub_180256880(a1, v16);
        v36 = v16;
        v16 += 32;
        v45 = v36;
      }
    }
    *a6 = byte_18054B064;
    *a5 = 2;
    *a4 = 0;
    v8 = 1;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v7 = 0;
    v10 = 0;
    if ( (unsigned __int8)sub_1802F98F0(&v12, &v7) != 0 )
    {
      sub_1802DCCF0(a2, &v12);
      if ( v7 != 0 )
        *a4 = 1;
      *a5 = v10;
      v8 = 1;
    }
    else
    {
      v7 = 0;
      sub_18024CA80((__int64)&v12, v12, v13);
      v13 = v12;
      if ( (unsigned __int8)sub_1802FA100(&v12, &v7) != 0 )
      {
        sub_1802DCCF0(a1, &v12);
        if ( v7 != 0 )
          *a4 = 1;
        *a5 = v10;
        v8 = 1;
      }
      else
      {
        v7 = 0;
        sub_18024CA80((__int64)&v12, v12, v13);
        v13 = v12;
        if ( (char)sub_1802FA440(&v12, &v7, &v10) == 1 )
        {
          sub_1802DCCF0(a1, &v12);
          *a4 = v7;
          *a5 = v10;
          v8 = 1;
        }
      }
    }
    sub_18024CA80((__int64)&v12, v12, v13);
    v13 = v12;
    memset(v34, 0, 24);
    v7 = 0;
    v10 = 0;
    v11 = sub_1802FB120(&v12, (__int64)v34, &v7, &v10, a6);
    if ( v11 != 0 && byte_18054B067 == 0 && (a2[1] - *a2) >> 5 == 0 )
    {
      sub_1802DCCF0(a3, a1);
      sub_1802DCCF0(a1, &v12);
      sub_1802DCCF0(a3, v34);
      *a4 = v7;
      *a5 = v10;
      v8 = 1;
    }
    sub_180250C60(v34);
    sub_180250C60(&v12);
  }
  v9 = v8;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49, 1, 0);
  return v9;
}
