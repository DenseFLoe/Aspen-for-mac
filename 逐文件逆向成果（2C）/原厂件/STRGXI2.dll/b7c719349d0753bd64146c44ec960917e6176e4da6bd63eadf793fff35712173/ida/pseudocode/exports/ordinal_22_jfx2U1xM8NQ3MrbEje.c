/* jfx2U1xM8NQ3MrbEje @ 0x101F77C0 (RVA 0x1F77C0); jfx2U1xM8NQ3MrbEje; IDA Hex-Rays 9.5 */
char __cdecl jfx2U1xM8NQ3MrbEje(char *a1)
{
  int v1; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // eax
  char *v4; // eax
  _BYTE v6[24]; // [esp+0h] [ebp-10Ch] BYREF
  _BYTE v7[24]; // [esp+18h] [ebp-F4h] BYREF
  _BYTE v8[24]; // [esp+30h] [ebp-DCh] BYREF
  _BYTE v9[24]; // [esp+48h] [ebp-C4h] BYREF
  int v10[6]; // [esp+60h] [ebp-ACh] BYREF
  _BYTE v11[24]; // [esp+78h] [ebp-94h] BYREF
  int v12[6]; // [esp+90h] [ebp-7Ch] BYREF
  _BYTE v13[24]; // [esp+A8h] [ebp-64h] BYREF
  _BYTE v14[12]; // [esp+C0h] [ebp-4Ch] BYREF
  _BYTE v15[12]; // [esp+CCh] [ebp-40h] BYREF
  _BYTE v16[12]; // [esp+D8h] [ebp-34h] BYREF
  int v17; // [esp+E4h] [ebp-28h] BYREF
  int v18; // [esp+E8h] [ebp-24h]
  BSTR bstrString; // [esp+ECh] [ebp-20h]
  BOOL v20; // [esp+F0h] [ebp-1Ch]
  int i; // [esp+F4h] [ebp-18h]
  int v22; // [esp+F8h] [ebp-14h]
  int v23; // [esp+FCh] [ebp-10h]
  char v24; // [esp+100h] [ebp-Ch]
  char v25; // [esp+101h] [ebp-Bh]
  char v26; // [esp+102h] [ebp-Ah]
  bool v27; // [esp+103h] [ebp-9h]
  int v28; // [esp+104h] [ebp-8h] BYREF
  char v29; // [esp+10Bh] [ebp-1h]

  v23 = 0;
  v29 = 0;
  if ( ppv != nullptr )
  {
    v28 = 0;
    v22 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v28);
    if ( v22 >= 0 && v28 != 0 )
    {
      sub_1017F3C0(a1);
      bstrString = (BSTR)sub_102064F0(v7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
      v22 = (*(int (__thiscall **)(int, int, BSTR))(*(_DWORD *)v28 + 16))(v28, v28, bstrString);
      if ( v22 >= 0 )
      {
        sub_1018E6C0(v11);
        sub_1017F3C0(a1);
        v24 = sub_10210520(
                (int)v10,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
        if ( v24 != 0 )
        {
          sub_1018EBF0(v16);
          sub_1017F3C0("\n");
          v25 = sub_10207720(v11, v16, v9);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
          if ( v25 != 0 )
          {
            sub_1018EBF0(v15);
            sub_101D3AC0(0);
            v20 = *(_BYTE *)sub_10190BC0(0) == 35
               && (sub_1017F3C0(","), v23 |= 1u, v1 = sub_101D3AC0(0), (unsigned __int8)sub_10207720(v1, v15, v8) != 0);
            v27 = v20;
            if ( (v23 & 1) != 0 )
            {
              v23 &= ~1u;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
            }
            if ( v27 )
            {
              sub_1018E6C0(v13);
              v18 = sub_1019C050(v15);
              for ( i = 0; i < v18; ++i )
              {
                v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_101D3AC0(i);
                sub_101901D0(v2);
                if ( sub_1019CB70("Lock Mask", 0) != -1 )
                {
                  sub_1018EBF0(v14);
                  sub_1017F3C0(":");
                  v26 = sub_10207720(v13, v14, v6);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
                  if ( v26 != 0 )
                  {
                    v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_101D3AC0(1);
                    sub_1018E5A0(v3);
                    if ( (unsigned __int8)sub_1018B3C0((int)v12, (char *)byte_102D0A06) != 0 )
                    {
                      v4 = (char *)sub_10196DA0(v12);
                      unknown_libname_805(v4, (int)"%x", (int)&v17);
                      v22 = (*(int (__thiscall **)(int, int, int))(*(_DWORD *)v28 + 24))(v28, v28, v17);
                      if ( v22 >= 0 )
                        v29 = 1;
                    }
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
                  }
                  sub_1018FBC0(v14);
                  break;
                }
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
            }
            sub_1018FBC0(v15);
          }
          sub_1018FBC0(v16);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      }
      SysFreeString(bstrString);
      (*(void (__stdcall **)(int))(*(_DWORD *)v28 + 8))(v28);
    }
  }
  return v29;
}
