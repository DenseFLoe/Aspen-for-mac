// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18023E890(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Concurrency::details::SchedulerBase *a4,
        __int64 a5)
{
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int8 v18; // [rsp+40h] [rbp-1E8h]
  char v19; // [rsp+41h] [rbp-1E7h] BYREF
  char v20; // [rsp+42h] [rbp-1E6h]
  unsigned int v21; // [rsp+44h] [rbp-1E4h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-1E0h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-1D8h]
  unsigned int v24; // [rsp+54h] [rbp-1D4h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1D0h]
  _QWORD *v26; // [rsp+60h] [rbp-1C8h]
  __int64 v27; // [rsp+68h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+70h] [rbp-1B8h]
  _BYTE *v29; // [rsp+78h] [rbp-1B0h]
  _BYTE v30[32]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-188h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-168h]
  _BYTE v33[8]; // [rsp+C8h] [rbp-160h] BYREF
  _BYTE v34[8]; // [rsp+D0h] [rbp-158h] BYREF
  _BYTE v35[32]; // [rsp+D8h] [rbp-150h] BYREF
  _BYTE v36[8]; // [rsp+F8h] [rbp-130h] BYREF
  _BYTE v37[8]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v38[8]; // [rsp+108h] [rbp-120h] BYREF
  _BYTE v39[8]; // [rsp+110h] [rbp-118h] BYREF
  _BYTE v40[32]; // [rsp+118h] [rbp-110h] BYREF
  _BYTE v41[32]; // [rsp+138h] [rbp-F0h] BYREF
  _BYTE v42[40]; // [rsp+158h] [rbp-D0h] BYREF
  _BYTE v43[168]; // [rsp+180h] [rbp-A8h] BYREF

  v32 = -2;
  v18 = 0;
  if ( unknown_libname_263(a3) != 0 && sub_1802580A0(a2) != 0 )
  {
    v19 = 0;
    if ( (unsigned __int8)sub_1802FC230(&v19) != 0 && v19 != 0 )
    {
      v5 = sub_1802580A0(a2);
      v23 = sub_1802E7B50((unsigned int)(v5 - 1));
      sub_1802580A0(a2);
      v6 = sub_18024A210(a2, v23);
      v7 = unknown_libname_183(v6);
      sub_180247840(v35, v7);
      unknown_libname_263(v35);
      v24 = 0;
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
        (const char *)&unk_1803CBE3E);
      v18 = sub_18023B270(a1, (__int64)v35, (__int64)v40, a3, a4, &v24, a5);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
    }
    if ( v18 == 0 )
    {
      sub_180251630(a2, v22);
      while ( 1 )
      {
        v8 = sub_1802533F0(a2, v33);
        if ( (unsigned __int8)sub_18024ABC0(v22, v8) == 0 )
          break;
        if ( *((_BYTE *)a4 + 914) == 0
          || (sub_1802495B0((char *)a4 + 920, a1 + 264),
              sub_1802495B0((char *)a4 + 952, a1 + 296),
              v9 = sub_18024A510(v22),
              v10 = unknown_libname_183(v9),
              (unsigned __int8)sub_180243B80((char *)a4 + 920, v10) == 0) )
        {
          v11 = sub_18024A510(v22);
          v12 = unknown_libname_183(v11);
          sub_180247840(v30, v12);
          sub_18031C900(v43);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            (const char *)&unk_1803CBE5A);
          if ( (unsigned __int8)sub_18031E010(v43, v30, v31) != 0 )
            sub_1802495B0(v30, v31);
          v21 = 0;
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
            (const char *)&unk_1803CBE5B);
          v20 = sub_18023B270(a1, (__int64)v30, (__int64)v41, a3, a4, &v21, a5);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
          if ( v20 != 0 )
          {
            v18 = 1;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
            sub_18031CB00(v43);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
            return v18;
          }
          v13 = sub_18024A510(v22);
          sub_18024C130(v13, v21);
          if ( (v21 == 5 || v21 == 1011 || v21 == 3 || v21 == -939519992)
            && (unsigned __int8)sub_180243A50((char *)a4 + 728, &unk_1803CBE95) != 0
            && (unsigned __int8)sub_180243A50((char *)a4 + 760, &unk_1803CBE96) != 0 )
          {
            v29 = v42;
            v28 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                    "Cached bad server.");
            sub_1802E9DE0(v28);
            v27 = sub_1802533F0(&unk_1804EE008, v34);
            v25 = sub_18024A510(v22);
            v26 = (_QWORD *)sub_1802533F0(&unk_1804EE008, v37);
            v14 = (_QWORD *)sub_180251630(&unk_1804EE008, v36);
            v15 = sub_1802463B0(v39, *v14, *v26, v25);
            if ( (unsigned __int8)sub_180249E60(v15, v27) != 0 )
            {
              v16 = sub_18024A510(v22);
              sub_180256B60(&unk_1804EE008, v16);
            }
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
          sub_18031CB00(v43);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
        }
        sub_18024AAD0(v22, v38, 0);
      }
    }
  }
  return v18;
}
