__int64 __fastcall sub_1800CC600(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v16; // eax
  __int64 v17; // rcx
  int v18; // ebp
  __int64 *i; // r10
  __int64 v21; // r9
  unsigned __int8 *v22; // rax
  __int64 v23; // r8
  int v24; // ecx
  int v25; // edx
  unsigned __int8 *v26; // rax
  __int64 v27; // r8
  int v28; // ecx
  unsigned __int8 *v29; // rax
  __int64 v30; // r8
  int v31; // ecx
  unsigned __int8 *v32; // rax
  __int64 v33; // r8
  int v34; // ecx
  unsigned __int8 *v35; // rax
  __int64 v36; // r8
  int v37; // ecx
  int v38; // edx
  unsigned __int8 *v39; // rax
  __int64 v40; // r8
  int v41; // ecx
  int v42; // edx
  unsigned __int8 *v43; // rax
  __int64 v44; // r8
  int v45; // ecx
  int v46; // edx
  unsigned __int8 *v47; // rax
  __int64 v48; // r8
  int v49; // ecx
  int v50; // edx

  v11 = a1;
  v12 = 0;
  *a9 = 0;
  *a10 = -1;
  v16 = sub_180061710(a1);
  v17 = qword_18056F5A0[v11];
  v18 = v16;
  if ( v17 == 0 )
    return 0;
  for ( i = *(__int64 **)(v17 + 8088); i != nullptr; i = (__int64 *)i[8] )
  {
    v21 = *i;
    if ( *(_DWORD *)(*i + 132) != 1 )
    {
      switch ( a7 )
      {
        case 0:
          if ( *((_DWORD *)i + 3) != 0 )
            continue;
          v35 = *(unsigned __int8 **)(v21 + 16);
          v36 = a2 - (_QWORD)v35;
          do
          {
            v37 = v35[v36];
            v38 = *v35 - v37;
            if ( v38 != 0 )
              break;
            ++v35;
          }
          while ( v37 != 0 );
          if ( v38 != 0 )
            continue;
          v39 = *(unsigned __int8 **)(v21 + 32);
          v40 = a3 - (_QWORD)v39;
          do
          {
            v41 = v39[v40];
            v42 = *v39 - v41;
            if ( v42 != 0 )
              break;
            ++v39;
          }
          while ( v41 != 0 );
          if ( v42 != 0 )
            continue;
          v43 = *(unsigned __int8 **)(v21 + 104);
          v44 = a4 - (_QWORD)v43;
          do
          {
            v45 = v43[v44];
            v46 = *v43 - v45;
            if ( v46 != 0 )
              break;
            ++v43;
          }
          while ( v45 != 0 );
          if ( v46 != 0 )
            continue;
          v47 = *(unsigned __int8 **)(v21 + 40);
          v48 = a5 - (_QWORD)v47;
          do
          {
            v49 = v47[v48];
            v50 = *v47 - v49;
            if ( v50 != 0 )
              break;
            ++v47;
          }
          while ( v49 != 0 );
          if ( v50 != 0 || *(_DWORD *)(v21 + 88) != a6 )
            continue;
          goto LABEL_50;
        case 1:
          v32 = *(unsigned __int8 **)(v21 + 16);
          v33 = a2 - (_QWORD)v32;
          do
          {
            v34 = v32[v33];
            v25 = *v32 - v34;
            if ( v25 != 0 )
              break;
            ++v32;
          }
          while ( v34 != 0 );
LABEL_13:
          if ( v25 != 0 || *(_DWORD *)(v21 + 88) != a6 )
            continue;
          if ( *((_DWORD *)i + 3) != 0 )
          {
            if ( *((_DWORD *)i + 4) >= v18 || v12 != 0 && *(_QWORD *)(v21 + 64) >= *(_QWORD *)(v12 + 64) )
              continue;
            *a9 = 1;
            goto LABEL_53;
          }
LABEL_50:
          if ( v12 != 0 && *(_QWORD *)(v21 + 72) >= *(_QWORD *)(v12 + 72) )
            continue;
          *a9 = 2;
LABEL_53:
          v12 = v21;
          *a8 = *((_DWORD *)i + 4);
          *a10 = *((_DWORD *)i + 6);
          *a11 = *((_DWORD *)i + 7);
          continue;
        case 2:
          v29 = *(unsigned __int8 **)(v21 + 104);
          v30 = a4 - (_QWORD)v29;
          do
          {
            v31 = v29[v30];
            v25 = *v29 - v31;
            if ( v25 != 0 )
              break;
            ++v29;
          }
          while ( v31 != 0 );
          goto LABEL_13;
        case 3:
          v26 = *(unsigned __int8 **)(v21 + 32);
          v27 = a3 - (_QWORD)v26;
          do
          {
            v28 = v26[v27];
            v25 = *v26 - v28;
            if ( v25 != 0 )
              break;
            ++v26;
          }
          while ( v28 != 0 );
          goto LABEL_13;
        case 4:
          v22 = *(unsigned __int8 **)(v21 + 40);
          v23 = a5 - (_QWORD)v22;
          do
          {
            v24 = v22[v23];
            v25 = *v22 - v24;
            if ( v25 != 0 )
              break;
            ++v22;
          }
          while ( v24 != 0 );
          goto LABEL_13;
        default:
          break;
      }
    }
  }
  return v12;
}
