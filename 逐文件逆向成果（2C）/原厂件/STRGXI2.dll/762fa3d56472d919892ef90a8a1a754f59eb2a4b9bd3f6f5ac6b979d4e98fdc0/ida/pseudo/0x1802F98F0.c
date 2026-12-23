// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802F98F0(__int64 *a1, _BYTE *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-16D8h]
  unsigned __int64 v4; // [rsp+28h] [rbp-16D0h] BYREF
  BOOL v5; // [rsp+30h] [rbp-16C8h]
  BOOL v6; // [rsp+34h] [rbp-16C4h]
  char *String1; // [rsp+40h] [rbp-16B8h]
  char *v9; // [rsp+48h] [rbp-16B0h]
  char *v10; // [rsp+50h] [rbp-16A8h]
  char *v11; // [rsp+58h] [rbp-16A0h]
  char *v12; // [rsp+60h] [rbp-1698h]
  int v13; // [rsp+68h] [rbp-1690h]
  char *v14; // [rsp+70h] [rbp-1688h]
  __int64 *v15; // [rsp+78h] [rbp-1680h]
  char *v16; // [rsp+80h] [rbp-1678h]
  __int64 v17; // [rsp+88h] [rbp-1670h]
  __int64 v18; // [rsp+90h] [rbp-1668h]
  __int64 v19[3]; // [rsp+98h] [rbp-1660h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B0h] [rbp-1648h]
  unsigned __int64 v21; // [rsp+B8h] [rbp-1640h]
  void **v22; // [rsp+C0h] [rbp-1638h]
  _BYTE *v23; // [rsp+C8h] [rbp-1630h]
  __int64 v24; // [rsp+D0h] [rbp-1628h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D8h] [rbp-1620h]
  __int64 v26; // [rsp+E0h] [rbp-1618h]
  unsigned __int64 v27; // [rsp+E8h] [rbp-1610h]
  __int64 v28; // [rsp+F0h] [rbp-1608h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+F8h] [rbp-1600h]
  void **v30; // [rsp+100h] [rbp-15F8h]
  void **v31; // [rsp+108h] [rbp-15F0h]
  __int64 v32; // [rsp+110h] [rbp-15E8h]
  unsigned __int64 v33; // [rsp+118h] [rbp-15E0h]
  _BYTE *v34; // [rsp+120h] [rbp-15D8h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v35; // [rsp+128h] [rbp-15D0h]
  _BYTE *v36; // [rsp+130h] [rbp-15C8h]
  unsigned __int64 v37; // [rsp+138h] [rbp-15C0h]
  _BYTE *v38; // [rsp+140h] [rbp-15B8h]
  __int64 *v39; // [rsp+148h] [rbp-15B0h]
  __int64 *v40; // [rsp+150h] [rbp-15A8h]
  __int64 v41; // [rsp+158h] [rbp-15A0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+160h] [rbp-1598h]
  __int64 v43; // [rsp+168h] [rbp-1590h]
  int v44; // [rsp+170h] [rbp-1588h]
  __int64 v45; // [rsp+178h] [rbp-1580h]
  __int64 v46; // [rsp+180h] [rbp-1578h]
  __int64 *v47; // [rsp+188h] [rbp-1570h]
  __int64 v48; // [rsp+190h] [rbp-1568h]
  char *v49; // [rsp+198h] [rbp-1560h]
  char *v50; // [rsp+1A0h] [rbp-1558h]
  char *v51; // [rsp+1A8h] [rbp-1550h]
  _BYTE v52[8]; // [rsp+1B0h] [rbp-1548h] BYREF
  unsigned __int64 v53; // [rsp+1B8h] [rbp-1540h]
  __int64 *v54; // [rsp+1C0h] [rbp-1538h]
  __int64 *v55; // [rsp+1C8h] [rbp-1530h] BYREF
  _BYTE v56[32]; // [rsp+1D0h] [rbp-1528h] BYREF
  _BYTE v57[32]; // [rsp+1F0h] [rbp-1508h] BYREF
  _BYTE v58[32]; // [rsp+210h] [rbp-14E8h] BYREF
  _BYTE v59[32]; // [rsp+230h] [rbp-14C8h] BYREF
  _BYTE v60[32]; // [rsp+250h] [rbp-14A8h] BYREF
  _BYTE v61[32]; // [rsp+270h] [rbp-1488h] BYREF
  __int64 v62[4]; // [rsp+290h] [rbp-1468h] BYREF
  _QWORD v63[4]; // [rsp+2B0h] [rbp-1448h] BYREF
  CHAR Buffer[1024]; // [rsp+2D0h] [rbp-1428h] BYREF
  char String[4112]; // [rsp+6D0h] [rbp-1028h] BYREF

  v48 = -2;
  v3 = 0;
  if ( byte_18054B066 != 0 )
  {
    v6 = byte_18054B067 != 0;
    *a2 = v6;
    v5 = *a2 != 0 || ((__int64)qword_18054B6E8 - qword_18054B6E0) >> 5 != 0;
    v3 = v5;
    if ( ((__int64)qword_18054B6E8 - qword_18054B6E0) >> 5 != 0 )
    {
      sub_18024CA80((__int64)a1, *a1, a1[1]);
      a1[1] = *a1;
      v39 = a1;
      v30 = qword_18054B6E8;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v24,
        qword_18054B6E8,
        (const struct std::_Container_base0 *)&qword_18054B6E0);
      v22 = (void **)qword_18054B6E0;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v41,
        qword_18054B6E0,
        (const struct std::_Container_base0 *)&qword_18054B6E0);
      v15 = v39;
      v26 = v24;
      v28 = v41;
      v47 = v39;
      v43 = v24;
      v46 = v24;
      v45 = v41;
      v32 = v41;
      v40 = *sub_1802F6050(&v55, v41, v24, v39);
      v15 = v40;
      v54 = v40;
    }
  }
  else
  {
    v34 = v58;
    v20 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
            "Get Force host name.");
    sub_1802E9DE0(v20);
    sub_18024CA80((__int64)&qword_18054B6E0, qword_18054B6E0, (__int64)qword_18054B6E8);
    qword_18054B6E8 = (void **)qword_18054B6E0;
    byte_18054B066 = 1;
    v17 = 0;
    String[0] = 0;
    v13 = sub_180007B60(String, 4096);
    if ( v13 == 0 && String[0] != 0 )
    {
      String1 = strtok(String, " ,:\t\n");
      if ( stricmp(String1, "NO-NET") == 0 || stricmp(String1, "NO_NET") == 0 || stricmp(String1, "NONET") == 0 )
      {
        v36 = v57;
        v42 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                "found no-net Force host name.");
        sub_1802E9DE0(v42);
        *a2 = 1;
        byte_18054B067 = 1;
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
          String1);
        sub_180256700(a1, (__int64)v61);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
          1,
          0);
        v38 = v59;
        v29 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
                "found LSFORCEHOST name.");
        sub_1802E9DE0(v29);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
          String1);
        sub_180256700((__int64 *)&qword_18054B6E0, (__int64)v60);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
          1,
          0);
      }
      v3 = 1;
    }
    v44 = 1024;
    v18 = 0;
    Buffer[0] = 0;
    if ( GetEnvironmentVariableA("LSFORCEHOST", Buffer, 0x400u) != 0 )
    {
      memset(v19, 0, sizeof(v19));
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
        " ,:\t\n");
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, Buffer);
      sub_1802DDE30(v62, v19, v63);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
        1,
        0);
      v31 = (void **)v19[0];
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v4,
        (void **)v19[0],
        (const struct std::_Container_base0 *)v19);
      while ( 1 )
      {
        v35 = sub_180253390(
                (__int64)v19,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v52);
        if ( v4 >= *(_QWORD *)v35 )
          break;
        v9 = (char *)v4;
        if ( *(_QWORD *)(v4 + 24) < 0x10u )
        {
          v12 = v9;
        }
        else
        {
          v12 = v50;
          v12 = *(char **)v9;
        }
        if ( stricmp(v12, "NO-NET") == 0
          || ((v16 = (char *)v4, *(_QWORD *)(v4 + 24) < 0x10u) ? (v10 = v16) : (v10 = v51, v10 = *(char **)v16),
              stricmp(v10, "NO_NET") == 0
           || ((v11 = (char *)v4, *(_QWORD *)(v4 + 24) < 0x10u) ? (v14 = v11) : (v14 = v49, v14 = *(char **)v11),
               stricmp(v14, "NONET") == 0)) )
        {
          *a2 = 1;
          sub_180293500(a1);
          break;
        }
        v37 = v4;
        sub_180256880(a1, v4);
        v23 = v56;
        v21 = v4;
        v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v56, "found LSFORCEHOST name.", v4);
        sub_1802E9DE0(v25);
        v27 = v4;
        sub_180256880((__int64 *)&qword_18054B6E0, v4);
        v33 = v4;
        v4 += 32LL;
        v53 = v33;
      }
      v3 = 1;
      sub_180250C60(v19);
    }
  }
  return v3;
}
