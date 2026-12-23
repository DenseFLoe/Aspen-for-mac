// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall sub_1803144D0(__int64 **a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, char *a5)
{
  __int64 v6; // rax
  _QWORD *v7; // [rsp+38h] [rbp-1B0h] BYREF
  char v8; // [rsp+40h] [rbp-1A8h]
  char v9; // [rsp+41h] [rbp-1A7h]
  BOOL v10; // [rsp+48h] [rbp-1A0h]
  BOOL v13; // [rsp+60h] [rbp-188h]
  BOOL v14; // [rsp+68h] [rbp-180h]
  BOOL v15; // [rsp+70h] [rbp-178h]
  BOOL v16; // [rsp+78h] [rbp-170h]
  __int64 v17; // [rsp+90h] [rbp-158h]
  _QWORD v18[3]; // [rsp+A0h] [rbp-148h] BYREF
  int v19[2]; // [rsp+C0h] [rbp-128h]
  __int64 *v20; // [rsp+D0h] [rbp-118h]
  _BYTE v21[8]; // [rsp+E0h] [rbp-108h] BYREF
  _QWORD *v22; // [rsp+F0h] [rbp-F8h]
  _DWORD *v23; // [rsp+100h] [rbp-E8h]
  _QWORD *v24; // [rsp+110h] [rbp-D8h]
  _QWORD *v25; // [rsp+120h] [rbp-C8h]
  _QWORD *v26; // [rsp+130h] [rbp-B8h]
  int v27[2]; // [rsp+140h] [rbp-A8h]
  int v28[2]; // [rsp+150h] [rbp-98h]
  __int64 *v29; // [rsp+158h] [rbp-90h]
  _QWORD *v30; // [rsp+160h] [rbp-88h]
  _QWORD *v31; // [rsp+170h] [rbp-78h]
  _QWORD *v32; // [rsp+180h] [rbp-68h]
  int v33[2]; // [rsp+190h] [rbp-58h]
  int v34[2]; // [rsp+1A0h] [rbp-48h]
  __int64 v35; // [rsp+1C0h] [rbp-28h]
  _BYTE v36[8]; // [rsp+1C8h] [rbp-20h] BYREF
  int v37; // [rsp+1D0h] [rbp-18h] BYREF
  _QWORD *v40; // [rsp+200h] [rbp+18h] BYREF
  _DWORD *v41; // [rsp+208h] [rbp+20h]

  v41 = a4;
  v40 = a3;
  v35 = -2;
  v7 = nullptr;
  v29 = a1[1];
  if ( v29 == nullptr )
  {
    sub_1803140B0(a1, a2, 1, *a1, (int)v41, a5);
    return a2;
  }
  v17 = **a1;
  sub_180315600(v18, v17, a1);
  v10 = v40 == (_QWORD *)v18[0];
  if ( v40 == (_QWORD *)v18[0] )
  {
    v18[2] = v40;
    if ( *v41 < *((_DWORD *)v40 + 8) )
    {
      *(_QWORD *)v19 = v40;
      sub_1803140B0(a1, a2, 1, v40, (int)v41, a5);
      return a2;
    }
    goto LABEL_22;
  }
  v20 = *a1;
  sub_180315600(v21, v20, a1);
  v8 = sub_180316760(&v40, v21);
  if ( v8 != 0 )
  {
    v22 = *a1 + 2;
    v23 = (_DWORD *)(*v22 + 32LL);
    if ( *v23 < *v41 )
    {
      sub_1803140B0(a1, a2, 0, (_QWORD *)(*a1)[2], (int)v41, a5);
      return a2;
    }
    goto LABEL_22;
  }
  v24 = v40;
  v13 = *v41 < *((_DWORD *)v40 + 8);
  if ( v13 && (v7 = v40, sub_1803169F0(&v7), v25 = v7, v14 = *((_DWORD *)v7 + 8) < *v41) )
  {
    v26 = v7;
    if ( *(_BYTE *)(v7[2] + 25LL) != 0 )
    {
      *(_QWORD *)v27 = v7;
      sub_1803140B0(a1, a2, 0, v7, (int)v41, a5);
    }
    else
    {
      *(_QWORD *)v28 = v40;
      sub_1803140B0(a1, a2, 1, v40, (int)v41, a5);
    }
    return a2;
  }
  else
  {
    v30 = v40;
    v15 = *((_DWORD *)v40 + 8) < *v41;
    if ( !v15
      || (v7 = v40, sub_180316910(&v7), v6 = sub_18031B550(a1, v36), (v9 = sub_180316760(&v7, v6)) == 0)
      && (v31 = v7, !(v16 = *v41 < *((_DWORD *)v7 + 8))) )
    {
LABEL_22:
      *a2 = *(_QWORD *)sub_180315060((int)a1, (int)&v37, 0, (int)v41, a5);
      return a2;
    }
    v32 = v40;
    if ( *(_BYTE *)(v40[2] + 25LL) != 0 )
    {
      *(_QWORD *)v33 = v40;
      sub_1803140B0(a1, a2, 0, v40, (int)v41, a5);
    }
    else
    {
      *(_QWORD *)v34 = v7;
      sub_1803140B0(a1, a2, 1, v7, (int)v41, a5);
    }
    return a2;
  }
}
