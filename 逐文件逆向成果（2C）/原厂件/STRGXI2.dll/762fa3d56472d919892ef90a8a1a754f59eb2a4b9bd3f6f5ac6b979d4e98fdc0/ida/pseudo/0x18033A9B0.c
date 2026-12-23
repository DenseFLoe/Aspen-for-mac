// Hidden C++ exception states: #try_helpers=1
std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *sub_18033A9B0(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        ...)
{
  _QWORD *v3; // rax
  __int64 v4; // [rsp+38h] [rbp-1B0h] BYREF
  bool v6; // [rsp+41h] [rbp-1A7h]
  BOOL v7; // [rsp+48h] [rbp-1A0h]
  BOOL v10; // [rsp+60h] [rbp-188h]
  BOOL v11; // [rsp+68h] [rbp-180h]
  BOOL v12; // [rsp+70h] [rbp-178h]
  BOOL v13; // [rsp+78h] [rbp-170h]
  void **v14; // [rsp+90h] [rbp-158h]
  void **v15[5]; // [rsp+A0h] [rbp-148h] BYREF
  void **v16; // [rsp+D0h] [rbp-118h]
  __int64 v17; // [rsp+E0h] [rbp-108h] BYREF
  _QWORD *v18; // [rsp+F0h] [rbp-F8h]
  __int64 v19; // [rsp+100h] [rbp-E8h]
  __int64 v20; // [rsp+110h] [rbp-D8h]
  __int64 v21; // [rsp+120h] [rbp-C8h]
  __int64 v22; // [rsp+130h] [rbp-B8h]
  __int64 v23; // [rsp+140h] [rbp-A8h]
  __int64 v24; // [rsp+150h] [rbp-98h]
  __int64 v25; // [rsp+158h] [rbp-90h]
  __int64 v26; // [rsp+160h] [rbp-88h]
  __int64 v27; // [rsp+170h] [rbp-78h]
  __int64 v28; // [rsp+180h] [rbp-68h]
  __int64 v29; // [rsp+190h] [rbp-58h]
  __int64 v30; // [rsp+1A0h] [rbp-48h]
  __int64 v31; // [rsp+1C0h] [rbp-28h]
  __int64 v32; // [rsp+1C8h] [rbp-20h] BYREF
  _BYTE v33[24]; // [rsp+1D0h] [rbp-18h] BYREF
  __int64 v36; // [rsp+200h] [rbp+18h] BYREF
  va_list va; // [rsp+200h] [rbp+18h]
  __int64 *v38; // [rsp+208h] [rbp+20h]
  __int64 v39; // [rsp+210h] [rbp+28h]
  va_list va1; // [rsp+218h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v36 = va_arg(va1, _QWORD);
  v38 = va_arg(va1, __int64 *);
  v39 = va_arg(va1, _QWORD);
  v31 = -2;
  v4 = 0;
  v25 = a1[1];
  if ( v25 == 0 )
  {
    sub_180292320((__int64)a1, a2, 1, *a1, (__int64)v38, v39);
    return a2;
  }
  v14 = *(void ***)*a1;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v15,
    v14,
    (const struct std::_Container_base0 *)a1);
  v7 = (void **)v36 == v15[0];
  if ( (void **)v36 == v15[0] )
  {
    v15[2] = (void **)v36;
    if ( (int)sub_180251B10((__int64)v38, (__int64 *)(v36 + 32)) < 0 )
    {
      v15[4] = (void **)v36;
      sub_180292320((__int64)a1, a2, 1, v36, (__int64)v38, v39);
      return a2;
    }
    goto LABEL_22;
  }
  v16 = (void **)*a1;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v17,
    v16,
    (const struct std::_Container_base0 *)a1);
  if ( sub_180249CF0((__int64 *)va, &v17) )
  {
    v18 = (_QWORD *)(*a1 + 16);
    v19 = *v18 + 32LL;
    if ( (int)sub_180251B10(v19, v38) < 0 )
    {
      sub_180292320((__int64)a1, a2, 0, *(_QWORD *)(*a1 + 16), (__int64)v38, v39);
      return a2;
    }
    goto LABEL_22;
  }
  v20 = v36;
  v10 = (int)sub_180251B10((__int64)v38, (__int64 *)(v36 + 32)) < 0;
  if ( v10 && (v4 = v36, sub_180292E90(&v4), v21 = v4, v11 = (int)sub_180251B10(v4 + 32, v38) < 0) )
  {
    v22 = v4;
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 16) + 25LL) != 0 )
    {
      v23 = v4;
      sub_180292320((__int64)a1, a2, 0, v4, (__int64)v38, v39);
    }
    else
    {
      v24 = v36;
      sub_180292320((__int64)a1, a2, 1, v36, (__int64)v38, v39);
    }
    return a2;
  }
  else
  {
    v26 = v36;
    v12 = (int)sub_180251B10(v36 + 32, v38) < 0;
    if ( !v12
      || (v4 = v36, sub_18024A750(&v4), v3 = sub_1802FC7B0(a1, &v32), !(v6 = sub_180249CF0(&v4, v3)))
      && (v27 = v4, !(v13 = (int)sub_180251B10((__int64)v38, (__int64 *)(v4 + 32)) < 0)) )
    {
LABEL_22:
      *(_QWORD *)a2 = *(_QWORD *)sub_180292750(
                                   (const struct std::_Container_base0 *)a1,
                                   (__int64)v33,
                                   0,
                                   (__int64)v38,
                                   v39);
      return a2;
    }
    v28 = v36;
    if ( *(_BYTE *)(*(_QWORD *)(v36 + 16) + 25LL) != 0 )
    {
      v29 = v36;
      sub_180292320((__int64)a1, a2, 0, v36, (__int64)v38, v39);
    }
    else
    {
      v30 = v4;
      sub_180292320((__int64)a1, a2, 1, v4, (__int64)v38, v39);
    }
    return a2;
  }
}
