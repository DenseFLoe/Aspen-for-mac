__int64 __fastcall jfx2U1xM8NQ3MrbEje(const char *a1)
{
  __int64 *v1; // rax
  __int64 v2; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  const char *v5; // rax
  unsigned __int8 v7; // [rsp+20h] [rbp-188h]
  bool v8; // [rsp+21h] [rbp-187h]
  char v9; // [rsp+22h] [rbp-186h]
  char v10; // [rsp+23h] [rbp-185h]
  char v11; // [rsp+24h] [rbp-184h]
  char v12; // [rsp+28h] [rbp-180h]
  int i; // [rsp+30h] [rbp-178h]
  __int64 v14; // [rsp+38h] [rbp-170h] BYREF
  BOOL v15; // [rsp+40h] [rbp-168h]
  unsigned int v16; // [rsp+44h] [rbp-164h] BYREF
  int v17; // [rsp+48h] [rbp-160h]
  BSTR bstrString; // [rsp+50h] [rbp-158h]
  _QWORD v19[3]; // [rsp+58h] [rbp-150h] BYREF
  _QWORD v20[3]; // [rsp+70h] [rbp-138h] BYREF
  _QWORD v21[3]; // [rsp+88h] [rbp-120h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v23[4]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v24[32]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v25[32]; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v26[32]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v27[32]; // [rsp+140h] [rbp-68h] BYREF
  _BYTE v28[32]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v29[40]; // [rsp+180h] [rbp-28h] BYREF

  v12 = 0;
  v7 = 0;
  if ( ppv != nullptr )
  {
    v14 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD308, &v14) >= 0 && v14 != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, a1);
      bstrString = (BSTR)sub_1802DC840(v28);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
      if ( (*(int (__fastcall **)(__int64, BSTR))(*(_QWORD *)v14 + 32LL))(v14, bstrString) >= 0 )
      {
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, a1);
        v10 = sub_1802E7BC0(v25, v24);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
        if ( v10 != 0 )
        {
          sub_180247F00((__int64)v19);
          sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26, "\n");
          v11 = sub_1802DDE30(v24, v19, v26);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
          if ( v11 != 0 )
          {
            sub_180247F00((__int64)v20);
            v1 = (__int64 *)sub_18029CE20(v19, 0);
            v15 = *(_BYTE *)sub_18024A1B0(v1, 0) == 35
               && (sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
                     ","),
                   v12 = 1,
                   v2 = sub_18029CE20(v19, 0),
                   (unsigned __int8)sub_1802DDE30(v2, v20, v27) != 0);
            v8 = v15;
            if ( (v12 & 1) != 0 )
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
            if ( v8 )
            {
              sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
              v17 = sub_180258080(v20);
              for ( i = 0; i < v17; ++i )
              {
                v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE20(v20, i);
                sub_1802495B0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  v3);
                if ( sub_180258E80((__int64)v22, "Lock Mask", 0) != -1 )
                {
                  sub_180247F00((__int64)v21);
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
                    ":");
                  v9 = sub_1802DDE30(v22, v21, v29);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
                  if ( v9 != 0 )
                  {
                    v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE20(v21, 1);
                    sub_180247840(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                      v4);
                    if ( sub_180243BC0(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                           byte_1803DEF02) )
                    {
                      v5 = (const char *)sub_1802516D0(v23);
                      sscanf(v5, "%x", &v16);
                      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, v16) >= 0 )
                        v7 = 1;
                    }
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
                  }
                  sub_180249010((__int64)v21);
                  break;
                }
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
            }
            sub_180249010((__int64)v20);
          }
          sub_180249010((__int64)v19);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      }
      SysFreeString(bstrString);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return v7;
}
