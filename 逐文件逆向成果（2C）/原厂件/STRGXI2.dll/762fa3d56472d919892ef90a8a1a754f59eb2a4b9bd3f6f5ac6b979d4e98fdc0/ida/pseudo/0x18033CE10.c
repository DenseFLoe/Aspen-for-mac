// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall sub_18033CE10(__int64 a1, __int64 a2)
{
  bool v3; // [rsp+30h] [rbp-D8h]
  unsigned int v4; // [rsp+34h] [rbp-D4h] BYREF
  int v5; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v6; // [rsp+3Ch] [rbp-CCh] BYREF
  void *v7; // [rsp+40h] [rbp-C8h] BYREF
  const char *v8; // [rsp+48h] [rbp-C0h]
  __int64 *v9; // [rsp+50h] [rbp-B8h]
  void *v10[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct std::_Container_base0 *v11; // [rsp+78h] [rbp-90h]
  void *v12[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v13[3]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v14[5]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v15[2]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v16[40]; // [rsp+E0h] [rbp-28h] BYREF

  v14[4] = -2;
  v3 = false;
  if ( a2 != -1 )
  {
    sub_1802469D0(v12);
    if ( (unsigned __int8)sub_18033C5B0(a1, (__int64)qword_18054D6D8, (__int64 *)v12) != 0 )
    {
      v7 = nullptr;
      v4 = 0;
      if ( (unsigned __int8)sub_18033D6D0(a1, a2, &v7, &v4) != 0 && v4 != 0 && v7 != nullptr )
      {
        memset(v13, 0, sizeof(v13));
        v5 = 0;
        if ( (unsigned __int8)sub_18033BA30(a1, v7, v4, v13, &v5) != 0 && v5 == 1 )
        {
          memset(v14, 0, 24);
          v9 = v15;
          sub_1802FEB40(v15, v12);
          v10[1] = v9;
          if ( (unsigned __int8)sub_18033C340(a1, v13, (__int64)v9, v14) != 0 )
          {
            v10[0] = nullptr;
            v6 = 0;
            v10[3] = v16;
            v11 = std::vector<void *>::vector<void *>(
                    (std::vector<void *, class std::allocator<void *>> *)v16,
                    (const std::vector<void *, class std::allocator<void *>> *)v14);
            if ( (unsigned __int8)sub_18033BD30(a1, 4097, v11, v10, &v6) != 0 )
              v3 = (unsigned __int8)sub_18033D870(a1, a2, v10[0], v6) != 0;
          }
          sub_180250C60(v14);
        }
        v10[2] = v7;
        j_free(v7);
        sub_180250C60(v13);
      }
      else
      {
        printf("Unexpected network error, unable to receieve network request\n");
      }
    }
    else
    {
      if ( qword_18054D6D8[3] < 0x10u )
        v8 = (const char *)qword_18054D6D8;
      else
        v8 = (const char *)qword_18054D6D8[0];
      printf("Failed to read configuration parameters from file: %s\n", v8);
    }
    sub_1802F6120(v12);
  }
  return v3;
}
