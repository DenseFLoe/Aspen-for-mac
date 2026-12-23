// Hidden C++ exception states: #try_helpers=1
_QWORD *sub_1802FDA90(__int64 **a1, _QWORD *a2, ...)
{
  __int64 v3; // rax
  _QWORD *v4; // [rsp+38h] [rbp-1B0h] BYREF
  char v5; // [rsp+40h] [rbp-1A8h]
  char v6; // [rsp+41h] [rbp-1A7h]
  BOOL v7; // [rsp+48h] [rbp-1A0h]
  BOOL v10; // [rsp+60h] [rbp-188h]
  BOOL v11; // [rsp+68h] [rbp-180h]
  BOOL v12; // [rsp+70h] [rbp-178h]
  BOOL v13; // [rsp+78h] [rbp-170h]
  __int64 v14; // [rsp+90h] [rbp-158h]
  _QWORD v15[5]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 *v16; // [rsp+D0h] [rbp-118h]
  _BYTE v17[8]; // [rsp+E0h] [rbp-108h] BYREF
  _QWORD *v18; // [rsp+F0h] [rbp-F8h]
  __int64 v19; // [rsp+100h] [rbp-E8h]
  _QWORD *v20; // [rsp+110h] [rbp-D8h]
  _QWORD *v21; // [rsp+120h] [rbp-C8h]
  _QWORD *v22; // [rsp+130h] [rbp-B8h]
  _QWORD *v23; // [rsp+140h] [rbp-A8h]
  _QWORD *v24; // [rsp+150h] [rbp-98h]
  __int64 *v25; // [rsp+158h] [rbp-90h]
  _QWORD *v26; // [rsp+160h] [rbp-88h]
  _QWORD *v27; // [rsp+170h] [rbp-78h]
  _QWORD *v28; // [rsp+180h] [rbp-68h]
  _QWORD *v29; // [rsp+190h] [rbp-58h]
  _QWORD *v30; // [rsp+1A0h] [rbp-48h]
  __int64 v31; // [rsp+1C0h] [rbp-28h]
  _BYTE v32[8]; // [rsp+1C8h] [rbp-20h] BYREF
  char v33; // [rsp+1D0h] [rbp-18h] BYREF
  _QWORD *v36; // [rsp+200h] [rbp+18h] BYREF
  va_list va; // [rsp+200h] [rbp+18h]
  __int64 *v38; // [rsp+208h] [rbp+20h]
  __int64 v39; // [rsp+210h] [rbp+28h]
  va_list va1; // [rsp+218h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v36 = va_arg(va1, _QWORD *);
  v38 = va_arg(va1, __int64 *);
  v39 = va_arg(va1, _QWORD);
  v31 = -2;
  v4 = nullptr;
  v25 = a1[1];
  if ( v25 == nullptr )
  {
    sub_1802FD6A0(a1, a2, 1, *a1, (int)v38, v39);
    return a2;
  }
  v14 = **a1;
  sub_1802FEBE0(v15, v14, a1);
  v7 = v36 == (_QWORD *)v15[0];
  if ( v36 == (_QWORD *)v15[0] )
  {
    v15[2] = v36;
    if ( (int)sub_180251B10((__int64)v38, v36 + 4) < 0 )
    {
      v15[4] = v36;
      sub_1802FD6A0(a1, a2, 1, v36, (int)v38, v39);
      return a2;
    }
    goto LABEL_22;
  }
  v16 = *a1;
  sub_1802FEBE0(v17, v16, a1);
  v5 = sub_1802FEE00((_QWORD **)va, v17);
  if ( v5 != 0 )
  {
    v18 = *a1 + 2;
    v19 = *v18 + 32LL;
    if ( (int)sub_180251B10(v19, v38) < 0 )
    {
      sub_1802FD6A0(a1, a2, 0, (_QWORD *)(*a1)[2], (int)v38, v39);
      return a2;
    }
    goto LABEL_22;
  }
  v20 = v36;
  v10 = (int)sub_180251B10((__int64)v38, v36 + 4) < 0;
  if ( v10 && (v4 = v36, sub_1802FF170(&v4), v21 = v4, v11 = (int)sub_180251B10((__int64)(v4 + 4), v38) < 0) )
  {
    v22 = v4;
    if ( *(_BYTE *)(v4[2] + 25LL) != 0 )
    {
      v23 = v4;
      sub_1802FD6A0(a1, a2, 0, v4, (int)v38, v39);
    }
    else
    {
      v24 = v36;
      sub_1802FD6A0(a1, a2, 1, v36, (int)v38, v39);
    }
    return a2;
  }
  else
  {
    v26 = v36;
    v12 = (int)sub_180251B10((__int64)(v36 + 4), v38) < 0;
    if ( !v12
      || (v4 = v36, sub_1802FEFB0(&v4), v3 = sub_180312CF0(a1, v32), (v6 = sub_1802FEE00(&v4, v3)) == 0)
      && (v27 = v4, !(v13 = (int)sub_180251B10((__int64)v38, v4 + 4) < 0)) )
    {
LABEL_22:
      *a2 = *(_QWORD *)sub_1802FE680((_DWORD)a1, (unsigned int)&v33, 0, (_DWORD)v38, v39);
      return a2;
    }
    v28 = v36;
    if ( *(_BYTE *)(v36[2] + 25LL) != 0 )
    {
      v29 = v36;
      sub_1802FD6A0(a1, a2, 0, v36, (int)v38, v39);
    }
    else
    {
      v30 = v4;
      sub_1802FD6A0(a1, a2, 1, v4, (int)v38, v39);
    }
    return a2;
  }
}
