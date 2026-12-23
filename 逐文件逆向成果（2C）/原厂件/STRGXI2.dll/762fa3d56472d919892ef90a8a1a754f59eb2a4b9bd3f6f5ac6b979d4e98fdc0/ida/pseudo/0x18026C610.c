_QWORD *sub_18026C610(__int64 *a1, _QWORD *a2, ...)
{
  __int64 v2; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // [rsp+38h] [rbp-340h] BYREF
  bool v9; // [rsp+40h] [rbp-338h]
  char v10; // [rsp+41h] [rbp-337h]
  bool v13; // [rsp+47h] [rbp-331h]
  char v16; // [rsp+4Eh] [rbp-32Ah]
  char v17; // [rsp+50h] [rbp-328h]
  char v18; // [rsp+53h] [rbp-325h] BYREF
  char v19; // [rsp+55h] [rbp-323h] BYREF
  char v20; // [rsp+57h] [rbp-321h] BYREF
  char v21; // [rsp+58h] [rbp-320h] BYREF
  char v22; // [rsp+59h] [rbp-31Fh] BYREF
  char v23; // [rsp+5Bh] [rbp-31Dh] BYREF
  __int64 v24; // [rsp+68h] [rbp-310h]
  __int64 v25; // [rsp+70h] [rbp-308h]
  __int64 v26; // [rsp+80h] [rbp-2F8h]
  _QWORD *v27; // [rsp+90h] [rbp-2E8h]
  _DWORD *v28; // [rsp+A0h] [rbp-2D8h]
  _DWORD *v29; // [rsp+B0h] [rbp-2C8h]
  __int64 v30; // [rsp+C0h] [rbp-2B8h]
  __int64 v31; // [rsp+D0h] [rbp-2A8h]
  __int64 *v32; // [rsp+E0h] [rbp-298h]
  __int64 v33; // [rsp+F0h] [rbp-288h]
  _DWORD *v34; // [rsp+100h] [rbp-278h]
  _DWORD *v35; // [rsp+110h] [rbp-268h]
  __int64 v36; // [rsp+120h] [rbp-258h]
  __int64 v37; // [rsp+130h] [rbp-248h]
  __int64 v38; // [rsp+140h] [rbp-238h]
  _DWORD *v39; // [rsp+150h] [rbp-228h]
  _DWORD *v40; // [rsp+160h] [rbp-218h]
  __int64 v41; // [rsp+168h] [rbp-210h]
  __int64 v42; // [rsp+170h] [rbp-208h]
  __int64 v43; // [rsp+180h] [rbp-1F8h]
  _QWORD *v44; // [rsp+190h] [rbp-1E8h]
  _BYTE *v45; // [rsp+1A0h] [rbp-1D8h]
  __int64 v46; // [rsp+1B0h] [rbp-1C8h]
  __int64 v47; // [rsp+1C0h] [rbp-1B8h]
  __int64 v48; // [rsp+1D0h] [rbp-1A8h]
  _DWORD *v49; // [rsp+1D8h] [rbp-1A0h]
  __int64 v50; // [rsp+1E0h] [rbp-198h]
  __int64 v51; // [rsp+1F0h] [rbp-188h]
  _DWORD *v52; // [rsp+200h] [rbp-178h]
  _DWORD *v53; // [rsp+210h] [rbp-168h]
  __int64 v54; // [rsp+220h] [rbp-158h]
  __int64 v55; // [rsp+230h] [rbp-148h]
  __int64 v56; // [rsp+240h] [rbp-138h]
  _DWORD *v57; // [rsp+250h] [rbp-128h]
  _DWORD *v58; // [rsp+260h] [rbp-118h]
  __int64 v59; // [rsp+270h] [rbp-108h]
  __int64 v60; // [rsp+280h] [rbp-F8h]
  _QWORD *v61; // [rsp+290h] [rbp-E8h]
  __int64 v62; // [rsp+298h] [rbp-E0h]
  _BYTE *v63; // [rsp+2A0h] [rbp-D8h]
  __int64 v64; // [rsp+2B0h] [rbp-C8h]
  __int64 v65; // [rsp+2C0h] [rbp-B8h]
  __int64 v66; // [rsp+2D0h] [rbp-A8h]
  __int64 v67; // [rsp+2E0h] [rbp-98h]
  _DWORD *v68; // [rsp+318h] [rbp-60h]
  __int64 v69; // [rsp+328h] [rbp-50h]
  _BYTE v70[8]; // [rsp+330h] [rbp-48h] BYREF
  _BYTE v71[8]; // [rsp+340h] [rbp-38h] BYREF
  _BYTE v72[8]; // [rsp+350h] [rbp-28h] BYREF
  char v73; // [rsp+360h] [rbp-18h] BYREF
  __int64 v76; // [rsp+390h] [rbp+18h] BYREF
  va_list va; // [rsp+390h] [rbp+18h]
  __int64 v78; // [rsp+398h] [rbp+20h]
  __int64 v79; // [rsp+3A0h] [rbp+28h]
  va_list va1; // [rsp+3A8h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v76 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, _QWORD);
  v79 = va_arg(va1, _QWORD);
  v69 = -2;
  sub_180273B70(&v8);
  try
  {
    v2 = unknown_libname_463(a1);
  }
  catch ( ... )
  {
    sub_180279CA0(a1, v79);
    throw;
  }
  if ( v2 == 0 )
  {
    v41 = unknown_libname_374(v78);
    sub_18026B120(a1, (__int64)a2, 1, *a1, v41, v79);
    return a2;
  }
  v4 = sub_18027C310(a1, v70);
  v17 = sub_1802753D0((__int64 *)va, v4);
  if ( v17 != 0 )
  {
    v62 = unknown_libname_430((__int64 *)va);
    v49 = (_DWORD *)sub_18027AA80(a1, v62);
    v68 = (_DWORD *)sub_18027AB40(a1, v78);
    v24 = unknown_libname_416(a1, &v21);
    if ( sub_180235400(v24, v68, v49) )
    {
      v25 = unknown_libname_374(v78);
      v26 = unknown_libname_430((__int64 *)va);
      sub_18026B120(a1, (__int64)a2, 1, v26, v25, v79);
      return a2;
    }
    goto LABEL_23;
  }
  v5 = sub_18027C7C0(a1, v71);
  v16 = sub_1802753D0((__int64 *)va, v5);
  if ( v16 != 0 )
  {
    v28 = (_DWORD *)sub_18027AB40(a1, v78);
    v27 = (_QWORD *)unknown_libname_445(a1);
    v29 = (_DWORD *)sub_18027AA80(a1, *v27);
    v30 = unknown_libname_416(a1, &v18);
    if ( sub_180235400(v30, v29, v28) )
    {
      v31 = unknown_libname_374(v78);
      v32 = (__int64 *)unknown_libname_445(a1);
      sub_18026B120(a1, (__int64)a2, 0, *v32, v31, v79);
      return a2;
    }
    goto LABEL_23;
  }
  v33 = unknown_libname_430((__int64 *)va);
  v34 = (_DWORD *)sub_18027AA80(a1, v33);
  v35 = (_DWORD *)sub_18027AB40(a1, v78);
  v36 = unknown_libname_416(a1, &v19);
  v13 = sub_180235400(v36, v35, v34);
  if ( v13
    && (v8 = v76,
        v39 = (_DWORD *)sub_18027AB40(a1, v78),
        v37 = sub_180276080(&v8),
        v38 = unknown_libname_430(v37),
        v40 = (_DWORD *)sub_18027AA80(a1, v38),
        v42 = unknown_libname_416(a1, &v20),
        v9 = sub_180235400(v42, v40, v39)) )
  {
    v43 = unknown_libname_430(&v8);
    v44 = (_QWORD *)unknown_libname_440(v43);
    v45 = (_BYTE *)sub_18027AA30(*v44);
    if ( *v45 != 0 )
    {
      v46 = unknown_libname_374(v78);
      v47 = unknown_libname_430(&v8);
      sub_18026B120(a1, (__int64)a2, 0, v47, v46, v79);
    }
    else
    {
      v48 = unknown_libname_374(v78);
      v50 = unknown_libname_430((__int64 *)va);
      sub_18026B120(a1, (__int64)a2, 1, v50, v48, v79);
    }
    return a2;
  }
  else
  {
    v52 = (_DWORD *)sub_18027AB40(a1, v78);
    v51 = unknown_libname_430((__int64 *)va);
    v53 = (_DWORD *)sub_18027AA80(a1, v51);
    v54 = unknown_libname_416(a1, &v22);
    if ( !sub_180235400(v54, v53, v52) )
      goto LABEL_23;
    v8 = v76;
    v55 = sub_180275B80(&v8);
    v6 = sub_18027C7C0(a1, v72);
    v10 = sub_1802753D0(v55, v6);
    if ( v10 == 0 )
    {
      v56 = unknown_libname_430(&v8);
      v57 = (_DWORD *)sub_18027AA80(a1, v56);
      v58 = (_DWORD *)sub_18027AB40(a1, v78);
      v59 = unknown_libname_416(a1, &v23);
      if ( !sub_180235400(v59, v58, v57) )
      {
LABEL_23:
        v7 = unknown_libname_374(v78);
        *a2 = *(_QWORD *)sub_180270810((_DWORD)a1, (unsigned int)&v73, 0, v7, v79);
        return a2;
      }
    }
    v60 = unknown_libname_430((__int64 *)va);
    v61 = (_QWORD *)unknown_libname_440(v60);
    v63 = (_BYTE *)sub_18027AA30(*v61);
    if ( *v63 != 0 )
    {
      v64 = unknown_libname_374(v78);
      v65 = unknown_libname_430((__int64 *)va);
      sub_18026B120(a1, (__int64)a2, 0, v65, v64, v79);
    }
    else
    {
      v66 = unknown_libname_374(v78);
      v67 = unknown_libname_430(&v8);
      sub_18026B120(a1, (__int64)a2, 1, v67, v66, v79);
    }
    return a2;
  }
}
