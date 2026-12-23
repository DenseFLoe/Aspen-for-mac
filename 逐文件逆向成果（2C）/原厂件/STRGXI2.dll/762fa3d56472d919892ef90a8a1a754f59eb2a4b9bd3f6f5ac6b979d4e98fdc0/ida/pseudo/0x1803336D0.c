// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803336D0(char *a1)
{
  _DWORD *v1; // rax
  char v3; // [rsp+30h] [rbp-308h]
  char v4; // [rsp+31h] [rbp-307h] BYREF
  bool v5; // [rsp+32h] [rbp-306h]
  char v6; // [rsp+33h] [rbp-305h]
  char v7; // [rsp+34h] [rbp-304h]
  int v8; // [rsp+38h] [rbp-300h]
  BOOL v9; // [rsp+3Ch] [rbp-2FCh]
  BOOL v10; // [rsp+40h] [rbp-2F8h]
  BOOL v11; // [rsp+44h] [rbp-2F4h]
  __int64 *v12; // [rsp+48h] [rbp-2F0h] BYREF
  BOOL v13; // [rsp+50h] [rbp-2E8h]
  _QWORD *v14; // [rsp+58h] [rbp-2E0h] BYREF
  BOOL v15; // [rsp+60h] [rbp-2D8h]
  void **v16; // [rsp+68h] [rbp-2D0h] BYREF
  BOOL v17; // [rsp+70h] [rbp-2C8h]
  void **v19; // [rsp+78h] [rbp-2C0h] BYREF
  void **v20; // [rsp+80h] [rbp-2B8h]
  __int64 v21; // [rsp+88h] [rbp-2B0h]
  BOOL v22; // [rsp+90h] [rbp-2A8h]
  BOOL v23; // [rsp+94h] [rbp-2A4h]
  BOOL v25; // [rsp+9Ch] [rbp-29Ch]
  BOOL v26; // [rsp+A0h] [rbp-298h]
  __int64 v27; // [rsp+A8h] [rbp-290h] BYREF
  void ***v28[2]; // [rsp+B0h] [rbp-288h] BYREF
  void *Block; // [rsp+C0h] [rbp-278h]
  __int64 v30; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-268h]
  __int64 *v32[4]; // [rsp+D8h] [rbp-260h] BYREF
  void **v33; // [rsp+F8h] [rbp-240h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v34; // [rsp+100h] [rbp-238h]
  void **v35; // [rsp+108h] [rbp-230h]
  void **v36; // [rsp+110h] [rbp-228h]
  __int64 v37; // [rsp+118h] [rbp-220h]
  void *v38; // [rsp+120h] [rbp-218h]
  __int64 v39; // [rsp+128h] [rbp-210h] BYREF
  void *v40; // [rsp+130h] [rbp-208h]
  void **v41; // [rsp+138h] [rbp-200h]
  void **v42; // [rsp+140h] [rbp-1F8h]
  __int64 v43; // [rsp+148h] [rbp-1F0h] BYREF
  _QWORD v44[5]; // [rsp+150h] [rbp-1E8h] BYREF
  _QWORD *v45; // [rsp+178h] [rbp-1C0h]
  _QWORD *v46; // [rsp+180h] [rbp-1B8h]
  void **v47; // [rsp+188h] [rbp-1B0h]
  __int64 *v48; // [rsp+190h] [rbp-1A8h] BYREF
  __int64 *v49; // [rsp+198h] [rbp-1A0h]
  void **v51; // [rsp+1A8h] [rbp-190h]
  __int64 v52; // [rsp+1B0h] [rbp-188h]
  __int64 v53; // [rsp+1B8h] [rbp-180h]
  _QWORD *v54; // [rsp+1C0h] [rbp-178h]
  char v55[8]; // [rsp+1C8h] [rbp-170h] BYREF
  void **v56; // [rsp+1D0h] [rbp-168h]
  __int64 *v57; // [rsp+1D8h] [rbp-160h]
  __int64 v58[4]; // [rsp+1E0h] [rbp-158h] BYREF
  _BYTE v59[16]; // [rsp+200h] [rbp-138h] BYREF
  __int64 v60; // [rsp+210h] [rbp-128h]
  __int64 v61; // [rsp+218h] [rbp-120h]
  char String1[256]; // [rsp+220h] [rbp-118h] BYREF

  v52 = -2;
  v3 = 1;
  v6 = a1[1];
  if ( v6 != 0 )
  {
    v5 = true;
    v7 = *a1;
    if ( v7 == 0 )
    {
      printf("Do you want to check in these Commuted Licenses (y/n)?");
      gets(String1);
      v5 = stricmp(String1, "y") == 0;
    }
    if ( v5 )
    {
      unknown_libname_832((__int64)&v4);
      v19 = nullptr;
      v20 = nullptr;
      v21 = 0;
      if ( (unsigned __int8)sub_180305CE0((int)&v4, &v19) != 0 && v20 - v19 != 0 )
      {
        sub_180332050((__int64 *)v28);
        v58[2] = 0;
        v58[3] = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
          0,
          0);
        v60 = 0;
        v61 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
          0,
          0);
        v42 = v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v12,
          v19,
          (const struct std::_Container_base0 *)&v19);
        while ( 1 )
        {
          v51 = v20;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v48,
            v20,
            (const struct std::_Container_base0 *)&v19);
          v26 = v12 == v48;
          v11 = v12 != v48;
          if ( v12 == v48 )
            break;
          v32[3] = v12;
          v31 = *v12;
          v23 = std::string::compare(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v31 + 64),
                  &Default) == 0;
          v13 = !v23;
          if ( !v23 )
          {
            v8 = *(_DWORD *)sub_180332260(
                              v28,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v31 + 64));
            ++v8;
            v1 = (_DWORD *)sub_180332260(
                             v28,
                             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v31 + 64));
            *v1 = v8;
          }
          v49 = v12++;
          v57 = v49;
        }
        v35 = *v28[0];
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v43,
          v35,
          (const struct std::_Container_base0 *)v28);
        v27 = v43;
        while ( 1 )
        {
          v44[1] = v28[0];
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v39,
            (void **)v28[0],
            (const struct std::_Container_base0 *)v28);
          if ( sub_180275490(&v27, &v39) )
            break;
          v44[3] = v27 + 32;
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v27 + 32));
          memset(v32, 0, 24);
          v41 = v19;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v14,
            v19,
            (const struct std::_Container_base0 *)&v19);
          while ( 1 )
          {
            v47 = v20;
            std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v44,
              v20,
              (const struct std::_Container_base0 *)&v19);
            v15 = v14 == (_QWORD *)v44[0];
            v9 = v14 != (_QWORD *)v44[0];
            if ( v14 == (_QWORD *)v44[0] )
              break;
            v46 = v14;
            v30 = *v14;
            v44[2] = v30 + 64;
            v17 = std::string::compare(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v30 + 64),
                    &Default) == 0;
            v22 = !v17;
            if ( !v17 && sub_180251B10(v30 + 64, v58) == 0 )
              sub_180313E00(v32, &v30);
            v45 = v14++;
            v54 = v45;
          }
          v3 = sub_1803101F0(
                 (__int64)&v4,
                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
                 v32,
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
                 (void (__fastcall *)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, __int64, __int64))sub_180335960);
          if ( v3 == 0 )
          {
            std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)v32);
            break;
          }
          std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)v32);
          v37 = v27;
          sub_180275F00(&v27);
          v53 = v37;
        }
        v44[4] = v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v16,
          v19,
          (const struct std::_Container_base0 *)&v19);
        while ( 1 )
        {
          v34 = sub_180253330(
                  (__int64)&v19,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v55);
          v25 = v16 == *(void ***)v34;
          v10 = !v25;
          if ( v25 )
            break;
          v36 = v16;
          v38 = *v16;
          Block = v38;
          if ( v38 != nullptr )
          {
            sub_18033DF40(Block);
            j_free(Block);
            v40 = Block;
          }
          else
          {
            v40 = nullptr;
          }
          v33 = v16++;
          v56 = v33;
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
          1,
          0);
        sub_1803361D0(v28);
        sub_18027A2E0((__int64)v28, (__int64)v28[0]);
      }
      std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)&v19);
      sub_1802FEDF0();
    }
  }
  return (unsigned int)v3;
}
