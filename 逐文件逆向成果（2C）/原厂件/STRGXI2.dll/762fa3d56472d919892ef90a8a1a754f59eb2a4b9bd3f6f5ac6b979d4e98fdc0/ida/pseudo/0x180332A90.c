// Hidden C++ exception states: #wind=21
void __fastcall sub_180332A90(
        void ***a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 v2; // [rsp+20h] [rbp-808h]
  std::ios_base *v3[4]; // [rsp+30h] [rbp-7F8h] BYREF
  int v4; // [rsp+50h] [rbp-7D8h]
  unsigned __int64 v5; // [rsp+58h] [rbp-7D0h]
  unsigned __int64 v6; // [rsp+60h] [rbp-7C8h]
  size_t v7; // [rsp+68h] [rbp-7C0h]
  Concurrency::details::_TaskCollectionBase *v8; // [rsp+70h] [rbp-7B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+78h] [rbp-7B0h]
  void **v10; // [rsp+80h] [rbp-7A8h]
  Concurrency::details::_TaskCollectionBase *v11; // [rsp+88h] [rbp-7A0h]
  void **v12; // [rsp+90h] [rbp-798h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+98h] [rbp-790h]
  std::ios_base *v14; // [rsp+A0h] [rbp-788h]
  __int64 v15; // [rsp+A8h] [rbp-780h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+B0h] [rbp-778h]
  __int64 v17; // [rsp+B8h] [rbp-770h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C0h] [rbp-768h]
  __int64 v19; // [rsp+C8h] [rbp-760h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+D0h] [rbp-758h]
  __int64 v21; // [rsp+D8h] [rbp-750h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+E0h] [rbp-748h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E8h] [rbp-740h]
  int v24; // [rsp+F0h] [rbp-738h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F8h] [rbp-730h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+100h] [rbp-728h]
  Concurrency::details::_TaskCollectionBase *v27; // [rsp+108h] [rbp-720h]
  Concurrency::details::_TaskCollectionBase *v28; // [rsp+110h] [rbp-718h]
  Concurrency::details::_TaskCollectionBase *v29; // [rsp+118h] [rbp-710h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+120h] [rbp-708h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+128h] [rbp-700h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+130h] [rbp-6F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+138h] [rbp-6F0h]
  Concurrency::details::_TaskCollectionBase *v34; // [rsp+140h] [rbp-6E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+148h] [rbp-6E0h]
  std::ios_base *v36; // [rsp+150h] [rbp-6D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+158h] [rbp-6D0h]
  std::ios_base *v38; // [rsp+160h] [rbp-6C8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+168h] [rbp-6C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+170h] [rbp-6B8h]
  Concurrency::details::_TaskCollectionBase *v41; // [rsp+178h] [rbp-6B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+180h] [rbp-6A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+188h] [rbp-6A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+190h] [rbp-698h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+198h] [rbp-690h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1A0h] [rbp-688h]
  Concurrency::details::_TaskCollectionBase *v47; // [rsp+1A8h] [rbp-680h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+1B0h] [rbp-678h]
  __int64 v49; // [rsp+1B8h] [rbp-670h]
  _QWORD *v50; // [rsp+1C0h] [rbp-668h]
  _QWORD *v51; // [rsp+1C8h] [rbp-660h]
  _QWORD *v52; // [rsp+1D0h] [rbp-658h]
  std::ios_base *v53; // [rsp+1D8h] [rbp-650h]
  _QWORD *v54; // [rsp+1E0h] [rbp-648h]
  _QWORD v55[2]; // [rsp+1F0h] [rbp-638h] BYREF
  _QWORD v56[17]; // [rsp+200h] [rbp-628h] BYREF
  _QWORD v57[13]; // [rsp+288h] [rbp-5A0h] BYREF
  _QWORD v58[2]; // [rsp+2F0h] [rbp-538h] BYREF
  _BYTE v59[136]; // [rsp+300h] [rbp-528h] BYREF
  _QWORD v60[13]; // [rsp+388h] [rbp-4A0h] BYREF
  _QWORD v61[2]; // [rsp+3F0h] [rbp-438h] BYREF
  _QWORD v62[17]; // [rsp+400h] [rbp-428h] BYREF
  _QWORD v63[13]; // [rsp+488h] [rbp-3A0h] BYREF
  _QWORD v64[2]; // [rsp+4F0h] [rbp-338h] BYREF
  _QWORD v65[17]; // [rsp+500h] [rbp-328h] BYREF
  _QWORD v66[13]; // [rsp+588h] [rbp-2A0h] BYREF
  _BYTE v67[16]; // [rsp+5F0h] [rbp-238h] BYREF
  __int64 v68; // [rsp+600h] [rbp-228h]
  __int64 v69; // [rsp+608h] [rbp-220h]
  _BYTE v70[32]; // [rsp+610h] [rbp-218h] BYREF
  _BYTE v71[32]; // [rsp+630h] [rbp-1F8h] BYREF
  _BYTE v72[32]; // [rsp+650h] [rbp-1D8h] BYREF
  _BYTE v73[32]; // [rsp+670h] [rbp-1B8h] BYREF
  _BYTE v74[32]; // [rsp+690h] [rbp-198h] BYREF
  _BYTE v75[32]; // [rsp+6B0h] [rbp-178h] BYREF
  _BYTE v76[32]; // [rsp+6D0h] [rbp-158h] BYREF
  _BYTE v77[32]; // [rsp+6F0h] [rbp-138h] BYREF
  _BYTE v78[32]; // [rsp+710h] [rbp-118h] BYREF
  _BYTE v79[32]; // [rsp+730h] [rbp-F8h] BYREF
  _BYTE v80[32]; // [rsp+750h] [rbp-D8h] BYREF
  _BYTE v81[32]; // [rsp+770h] [rbp-B8h] BYREF
  _BYTE v82[32]; // [rsp+790h] [rbp-98h] BYREF
  _BYTE v83[32]; // [rsp+7B0h] [rbp-78h] BYREF
  _BYTE v84[32]; // [rsp+7D0h] [rbp-58h] BYREF
  _BYTE v85[32]; // [rsp+7F0h] [rbp-38h] BYREF

  v49 = -2;
  v24 = 0;
  try
  {
    v10 = *a1;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v3,
      v10,
      (const struct std::_Container_base0 *)a1);
    while ( 1 )
    {
      v12 = a1[1];
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v38,
        v12,
        (const struct std::_Container_base0 *)a1);
      if ( v3[0] >= v38 )
        break;
      v54 = sub_180247A80(v55, 3u, 1);
      v51 = sub_180247A80(v61, 3u, 1);
      v52 = sub_180247A80(v64, 3u, 1);
      v50 = sub_180247A80(v58, 3u, 1);
      v14 = v3[0];
      v2 = *(_QWORD *)v3[0];
      v68 = 0;
      v69 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
        0,
        0);
      v4 = std::string::compare(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v2 + 32),
             &Default);
      if ( v4 == 0 )
      {
        if ( aDefault_15[0] != 0 )
          v5 = strlen("default");
        else
          v5 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v2 + 32),
          "default",
          v5);
      }
      sub_1802751A0((__int64)v56, *(_QWORD *)(v2 + 96));
      sub_1802751A0((__int64)v62, *(_QWORD *)(v2 + 104));
      sub_180274FA0((__int64)v65, *(_DWORD *)(v2 + 112));
      sub_180274FA0((__int64)v59, *(_DWORD *)(v2 + 116));
      v40 = sub_180258350(
              (__int64)v58,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
      v9 = v40;
      v16 = sub_180258350(
              (__int64)v64,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75);
      v26 = v16;
      v42 = sub_180258350(
              (__int64)v61,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
      v33 = v42;
      v18 = sub_180258350(
              (__int64)v55,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
      v43 = v18;
      v44 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                    (__int64)v78,
                                                                                                    v2 + 64,
                                                                                                    "|");
      v20 = v44;
      v46 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                    (__int64)v84,
                                                                                                    v44,
                                                                                                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
      v22 = v46;
      v48 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                    (__int64)v76,
                                                                                                    v46,
                                                                                                    "|");
      v45 = v48;
      v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                    (__int64)v80,
                                                                                                    v48,
                                                                                                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v2 + 32));
      v37 = v25;
      v27 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v74, v25, "|");
      v29 = v27;
      v39 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                    (__int64)v70,
                                                                                                    v27,
                                                                                                    v43);
      v31 = v39;
      v47 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v72, v39, "|");
      v41 = v47;
      v35 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                    (__int64)v85,
                                                                                                    v47,
                                                                                                    v33);
      v23 = v35;
      v8 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v83, v35, "|");
      v28 = v8;
      v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                    (__int64)v81,
                                                                                                    v8,
                                                                                                    v26);
      v32 = v30;
      v34 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v79, v30, "|");
      v11 = v34;
      v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                    (__int64)v82,
                                                                                                    v34,
                                                                                                    v9);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
        v13);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
        1,
        0);
      std::string::append(
        a2,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( asc_1803E5A84[0] != 0 )
        v6 = strlen(",");
      else
        v6 = 0;
      std::string::append(a2, ",", v6);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
        1,
        0);
      sub_180248E40((__int64)v60);
      sub_180248C30(v60);
      sub_180248E40((__int64)v66);
      v3[1] = (std::ios_base *)v66;
      v66[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v66);
      sub_180248E40((__int64)v63);
      v3[3] = (std::ios_base *)v63;
      v63[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v63);
      sub_180248E40((__int64)v57);
      v3[2] = (std::ios_base *)v57;
      v57[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v57);
      v36 = v3[0];
      v3[0] = (std::ios_base *)((char *)v3[0] + 8);
      v53 = v36;
    }
    if ( asc_1803E5A84[0] != 0 )
      v7 = strlen(",");
    else
      v7 = 0;
    v15 = sub_18028E6F0((__int64 *)a2, ",", 0xFFFFFFFFFFFFFFFFuLL, v7);
    v19 = v15;
    v17 = *((_QWORD *)a2 + 2);
    if ( v15 == v17 - 1 )
    {
      v21 = *((_QWORD *)a2 + 2);
      sub_180237C50(a2, v21 - 1);
    }
  }
  catch ( ... )
  {
  }
  std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)a1);
}
