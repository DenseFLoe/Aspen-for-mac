int __cdecl sub_101F66A0(int a1, const char *a2)
{
  char v2; // bl
  unsigned int v3; // edx
  int v6; // ecx
  int v7; // eax
  unsigned __int8 v8; // dl
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // ecx
  unsigned __int8 *v12; // edx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  unsigned __int8 v18; // dl
  int v19; // ecx
  int v20; // eax
  _DWORD *v21; // ecx
  unsigned __int8 *v22; // edx
  int v23; // eax
  int v24; // eax
  int v25; // esi
  char v26; // cl
  int v27; // edx
  int v28; // eax
  _DWORD *v29; // edx
  char v30; // al
  char v31; // cl
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  const char *v37; // esi
  const struct std::error_code *error_code; // eax
  _DWORD v39[4]; // [esp+0h] [ebp-50h] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-40h] BYREF
  __int64 v41; // [esp+24h] [ebp-2Ch]
  _BYTE v42[8]; // [esp+2Ch] [ebp-24h] BYREF
  unsigned int v43; // [esp+34h] [ebp-1Ch]
  int v44; // [esp+38h] [ebp-18h]
  unsigned __int8 v45; // [esp+3Fh] [ebp-11h]
  _DWORD *v46; // [esp+40h] [ebp-10h]
  int v47; // [esp+4Ch] [ebp-4h]
  __int64 v48; // 0:esi.4,4:edi.4
  __int64 v49; // 0:esi.4,4:edi.4

  v46 = v39;
  v2 = 0;
  v44 = 0;
  v3 = strlen(a2);
  v43 = v3;
  v48 = *(_QWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4) + a1 + 32);
  if ( v48 >= 0 && (SHIDWORD(v48) > 0 || (_DWORD)v48 != 0 && (unsigned int)v48 > v3) )
  {
    v49 = v48 - v3;
  }
  else
  {
    v41 = 0;
    v49 = 0;
  }
  sub_101F90A0(a1);
  v47 = 0;
  if ( BYTE4(v41) != 0 )
  {
    v6 = a1;
    LOBYTE(v47) = 1;
    if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4) + a1 + 20) & 0x1C0) != 0x40 )
    {
      while ( v49 >= 0 && (SHIDWORD(v49) > 0 || (_DWORD)v49 != 0) )
      {
        v7 = *(_DWORD *)(*(_DWORD *)v6 + 4);
        v8 = *(_BYTE *)(v7 + v6 + 64);
        v9 = *(_DWORD *)(v7 + v6 + 56);
        v45 = v8;
        if ( **(_DWORD **)(v9 + 32) != 0 && (v10 = **(_DWORD **)(v9 + 48)) > 0 )
        {
          **(_DWORD **)(v9 + 48) = v10 - 1;
          v11 = *(_DWORD **)(v9 + 32);
          v12 = (unsigned __int8 *)(*v11)++;
          LOBYTE(v13) = v45;
          *v12 = v45;
          v13 = (unsigned __int8)v13;
        }
        else
        {
          v13 = (*(int (__thiscall **)(int, _DWORD))(*(_DWORD *)v9 + 12))(v9, v8);
        }
        if ( v13 == -1 )
        {
          v2 = 4;
          goto LABEL_32;
        }
        v6 = a1;
        --v49;
      }
    }
    v14 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v6 + 4) + v6 + 56);
    v15 = (*(int (__thiscall **)(int, const char *, unsigned int, _DWORD))(*(_DWORD *)v14 + 36))(v14, a2, v43, 0);
    if ( v15 != v43 || v16 != 0 )
    {
LABEL_31:
      v2 = 4;
    }
    else
    {
      while ( v49 >= 0 && (SHIDWORD(v49) > 0 || (_DWORD)v49 != 0) )
      {
        v17 = *(_DWORD *)(*(_DWORD *)a1 + 4);
        v18 = *(_BYTE *)(v17 + a1 + 64);
        v19 = *(_DWORD *)(v17 + a1 + 56);
        v45 = v18;
        if ( **(_DWORD **)(v19 + 32) != 0 && (v20 = **(_DWORD **)(v19 + 48)) > 0 )
        {
          **(_DWORD **)(v19 + 48) = v20 - 1;
          v21 = *(_DWORD **)(v19 + 32);
          v22 = (unsigned __int8 *)(*v21)++;
          LOBYTE(v23) = v45;
          *v22 = v45;
          v23 = (unsigned __int8)v23;
        }
        else
        {
          v23 = (*(int (__thiscall **)(int, _DWORD))(*(_DWORD *)v19 + 12))(v19, v18);
        }
        if ( v23 == -1 )
          goto LABEL_31;
        --v49;
      }
    }
LABEL_32:
    v25 = a1;
    v47 = 0;
    v24 = *(_DWORD *)(*(_DWORD *)a1 + 4);
    *(_DWORD *)(v24 + a1 + 32) = 0;
    *(_DWORD *)(v24 + a1 + 36) = 0;
  }
  else
  {
    v2 = 4;
    v25 = a1;
  }
  v26 = 4;
  v27 = *(_DWORD *)(*(_DWORD *)v25 + 4);
  v28 = *(_DWORD *)(v27 + v25 + 12);
  v29 = (_DWORD *)(v25 + v27);
  v30 = v2 | v28;
  if ( v29[14] != 0 )
    v26 = 0;
  v31 = v30 | v26;
  v32 = v29[4];
  v33 = v31 & 0x17;
  v29[3] = v33;
  v34 = v33 & v32;
  if ( v34 != 0 )
  {
    if ( (v34 & 4) != 0 )
    {
      v37 = "ios_base::badbit set";
    }
    else
    {
      v37 = "ios_base::failbit set";
      if ( (v34 & 2) == 0 )
        v37 = "ios_base::eofbit set";
    }
    error_code = (const struct std::error_code *)std::make_error_code(v42, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v37, error_code);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
  }
  v47 = 3;
  if ( (unsigned __int8)j____uncaught_exception() == 0 )
    sub_10200250(v39[0], v39[1]);
  LOBYTE(v47) = 4;
  v35 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v41 + 4) + v41 + 56);
  if ( v35 != 0 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v35 + 8))(v35);
  return v25;
}
