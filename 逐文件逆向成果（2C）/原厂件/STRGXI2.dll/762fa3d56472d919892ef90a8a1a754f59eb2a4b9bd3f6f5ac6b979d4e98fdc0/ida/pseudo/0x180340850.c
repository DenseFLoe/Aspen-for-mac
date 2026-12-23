// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180340850(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  unsigned __int16 v6; // [rsp+34h] [rbp-11D4h]
  unsigned int v7; // [rsp+38h] [rbp-11D0h]
  unsigned int v8; // [rsp+3Ch] [rbp-11CCh]
  _BYTE v9[4]; // [rsp+40h] [rbp-11C8h] BYREF
  int v10; // [rsp+44h] [rbp-11C4h]
  unsigned int i; // [rsp+48h] [rbp-11C0h]
  unsigned int v12; // [rsp+4Ch] [rbp-11BCh]
  char v13[4]; // [rsp+50h] [rbp-11B8h] BYREF
  int v14; // [rsp+54h] [rbp-11B4h]
  int v15; // [rsp+58h] [rbp-11B0h]
  BOOL v16; // [rsp+5Ch] [rbp-11ACh]
  BOOL v17; // [rsp+60h] [rbp-11A8h]
  __int64 *v18; // [rsp+68h] [rbp-11A0h] BYREF
  BOOL v19; // [rsp+70h] [rbp-1198h]
  void **v20; // [rsp+78h] [rbp-1190h] BYREF
  void **v21; // [rsp+80h] [rbp-1188h]
  __int64 v22; // [rsp+88h] [rbp-1180h]
  __int64 v23[2]; // [rsp+90h] [rbp-1178h] BYREF
  int v24; // [rsp+A0h] [rbp-1168h]
  char *String1; // [rsp+A8h] [rbp-1160h]
  unsigned int v26; // [rsp+B0h] [rbp-1158h]
  char *v27; // [rsp+B8h] [rbp-1150h]
  int v28; // [rsp+C0h] [rbp-1148h]
  __int64 v29; // [rsp+C8h] [rbp-1140h]
  char *v30; // [rsp+D0h] [rbp-1138h]
  char *v31; // [rsp+D8h] [rbp-1130h]
  char *v32; // [rsp+E0h] [rbp-1128h]
  unsigned int v33; // [rsp+E8h] [rbp-1120h]
  char *Source; // [rsp+F0h] [rbp-1118h]
  unsigned int v35; // [rsp+F8h] [rbp-1110h]
  int v36; // [rsp+FCh] [rbp-110Ch]
  unsigned __int64 v37; // [rsp+100h] [rbp-1108h]
  __int64 v38; // [rsp+108h] [rbp-1100h]
  void **v39[5]; // [rsp+110h] [rbp-10F8h] BYREF
  __int64 v40[3]; // [rsp+138h] [rbp-10D0h] BYREF
  __int64 *v41; // [rsp+150h] [rbp-10B8h]
  __int64 v42; // [rsp+158h] [rbp-10B0h]
  void **v43; // [rsp+160h] [rbp-10A8h]
  __int64 v44; // [rsp+168h] [rbp-10A0h]
  _QWORD v45[3]; // [rsp+170h] [rbp-1098h] BYREF
  __int64 v46; // [rsp+188h] [rbp-1080h] BYREF
  __int64 v47[6]; // [rsp+190h] [rbp-1078h] BYREF
  __int64 *v48; // [rsp+1C0h] [rbp-1048h]
  __int64 v49; // [rsp+1C8h] [rbp-1040h]
  void **v50; // [rsp+1D0h] [rbp-1038h] BYREF
  void **v51; // [rsp+1D8h] [rbp-1030h]
  __int64 v52; // [rsp+1E0h] [rbp-1028h]
  char *v53; // [rsp+1E8h] [rbp-1020h]
  char *v54; // [rsp+1F0h] [rbp-1018h]
  __int64 *v55; // [rsp+1F8h] [rbp-1010h]
  char *v56; // [rsp+200h] [rbp-1008h]
  __int64 v57; // [rsp+208h] [rbp-1000h]
  char *v58; // [rsp+210h] [rbp-FF8h]
  char *v59; // [rsp+218h] [rbp-FF0h]
  char *v60; // [rsp+220h] [rbp-FE8h]
  _BYTE v61[16]; // [rsp+228h] [rbp-FE0h] BYREF
  _BYTE v62[16]; // [rsp+238h] [rbp-FD0h] BYREF
  __int64 v63; // [rsp+248h] [rbp-FC0h]
  __int64 v64; // [rsp+250h] [rbp-FB8h]
  _BYTE v65[32]; // [rsp+258h] [rbp-FB0h] BYREF
  unsigned int v66; // [rsp+278h] [rbp-F90h]
  char String2[544]; // [rsp+280h] [rbp-F88h] BYREF
  __int64 v68[426]; // [rsp+4A0h] [rbp-D68h] BYREF

  v52 = -2;
  v12 = 0;
  sub_180273970((__int64)v23, (__int64)v9, (__int64)v13);
  v20 = nullptr;
  v21 = nullptr;
  v22 = 0;
  try
  {
    memset(v68, 0, 0xD45u);
    LODWORD(v68[0]) = 3397;
    v6 = 1;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
    {
      v31 = (char *)a3;
    }
    else
    {
      v31 = v56;
      v31 = *(char **)a3;
    }
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v30 = (char *)a2;
    }
    else
    {
      v30 = v53;
      v30 = *(char **)a2;
    }
    v28 = sub_180019890(v30, v31, 0, 0, (__int64)v68);
    if ( v28 == 0 )
      v6 = *(_WORD *)((char *)&v68[319] + 7);
    v10 = 0;
    v14 = 0;
    v63 = 0;
    v64 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, 0, 0);
    while ( 1 )
    {
      memset(String2, 0, 0x211u);
      if ( *(_QWORD *)(a3 + 24) < 0x10u )
      {
        v32 = (char *)a3;
      }
      else
      {
        v32 = v59;
        v32 = *(char **)a3;
      }
      if ( *(_QWORD *)(a2 + 24) < 0x10u )
      {
        Source = (char *)a2;
      }
      else
      {
        Source = v54;
        Source = *(char **)a2;
      }
      v14 = sub_180018300(Source, v32, v10, 0, String2);
      if ( v14 != 0 )
        break;
      if ( *(_QWORD *)(a4 + 24) < 0x10u )
      {
        String1 = (char *)a4;
      }
      else
      {
        String1 = v58;
        String1 = *(char **)a4;
      }
      if ( stricmp(String1, &String2[160]) == 0 )
      {
        if ( *((_QWORD *)a5 + 3) < 0x10u )
        {
          v27 = (char *)a5;
        }
        else
        {
          v27 = v60;
          v27 = *(char **)a5;
        }
        if ( stricmp(v27, String2) == 0 )
        {
          if ( String2[160] != 0 )
            v37 = strlen(&String2[160]);
          else
            v37 = 0;
          std::string::assign(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
            &String2[160],
            v37);
          v8 = *(_DWORD *)&String2[352];
          for ( i = 0; i < v8; ++i )
          {
            sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62);
            v66 = v8;
            v39[3] = (void **)v65;
            v48 = (__int64 *)sub_180273890(v23, (__int64)v61, (__int64)v65);
            v57 = *v48;
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
              1,
              0);
          }
          v38 = 0;
          v40[2] = (__int64)v21;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v47,
            v21,
            (const struct std::_Container_base0 *)&v20);
          v39[1] = v20;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v40,
            v20,
            (const struct std::_Container_base0 *)&v20);
          v47[2] = v47[0];
          v29 = v40[0];
          v47[4] = v47[0];
          v42 = v47[0];
          v49 = v40[0];
          v47[1] = v40[0];
          v44 = sub_180244870(v40[0], v47[0], (__int64)v62);
          v47[5] = v44;
          v29 = v44;
          v45[1] = v44;
          v38 = v44;
          v47[3] = (__int64)v21;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v46,
            v21,
            (const struct std::_Container_base0 *)&v20);
          v16 = v38 == v46;
          if ( v38 == v46 )
            sub_180256880((__int64 *)&v20, (__int64)v62);
        }
      }
      ++v10;
    }
    v40[1] = (__int64)v20;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v18,
      v20,
      (const struct std::_Container_base0 *)&v20);
    while ( 1 )
    {
      v43 = v21;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v45,
        v21,
        (const struct std::_Container_base0 *)&v20);
      v17 = v18 == (__int64 *)v45[0];
      v19 = v18 != (__int64 *)v45[0];
      if ( v18 == (__int64 *)v45[0] )
        break;
      v45[2] = v18;
      sub_180279ED0((const struct std::_Container_base0 *)v23, &v50, v18);
      v39[0] = nullptr;
      v39[2] = v51;
      v39[4] = v50;
      sub_18026B080((__int64)v50, (__int64)v51, v39, v13[1]);
      v15 = (int)v39[0];
      v24 = v6;
      v35 = LODWORD(v39[0]) % v6;
      v36 = v6;
      v7 = LODWORD(v39[0]) / v6;
      if ( v35 != 0 )
        ++v7;
      v12 += v7;
      v41 = v18;
      v18 += 4;
      v55 = v41;
    }
    v26 = v12;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, 1, 0);
  }
  catch ( ... )
  {
    v33 = 0;
    sub_180250C60((__int64 *)&v20);
    sub_18027C070((__int64)v23);
    sub_18027A2E0((__int64)v23, v23[0]);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4, 1, 0);
    std::string::_Tidy(a5, 1, 0);
    return v33;
  }
  sub_180250C60((__int64 *)&v20);
  sub_18027C070((__int64)v23);
  sub_18027A2E0((__int64)v23, v23[0]);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4, 1, 0);
  std::string::_Tidy(a5, 1, 0);
  return v26;
}
