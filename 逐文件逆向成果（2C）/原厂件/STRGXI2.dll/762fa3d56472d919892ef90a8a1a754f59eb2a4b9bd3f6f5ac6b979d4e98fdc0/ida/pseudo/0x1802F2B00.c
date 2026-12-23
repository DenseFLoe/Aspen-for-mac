// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall sub_1802F2B00(__int64 *a1, _QWORD *a2, _QWORD *a3, __int64 a4, char *Block)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v6; // rax
  _QWORD *v7; // [rsp+38h] [rbp-1A0h] BYREF
  char v8; // [rsp+40h] [rbp-198h]
  char v9; // [rsp+41h] [rbp-197h]
  char v10; // [rsp+43h] [rbp-195h]
  char v11; // [rsp+45h] [rbp-193h]
  char v12; // [rsp+47h] [rbp-191h]
  bool v13; // [rsp+49h] [rbp-18Fh]
  char v15; // [rsp+4Bh] [rbp-18Dh]
  _BYTE v16[3]; // [rsp+4Fh] [rbp-189h] BYREF
  _BYTE v17[3]; // [rsp+53h] [rbp-185h] BYREF
  _BYTE v18[4]; // [rsp+57h] [rbp-181h] BYREF
  _BYTE v19[3]; // [rsp+5Bh] [rbp-17Dh] BYREF
  _BYTE v20[3]; // [rsp+5Fh] [rbp-179h] BYREF
  char v21; // [rsp+63h] [rbp-175h] BYREF
  BOOL v22; // [rsp+68h] [rbp-170h]
  void **v23; // [rsp+80h] [rbp-158h]
  _QWORD v24[3]; // [rsp+90h] [rbp-148h] BYREF
  int v25[2]; // [rsp+B0h] [rbp-128h]
  void **v26; // [rsp+C0h] [rbp-118h]
  __int64 v27; // [rsp+D0h] [rbp-108h] BYREF
  _QWORD *v28; // [rsp+E0h] [rbp-F8h]
  __int64 v29; // [rsp+F0h] [rbp-E8h]
  _QWORD *v30; // [rsp+100h] [rbp-D8h]
  _QWORD *v31; // [rsp+110h] [rbp-C8h]
  __int64 v32; // [rsp+118h] [rbp-C0h]
  _QWORD *v33; // [rsp+120h] [rbp-B8h]
  int v34[2]; // [rsp+130h] [rbp-A8h]
  int v35[2]; // [rsp+140h] [rbp-98h]
  _QWORD *v36; // [rsp+150h] [rbp-88h]
  _QWORD *v37; // [rsp+160h] [rbp-78h]
  _QWORD *v38; // [rsp+170h] [rbp-68h]
  int v39[2]; // [rsp+180h] [rbp-58h]
  int v40[2]; // [rsp+190h] [rbp-48h]
  __int64 v41; // [rsp+1B0h] [rbp-28h]
  _BYTE v42[8]; // [rsp+1B8h] [rbp-20h] BYREF
  int v43; // [rsp+1C0h] [rbp-18h] BYREF
  _QWORD *v46; // [rsp+1F0h] [rbp+18h] BYREF
  __int64 v47; // [rsp+1F8h] [rbp+20h]

  v47 = a4;
  v46 = a3;
  v41 = -2;
  v7 = nullptr;
  v32 = a1[1];
  if ( v32 == 0 )
  {
    sub_1802F2700(a1, a2, 1, (_QWORD *)*a1, v47, Block);
    return a2;
  }
  v23 = *(void ***)*a1;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v24,
    v23,
    (const struct std::_Container_base0 *)a1);
  v22 = v46 == (_QWORD *)v24[0];
  if ( v46 == (_QWORD *)v24[0] )
  {
    v24[2] = v46;
    memset(&v18[3], 0, sizeof(_BYTE));
    v8 = sub_1802F4060(v16, v47, v46 + 4);
    if ( v8 != 0 )
    {
      *(_QWORD *)v25 = v46;
      sub_1802F2700(a1, a2, 1, v46, v47, Block);
      return a2;
    }
    goto LABEL_22;
  }
  v26 = (void **)*a1;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v27,
    v26,
    (const struct std::_Container_base0 *)a1);
  if ( sub_180249CF0(&v46, &v27) )
  {
    v28 = (_QWORD *)(*a1 + 16);
    v29 = *v28 + 32LL;
    memset(&v16[2], 0, sizeof(_BYTE));
    v9 = sub_1802F4060(v17, v29, v47);
    if ( v9 != 0 )
    {
      sub_1802F2700(a1, a2, 0, *(_QWORD **)(*a1 + 16), v47, Block);
      return a2;
    }
    goto LABEL_22;
  }
  v30 = v46;
  memset(&v17[2], 0, sizeof(_BYTE));
  v10 = sub_1802F4060(v18, v47, v46 + 4);
  if ( v10 != 0
    && (v7 = v46,
        sub_180292E90((__int64 *)&v7),
        v31 = v7,
        memset(&v18[2], 0, sizeof(_BYTE)),
        (v11 = sub_1802F4060(v19, v7 + 4, v47)) != 0) )
  {
    v33 = v7;
    if ( *(_BYTE *)(v7[2] + 25LL) != 0 )
    {
      *(_QWORD *)v34 = v7;
      sub_1802F2700(a1, a2, 0, v7, v47, Block);
    }
    else
    {
      *(_QWORD *)v35 = v46;
      sub_1802F2700(a1, a2, 1, v46, v47, Block);
    }
    return a2;
  }
  else
  {
    v36 = v46;
    memset(&v19[2], 0, sizeof(_BYTE));
    v12 = sub_1802F4060(v20, v46 + 4, v47);
    if ( v12 == 0
      || (v7 = v46,
          sub_18024A750(&v7),
          v6 = sub_180253290(
                 (void ***)a1,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v42),
          !(v13 = sub_180249CF0(&v7, v6)))
      && (v37 = v7, memset(&v20[2], 0, sizeof(_BYTE)), (v15 = sub_1802F4060(&v21, v47, v7 + 4)) == 0) )
    {
LABEL_22:
      *a2 = *(_QWORD *)sub_1802F3730((int)a1, (int)&v43, 0, v47, Block);
      return a2;
    }
    v38 = v46;
    if ( *(_BYTE *)(v46[2] + 25LL) != 0 )
    {
      *(_QWORD *)v39 = v46;
      sub_1802F2700(a1, a2, 0, v46, v47, Block);
    }
    else
    {
      *(_QWORD *)v40 = v7;
      sub_1802F2700(a1, a2, 1, v7, v47, Block);
    }
    return a2;
  }
}
