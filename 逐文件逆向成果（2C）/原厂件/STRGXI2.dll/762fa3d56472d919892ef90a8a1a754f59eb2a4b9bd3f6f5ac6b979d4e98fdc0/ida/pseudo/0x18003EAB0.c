__int64 __fastcall sub_18003EAB0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int (__fastcall *a5)(__int64, __int64),
        __int64 a6)
{
  int (__fastcall *v6)(__int64, __int64); // rsi
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // edi
  __int64 v12; // rbx
  const char *v13; // rcx
  char *v15; // rbx
  char i; // al
  __int64 v17; // rax
  int v19; // esi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // esi
  int v26; // eax
  int v27; // eax
  char v28; // cl
  int v29; // ebx
  __int64 v30; // rax
  int v31; // r9d
  int v32; // eax
  char v33; // cl
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rax
  __int64 (__fastcall *v41)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v42; // rax
  char *v43; // rdi
  char *v44; // rax
  __int64 v45; // rax
  __int64 v46; // [rsp+38h] [rbp-160h]
  __int64 v47; // [rsp+40h] [rbp-158h]
  int v48; // [rsp+48h] [rbp-150h]
  char Buffer[256]; // [rsp+60h] [rbp-138h] BYREF

  v6 = a5;
  v8 = a6;
  LODWORD(v9) = a4;
  v47 = a3;
  v10 = a1;
  v46 = a1;
  if ( a1 == 0 )
    return (unsigned int)v9;
  while ( 2 )
  {
    switch ( *(_DWORD *)v10 )
    {
      case 0:
        v11 = sub_18003F1F0(v10, a2, a3, 0, v9, (__int64)v6);
        if ( v6(60, a2) < 0 )
          return 0xFFFFFFFFLL;
        v12 = v46;
        v13 = *(const char **)(v46 + 48);
        if ( *v13 == 63
          || strncmp(v13, asc_180492AF0, 3u) == 0
          || strncmp(*(const char **)(v46 + 48), aCdata_1, 8u) == 0 )
        {
          v15 = *(char **)(v46 + 48);
          for ( i = *v15; i != 0; ++v15 )
          {
            if ( v6((unsigned int)i, a2) < 0 )
              return 0xFFFFFFFFLL;
            i = v15[1];
          }
          v12 = v46;
        }
        else if ( (int)sub_18003E9A0(*(char **)(v46 + 48), a2, v6) < 0 )
        {
          return 0xFFFFFFFFLL;
        }
        v17 = -1;
        while ( *(_BYTE *)(*(_QWORD *)(v12 + 48) + v17++ + 1) != 0 )
          ;
        v19 = v11 + v17 + 1;
        v20 = *(_QWORD *)(v12 + 64);
        v48 = *(_DWORD *)(v12 + 56);
        if ( v48 <= 0 )
          goto LABEL_35;
        do
        {
          v21 = -1;
          do
            ++v21;
          while ( *(_BYTE *)(*(_QWORD *)v20 + v21) != 0 );
          v22 = *(_QWORD *)(v20 + 8);
          if ( v22 != 0 )
          {
            v23 = -1;
            do
              ++v23;
            while ( *(_BYTE *)(v22 + v23) != 0 );
            LODWORD(v21) = v23 + v21 + 3;
          }
          v24 = *(_DWORD *)(a6 + 816);
          if ( v24 <= 0 || v19 + (int)v21 <= v24 )
          {
            if ( a5(32, a2) < 0 )
              return 0xFFFFFFFFLL;
            v25 = v19 + 1;
          }
          else
          {
            if ( a5(10, a2) < 0 )
              return 0xFFFFFFFFLL;
            v25 = 0;
          }
          if ( (int)sub_18003E9A0(*(char **)v20, a2, a5) < 0
            || *(_QWORD *)(v20 + 8) != 0
            && (a5(61, a2) < 0
             || a5(34, a2) < 0
             || (int)sub_18003F140(*(_QWORD *)(v20 + 8), a2, a5) < 0
             || a5(34, a2) < 0) )
          {
            return 0xFFFFFFFFLL;
          }
          v19 = v21 + v25;
          v20 += 16;
          --v48;
        }
        while ( v48 > 0 );
LABEL_35:
        v10 = v46;
        if ( *(_QWORD *)(v46 + 32) == 0 )
        {
          v33 = **(_BYTE **)(v46 + 48);
          if ( v33 == 33 || v33 == 63 )
          {
            if ( a5(62, a2) < 0 )
              return 0xFFFFFFFFLL;
            v32 = v19 + 1;
            v6 = a5;
          }
          else
          {
            if ( a5(32, a2) < 0 || a5(47, a2) < 0 || a5(62, a2) < 0 )
              return 0xFFFFFFFFLL;
            v32 = v19 + 3;
            v6 = a5;
          }
          v31 = 1;
LABEL_56:
          LODWORD(v9) = sub_18003F1F0(v46, a2, v47, v31, v32, (__int64)v6);
          goto LABEL_105;
        }
        if ( a5(62, a2) < 0 )
          return 0xFFFFFFFFLL;
        v26 = v19 + 1;
        v6 = a5;
        v27 = sub_18003F1F0(v46, a2, v47, 1, v26, (__int64)a5);
        LODWORD(v9) = sub_18003EAB0(*(_QWORD *)(v46 + 32), a2, v47, v27, (__int64)a5, a6);
        if ( (int)v9 < 0 )
          return 0xFFFFFFFFLL;
        v28 = **(_BYTE **)(v46 + 48);
        if ( v28 == 33 || v28 == 63 )
        {
LABEL_105:
          v10 = *(_QWORD *)(v10 + 8);
          v46 = v10;
          if ( v10 == 0 )
            return (unsigned int)v9;
          v8 = a6;
          a3 = v47;
          continue;
        }
        v29 = sub_18003F1F0(v46, a2, v47, 2, v9, (__int64)a5);
        if ( a5(60, a2) >= 0
          && a5(47, a2) >= 0
          && (int)sub_18003F140(*(_QWORD *)(v46 + 48), a2, a5) >= 0
          && a5(62, a2) >= 0 )
        {
          v30 = -1;
          do
            ++v30;
          while ( *(_BYTE *)(*(_QWORD *)(v46 + 48) + v30) != 0 );
          v31 = 3;
          v32 = v29 + 3 + v30;
          goto LABEL_56;
        }
        return 0xFFFFFFFFLL;
      case 1:
        if ( *(_QWORD *)(v10 + 16) != 0 )
        {
          v34 = *(_DWORD *)(v8 + 816);
          if ( v34 <= 0 || (int)v9 <= v34 )
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(32, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = v9 + 1;
          }
          else
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(10, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = 0;
          }
        }
        sprintf(Buffer, "%d", *(_DWORD *)(v10 + 48));
        if ( (int)sub_18003F140(Buffer, a2, v6) < 0 )
          return 0xFFFFFFFFLL;
        v35 = -1;
        do
          ++v35;
        while ( Buffer[v35] != 0 );
        LODWORD(v9) = v35 + v9;
        goto LABEL_105;
      case 2:
        if ( (int)sub_18003F140(*(_QWORD *)(v10 + 48), a2, v6) < 0 )
          return 0xFFFFFFFFLL;
        v36 = -1;
        do
          ++v36;
        while ( *(_BYTE *)(*(_QWORD *)(v10 + 48) + v36) != 0 );
        LODWORD(v9) = v36 + v9;
        goto LABEL_105;
      case 3:
        if ( *(_QWORD *)(v10 + 16) != 0 )
        {
          v37 = *(_DWORD *)(v8 + 816);
          if ( v37 <= 0 || (int)v9 <= v37 )
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(32, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = v9 + 1;
          }
          else
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(10, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = 0;
          }
        }
        sprintf(Buffer, "%f", *(double *)(v10 + 48));
        if ( (int)sub_18003F140(Buffer, a2, v6) < 0 )
          return 0xFFFFFFFFLL;
        v38 = -1;
        do
          ++v38;
        while ( Buffer[v38] != 0 );
        LODWORD(v9) = v38 + v9;
        goto LABEL_105;
      case 4:
        if ( *(_DWORD *)(v10 + 48) != 0 && (int)v9 > 0 )
        {
          v39 = *(_DWORD *)(v8 + 816);
          if ( v39 <= 0 || (int)v9 <= v39 )
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(32, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = v9 + 1;
          }
          else
          {
            if ( ((int (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v6)(10, a2, a3, 0x180000000uLL) < 0 )
              return 0xFFFFFFFFLL;
            LODWORD(v9) = 0;
          }
        }
        if ( (int)sub_18003F140(*(_QWORD *)(v10 + 56), a2, v6) < 0 )
          return 0xFFFFFFFFLL;
        v40 = -1;
        do
          ++v40;
        while ( *(_BYTE *)(*(_QWORD *)(v10 + 56) + v40) != 0 );
        LODWORD(v9) = v40 + v9;
        goto LABEL_105;
      case 5:
        v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v8 + 832);
        if ( v41 == nullptr )
          return 0xFFFFFFFFLL;
        v42 = v41(v10, v8, a3, 0x180000000uLL);
        v43 = (char *)v42;
        if ( v42 == 0 || (int)sub_18003F140(v42, a2, v6) < 0 )
          return 0xFFFFFFFFLL;
        v44 = strrchr(v43, 10);
        if ( v44 != nullptr )
        {
          v9 = -1;
          do
            ++v9;
          while ( v44[v9] != 0 );
        }
        else
        {
          v45 = -1;
          do
            ++v45;
          while ( v43[v45] != 0 );
          LODWORD(v9) = v45 + v9;
        }
        free(v43);
        v10 = v46;
        goto LABEL_105;
      default:
        return 0xFFFFFFFFLL;
    }
  }
}
