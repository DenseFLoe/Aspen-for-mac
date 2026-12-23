int __cdecl sub_100344C7(int a1, int a2, int a3, int a4, int a5, int a6, int *a7, char a8)
{
  int v8; // edx
  int v10; // edi
  int *v11; // eax
  int *v12; // ecx
  int v14; // ebp
  int v15; // ecx
  int v16; // ecx
  int result; // eax
  int (__cdecl **v18)(_DWORD, int, int, int *); // ebx
  int v19; // eax
  bool v20; // bl
  int v21; // ebx
  void (__cdecl *v22)(_DWORD, _DWORD, _DWORD, _DWORD, int); // eax
  int v23; // eax
  int v24; // ebx
  _BYTE *v25; // eax
  _BYTE *v26; // eax
  _BYTE *v27; // ebx
  int v28; // eax
  void (__cdecl *v29)(_DWORD); // eax
  int v30; // eax
  _DWORD *v31; // eax
  bool v32; // zf
  const char *v33; // ebp
  int v34; // ebx
  _BYTE *v35; // eax
  int v36; // ecx
  int v37; // eax
  bool v38; // zf
  _BYTE *v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // ebp
  int v44; // eax
  int v45; // eax
  int (__cdecl *v46)(_DWORD); // eax
  int v47; // ecx
  char *v48; // eax
  char *v49; // ebx
  char **v50; // eax
  bool v51; // cl
  bool v52; // zf
  int v53; // eax
  _BYTE *v54; // eax
  _BYTE *v55; // ebx
  int v56; // eax
  int v57; // eax
  unsigned int v58; // eax
  int v59; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  int v63; // ecx
  int v64; // edx
  int v65; // eax
  int v66; // ecx
  char v67; // al
  int v68; // ecx
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  int (__cdecl *v72)(_DWORD); // eax
  int v73; // eax
  _DWORD *v74; // ecx
  int v75; // eax
  int v76; // ecx
  int v77; // ebx
  int v78; // eax
  int v79; // ebp
  int v80; // ebp
  int *v81; // eax
  int v82; // edx
  int v83; // ecx
  char v84; // al
  int v85; // edx
  int v86; // ecx
  int v87; // eax
  int v88; // eax
  int v89; // [esp-8h] [ebp-20h]
  int v90; // [esp-8h] [ebp-20h]
  int v92; // [esp-4h] [ebp-1Ch]
  int *v93; // [esp+10h] [ebp-8h]
  int *v94; // [esp+14h] [ebp-4h]
  bool v95; // [esp+1Ch] [ebp+4h]
  int v96; // [esp+2Ch] [ebp+14h]
  int v97; // [esp+2Ch] [ebp+14h]

  v8 = a2;
  v10 = *(_DWORD *)(a1 + 340);
  if ( a2 == *(_DWORD *)(a1 + 144) )
  {
    v11 = (int *)(a1 + 272);
    v12 = (int *)(a1 + 276);
  }
  else
  {
    v11 = *(int **)(a1 + 284);
    v12 = v11 + 1;
  }
  v14 = a3;
  v93 = v12;
  v94 = v11;
  while ( 2 )
  {
    *v11 = v14;
    v95 = true;
    *v12 = a6;
    if ( a5 > 0 )
    {
      v15 = a6;
    }
    else
    {
      if ( a8 != 0 && a5 != 0 )
      {
        *a7 = v14;
        return 0;
      }
      switch ( a5 )
      {
        case -4:
          return 3;
        case -2:
          return 6;
        case -1:
          return 5;
        case 0:
          *v94 = a6;
          return 4;
        default:
          break;
      }
      v15 = a4;
      a5 = -a5;
      a6 = a4;
    }
    v16 = (*(int (__cdecl **)(int, int, int, int, int))(a1 + 252))(a1 + 252, a5, v14, v15, v8);
    v96 = v16;
    switch ( v16 )
    {
      case -1:
        if ( a5 == 12 )
          return 17;
        result = 10;
        if ( a5 != 28 )
          return 2;
        return result;
      case 0:
        if ( a5 != 14 )
          goto LABEL_22;
        goto LABEL_27;
      case 1:
        result = sub_10031F3F(a1, 0, v14, a6);
        if ( result != 0 )
          return result;
        v18 = *(int (__cdecl ***)(_DWORD, int, int, int *))(a1 + 144);
        a2 = (int)v18;
        goto LABEL_28;
      case 2:
        v92 = (int)a7;
        *(_DWORD *)(a1 + 264) = sub_100324C9;
        return sub_100324C9(a1, v14, a4, v92);
      case 3:
        v52 = *(_DWORD *)(a1 + 84) == 0;
        goto LABEL_148;
      case 4:
        if ( *(_DWORD *)(a1 + 84) != 0 )
        {
          v19 = sub_1003182B((int *)(a1 + 400), a2, v14, a6);
          *(_DWORD *)(a1 + 304) = v19;
          if ( v19 == 0 )
            return 1;
          *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
          *(_DWORD *)(a1 + 312) = 0;
          v95 = false;
        }
        *(_DWORD *)(a1 + 308) = 0;
        v20 = v95;
        goto LABEL_21;
      case 5:
        *(_BYTE *)(v10 + 129) = 1;
        if ( *(_DWORD *)(a1 + 84) != 0 )
        {
          v45 = sub_1003182B((int *)(a1 + 400), a2, *(_DWORD *)(a2 + 64) + v14, a6 - *(_DWORD *)(a2 + 64));
          *(_DWORD *)(a1 + 308) = v45;
          if ( v45 == 0 )
            return 1;
          *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
          v20 = false;
        }
        else
        {
          v20 = true;
        }
        if ( *(_BYTE *)(v10 + 130) != 0 )
          goto LABEL_21;
        v46 = *(int (__cdecl **)(_DWORD))(a1 + 108);
        if ( v46 == nullptr || v46(*(_DWORD *)(a1 + 4)) != 0 )
          goto LABEL_21;
        return 22;
      case 6:
        *(_BYTE *)(v10 + 129) = 1;
        if ( *(_DWORD *)(a1 + 84) == 0 )
          goto LABEL_35;
        v24 = a2;
        if ( (*(int (__cdecl **)(int, int, int, int *))(a2 + 52))(a2, v14, a6, v94) == 0 )
          return 32;
        v25 = (_BYTE *)sub_1003182B((int *)(a1 + 400), a2, *(_DWORD *)(a2 + 64) + v14, a6 - *(_DWORD *)(a2 + 64));
        *(_DWORD *)(a1 + 312) = v25;
        if ( v25 == nullptr )
          return 1;
        sub_10030A83(v25);
        *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
        v95 = false;
LABEL_36:
        if ( *(_BYTE *)(v10 + 128) != 0 )
        {
          if ( *(_DWORD *)(a1 + 300) != 0 )
          {
            v26 = (_BYTE *)sub_1003182B((int *)(v10 + 80), v24, *(_DWORD *)(v24 + 64) + v14, a6 - *(_DWORD *)(v24 + 64));
            v27 = v26;
            if ( v26 == nullptr )
              return 1;
            sub_10030A83(v26);
            *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) = v27;
            *(_DWORD *)(v10 + 96) = *(_DWORD *)(v10 + 92);
            v20 = *(_DWORD *)(a1 + 136) == 0 && v95;
          }
          else
          {
            v20 = v95;
          }
        }
        else
        {
          v20 = v95;
        }
        goto LABEL_21;
      case 7:
        v22 = *(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, int))(a1 + 84);
        if ( v22 == nullptr )
          goto LABEL_22;
        v22(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 304), *(_DWORD *)(a1 + 308), *(_DWORD *)(a1 + 312), 1);
        *(_DWORD *)(a1 + 304) = 0;
        sub_10031094(a1 + 400);
        goto LABEL_27;
      case 8:
        v28 = *(_DWORD *)(a1 + 304);
        if ( v28 != 0 )
        {
          (*(void (__cdecl **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(a1 + 84))(
            *(_DWORD *)(a1 + 4),
            v28,
            *(_DWORD *)(a1 + 308),
            *(_DWORD *)(a1 + 312),
            0);
          sub_10031094(a1 + 400);
          v20 = false;
        }
        else
        {
          v20 = true;
        }
        v29 = *(void (__cdecl **)(_DWORD))(a1 + 88);
        if ( v29 != nullptr )
        {
          v29(*(_DWORD *)(a1 + 4));
          v20 = false;
        }
        goto LABEL_21;
      case 9:
        if ( (*(int (__cdecl **)(int, int, int))(a2 + 44))(a2, v14, a6) != 0 )
          goto LABEL_137;
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_142;
        v48 = (char *)sub_1003182B((int *)(v10 + 80), a2, v14, a6);
        v49 = v48;
        if ( v48 == nullptr )
          return 1;
        v50 = (char **)sub_10032FF7((int *)v10, v48, 0x24u);
        *(_DWORD *)(a1 + 300) = v50;
        if ( v50 == nullptr )
          return 1;
        if ( *v50 == v49 )
        {
          *(_DWORD *)(v10 + 96) = *(_DWORD *)(v10 + 92);
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) = 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 300) + 33) = 0;
          v51 = *(_DWORD *)(a1 + 460) == 0 && *(_DWORD *)(a1 + 284) == 0;
          *(_BYTE *)(*(_DWORD *)(a1 + 300) + 34) = v51;
          v52 = *(_DWORD *)(a1 + 136) == 0;
          goto LABEL_148;
        }
LABEL_142:
        *(_DWORD *)(v10 + 92) = *(_DWORD *)(v10 + 96);
LABEL_137:
        *(_DWORD *)(a1 + 300) = 0;
        goto LABEL_22;
      case 10:
        goto LABEL_137;
      case 11:
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_22;
        v52 = *(_DWORD *)(a1 + 136) == 0;
        goto LABEL_148;
      case 12:
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_22;
        v41 = sub_10035657(a1, a2, *(_DWORD *)(a2 + 64) + v14, a6 - *(_DWORD *)(a2 + 64));
        v42 = *(_DWORD *)(a1 + 300);
        v43 = v41;
        v44 = *(_DWORD *)(v10 + 120);
        if ( v42 != 0 )
        {
          *(_DWORD *)(v42 + 4) = v44;
          v20 = false;
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 8) = *(_DWORD *)(v10 + 116) - *(_DWORD *)(v10 + 120);
          *(_DWORD *)(v10 + 120) = *(_DWORD *)(v10 + 116);
          if ( *(_DWORD *)(a1 + 136) != 0 )
          {
            *v93 = a3;
            (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(a1 + 136))(
              *(_DWORD *)(a1 + 4),
              **(_DWORD **)(a1 + 300),
              *(unsigned __int8 *)(*(_DWORD *)(a1 + 300) + 33),
              *(_DWORD *)(*(_DWORD *)(a1 + 300) + 4),
              *(_DWORD *)(*(_DWORD *)(a1 + 300) + 8),
              *(_DWORD *)(a1 + 344),
              0,
              0,
              0);
            goto LABEL_111;
          }
        }
        else
        {
          *(_DWORD *)(v10 + 116) = v44;
        }
        v20 = true;
LABEL_111:
        if ( v43 == 0 )
          goto LABEL_21;
        return v43;
      case 13:
        if ( *(_BYTE *)(v10 + 128) == 0 || *(_DWORD *)(a1 + 300) == 0 )
          goto LABEL_22;
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16) = sub_1003182B(
                                                    (int *)(v10 + 80),
                                                    a2,
                                                    *(_DWORD *)(a2 + 64) + v14,
                                                    a6 - *(_DWORD *)(a2 + 64));
        v47 = *(_DWORD *)(a1 + 300);
        if ( *(_DWORD *)(v47 + 16) == 0 )
          return 1;
        *(_DWORD *)(v47 + 20) = *(_DWORD *)(a1 + 344);
        *(_DWORD *)(v10 + 96) = *(_DWORD *)(v10 + 92);
        v32 = *(_DWORD *)(a1 + 136) == 0;
        goto LABEL_61;
      case 14:
LABEL_35:
        v24 = a2;
        if ( (*(int (__cdecl **)(int, int, int, int *))(a2 + 52))(a2, v14, a6, v94) != 0 )
          goto LABEL_36;
        return 32;
      case 15:
        if ( *(_BYTE *)(v10 + 128) == 0 || *(_DWORD *)(a1 + 300) == 0 || *(_DWORD *)(a1 + 136) == 0 )
          goto LABEL_22;
        *v93 = v14;
        (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(a1 + 136))(
          *(_DWORD *)(a1 + 4),
          **(_DWORD **)(a1 + 300),
          *(unsigned __int8 *)(*(_DWORD *)(a1 + 300) + 33),
          0,
          0,
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 20),
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16),
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24),
          0);
        goto LABEL_27;
      case 16:
        if ( *(_BYTE *)(v10 + 128) == 0 || *(_DWORD *)(a1 + 300) == 0 )
          goto LABEL_22;
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        *(_DWORD *)(*(_DWORD *)(a1 + 300) + 28) = sub_1003182B((int *)(v10 + 80), a2, v14, a6);
        if ( *(_DWORD *)(*(_DWORD *)(a1 + 300) + 28) == 0 )
          return 1;
        *(_DWORD *)(v10 + 96) = *(_DWORD *)(v10 + 92);
        if ( *(_DWORD *)(a1 + 92) != 0 )
        {
          *v93 = v14;
          (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(a1 + 92))(
            *(_DWORD *)(a1 + 4),
            **(_DWORD **)(a1 + 300),
            *(_DWORD *)(*(_DWORD *)(a1 + 300) + 20),
            *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16),
            *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24),
            *(_DWORD *)(*(_DWORD *)(a1 + 300) + 28));
          goto LABEL_28;
        }
        if ( *(_DWORD *)(a1 + 136) == 0 )
          goto LABEL_22;
        *v93 = v14;
        (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(a1 + 136))(
          *(_DWORD *)(a1 + 4),
          **(_DWORD **)(a1 + 300),
          0,
          0,
          0,
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 20),
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16),
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24),
          *(_DWORD *)(*(_DWORD *)(a1 + 300) + 28));
        goto LABEL_28;
      case 17:
        v52 = *(_DWORD *)(a1 + 96) == 0;
        goto LABEL_148;
      case 18:
        *(_DWORD *)(a1 + 324) = 0;
        *(_DWORD *)(a1 + 320) = 0;
        if ( *(_DWORD *)(a1 + 96) == 0 )
          goto LABEL_22;
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v53 = sub_1003182B((int *)(a1 + 400), a2, v14, a6);
        *(_DWORD *)(a1 + 320) = v53;
        if ( v53 == 0 )
          return 1;
        *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
        goto LABEL_28;
      case 19:
        if ( *(_DWORD *)(a1 + 320) != 0 && *(_DWORD *)(a1 + 96) != 0 )
        {
          v57 = sub_1003182B((int *)(a1 + 400), a2, *(_DWORD *)(a2 + 64) + v14, a6 - *(_DWORD *)(a2 + 64));
          if ( v57 == 0 )
            return 1;
          *v93 = v14;
          (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, int, _DWORD))(a1 + 96))(
            *(_DWORD *)(a1 + 4),
            *(_DWORD *)(a1 + 320),
            *(_DWORD *)(a1 + 344),
            v57,
            *(_DWORD *)(a1 + 324));
          v95 = false;
        }
LABEL_161:
        sub_10031094(a1 + 400);
        v20 = v95;
        goto LABEL_21;
      case 20:
        if ( *(_DWORD *)(a1 + 324) != 0 && *(_DWORD *)(a1 + 96) != 0 )
        {
          *v93 = v14;
          (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(a1 + 96))(
            *(_DWORD *)(a1 + 4),
            *(_DWORD *)(a1 + 320),
            *(_DWORD *)(a1 + 344),
            0,
            *(_DWORD *)(a1 + 324));
          v95 = false;
        }
        goto LABEL_161;
      case 21:
        if ( (*(int (__cdecl **)(int, int, int, int *))(a2 + 52))(a2, v14, a6, v94) == 0 )
          return 32;
        if ( *(_DWORD *)(a1 + 320) != 0 )
        {
          v54 = (_BYTE *)sub_1003182B((int *)(a1 + 400), a2, *(_DWORD *)(a2 + 64) + v14, a6 - *(_DWORD *)(a2 + 64));
          v55 = v54;
          if ( v54 == nullptr )
            return 1;
          sub_10030A83(v54);
          v56 = *(_DWORD *)(a1 + 412);
          *(_DWORD *)(a1 + 324) = v55;
          *(_DWORD *)(a1 + 416) = v56;
        }
        else
        {
LABEL_22:
          v21 = a3;
LABEL_23:
          if ( *(_DWORD *)(a1 + 80) != 0 )
          {
            v89 = v21;
            v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
            sub_1003240B(a1, a2, v89, a6);
            goto LABEL_28;
          }
        }
        goto LABEL_27;
      case 22:
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v31 = sub_10031246(a1, a2, v14, a6);
        *(_DWORD *)(a1 + 332) = v31;
        if ( v31 == nullptr )
          return 1;
        *(_DWORD *)(a1 + 316) = 0;
        *(_WORD *)(a1 + 336) = 0;
        goto LABEL_59;
      case 23:
        *(_BYTE *)(a1 + 336) = 1;
        *(_DWORD *)(a1 + 316) = "CDATA";
        goto LABEL_58;
      case 24:
        *(_BYTE *)(a1 + 337) = 1;
        *(_DWORD *)(a1 + 316) = "ID";
        goto LABEL_58;
      case 25:
        *(_DWORD *)(a1 + 316) = "IDREF";
        goto LABEL_58;
      case 26:
        *(_DWORD *)(a1 + 316) = "IDREFS";
        goto LABEL_58;
      case 27:
        *(_DWORD *)(a1 + 316) = "ENTITY";
        goto LABEL_58;
      case 28:
        *(_DWORD *)(a1 + 316) = "ENTITIES";
        goto LABEL_58;
      case 29:
        *(_DWORD *)(a1 + 316) = "NMTOKEN";
        goto LABEL_58;
      case 30:
        *(_DWORD *)(a1 + 316) = "NMTOKENS";
LABEL_58:
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        goto LABEL_59;
      case 31:
      case 32:
        if ( *(_BYTE *)(v10 + 128) == 0 || *(_DWORD *)(a1 + 132) == 0 )
          goto LABEL_22;
        if ( *(_DWORD *)(a1 + 316) != 0 )
        {
          v33 = "|";
        }
        else
        {
          v33 = "NOTATION(";
          if ( v16 != 32 )
            v33 = "(";
        }
LABEL_73:
        if ( *v33 == 0 )
        {
          if ( *(_DWORD *)(a1 + 416) == 0 || sub_10030FF1((_DWORD *)(a1 + 400), a2, a3, a6) == 0 )
            return 1;
          *(_DWORD *)(a1 + 316) = *(_DWORD *)(a1 + 416);
LABEL_27:
          v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
LABEL_28:
          if ( *(_DWORD *)(a1 + 464) == 2 )
            return 35;
          if ( *(_DWORD *)(a1 + 464) == 3 )
          {
            *a7 = a6;
            return 0;
          }
          v14 = a6;
          a3 = a6;
          v23 = (*v18)(v18, a6, a4, &a6);
          v8 = a2;
          v12 = v93;
          a5 = v23;
          v11 = v94;
          continue;
        }
        if ( *(_DWORD *)(a1 + 412) != *(_DWORD *)(a1 + 408) || sub_10031698((int *)(a1 + 400)) != 0 )
        {
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = *v33++;
          goto LABEL_73;
        }
        return 1;
      case 33:
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_22;
        v52 = *(_DWORD *)(a1 + 132) == 0;
        goto LABEL_148;
      case 34:
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v30 = sub_100317C2(a1, a2, v14, a6);
        *(_DWORD *)(a1 + 328) = v30;
        if ( v30 == 0 )
          return 1;
LABEL_59:
        if ( *(_BYTE *)(v10 + 128) != 0 )
        {
          v32 = *(_DWORD *)(a1 + 132) == 0;
LABEL_61:
          if ( !v32 )
            goto LABEL_28;
        }
        goto LABEL_22;
      case 35:
      case 36:
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_22;
        v34 = 0;
        if ( sub_100325D4(
               *(_DWORD **)(a1 + 328),
               *(_DWORD *)(a1 + 332),
               *(_BYTE *)(a1 + 336),
               *(_BYTE *)(a1 + 337),
               0,
               a1) == 0 )
          return 1;
        if ( *(_DWORD *)(a1 + 132) == 0 )
          goto LABEL_22;
        v35 = *(_BYTE **)(a1 + 316);
        if ( v35 == nullptr )
          goto LABEL_22;
        if ( *v35 == 40 || *v35 == 78 && v35[1] == 79 )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_10031698((int *)(a1 + 400)) == 0 )
            return 1;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 41;
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_10031698((int *)(a1 + 400)) == 0 )
            return 1;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 0;
          v36 = *(_DWORD *)(a1 + 412);
          *(_DWORD *)(a1 + 316) = *(_DWORD *)(a1 + 416);
          *(_DWORD *)(a1 + 416) = v36;
        }
        v37 = 0;
        v38 = v96 == 36;
        goto LABEL_90;
      case 37:
      case 38:
        if ( *(_BYTE *)(v10 + 128) == 0 )
          goto LABEL_22;
        result = sub_10032F83(
                   (_DWORD *)a1,
                   a2,
                   *(unsigned __int8 *)(a1 + 336),
                   *(_DWORD *)(a2 + 64) + v14,
                   a6 - *(_DWORD *)(a2 + 64),
                   (int *)(v10 + 80));
        if ( result != 0 )
          return result;
        v34 = *(_DWORD *)(v10 + 96);
        *(_DWORD *)(v10 + 96) = *(_DWORD *)(v10 + 92);
        if ( sub_100325D4(*(_DWORD **)(a1 + 328), *(_DWORD *)(a1 + 332), *(_BYTE *)(a1 + 336), 0, v34, a1) == 0 )
          return 1;
        if ( *(_DWORD *)(a1 + 132) == 0 )
          goto LABEL_22;
        v39 = *(_BYTE **)(a1 + 316);
        if ( v39 == nullptr )
          goto LABEL_22;
        if ( *v39 == 40 || *v39 == 78 && v39[1] == 79 )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_10031698((int *)(a1 + 400)) == 0 )
            return 1;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 41;
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_10031698((int *)(a1 + 400)) == 0 )
            return 1;
          *(_BYTE *)(*(_DWORD *)(a1 + 412))++ = 0;
          v40 = *(_DWORD *)(a1 + 412);
          *(_DWORD *)(a1 + 316) = *(_DWORD *)(a1 + 416);
          *(_DWORD *)(a1 + 416) = v40;
        }
        v37 = 0;
        v38 = v96 == 38;
LABEL_90:
        LOBYTE(v37) = v38;
        *v93 = v14;
        (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, int, int))(a1 + 132))(
          *(_DWORD *)(a1 + 4),
          **(_DWORD **)(a1 + 328),
          **(_DWORD **)(a1 + 332),
          *(_DWORD *)(a1 + 316),
          v34,
          v37);
        sub_10031094(a1 + 400);
        goto LABEL_27;
      case 39:
        if ( *(_DWORD *)(a1 + 128) == 0 )
          goto LABEL_22;
        v20 = false;
        goto LABEL_21;
      case 40:
        if ( *(_DWORD *)(a1 + 128) == 0 )
          goto LABEL_22;
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v73 = sub_100317C2(a1, a2, v14, a6);
        *(_DWORD *)(a1 + 328) = v73;
        if ( v73 == 0 )
          return 1;
        *(_DWORD *)(v10 + 160) = 0;
        *(_DWORD *)(v10 + 156) = 0;
        *(_BYTE *)(v10 + 140) = 1;
        goto LABEL_28;
      case 41:
      case 42:
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
        v20 = false;
        if ( *(_DWORD *)(a1 + 128) != 0 )
        {
          v74 = (_DWORD *)(*(int (__cdecl **)(int))(a1 + 12))(20);
          v75 = 0;
          if ( v74 == nullptr )
            return 1;
          LOBYTE(v75) = v96 == 41;
          v74[1] = 0;
          v74[2] = 0;
          v74[3] = 0;
          v74[4] = 0;
          *v74 = v75 + 1;
          *v93 = v14;
          (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD *))(a1 + 128))(*(_DWORD *)(a1 + 4), **(_DWORD **)(a1 + 328), v74);
        }
        else
        {
          v20 = true;
        }
        *(_BYTE *)(v10 + 140) = 0;
LABEL_21:
        if ( v20 )
          goto LABEL_22;
        goto LABEL_27;
      case 43:
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
        v76 = *(_DWORD *)(v10 + 164);
        if ( v76 == 0 )
          goto LABEL_22;
        *(_DWORD *)(28 * *(_DWORD *)(v76 + 4 * *(_DWORD *)(v10 + 160) - 4) + *(_DWORD *)(v10 + 144)) = 3;
        goto LABEL_177;
      case 44:
        v58 = *(_DWORD *)(a1 + 452);
        if ( *(_DWORD *)(a1 + 256) < v58 )
          goto LABEL_172;
        if ( v58 != 0 )
        {
          v90 = *(_DWORD *)(a1 + 448);
          *(_DWORD *)(a1 + 452) = 2 * v58;
          v59 = (*(int (__cdecl **)(int, unsigned int))(a1 + 16))(v90, 2 * v58);
          if ( v59 == 0 )
            return 1;
          *(_DWORD *)(a1 + 448) = v59;
          v60 = *(_DWORD *)(v10 + 164);
          if ( v60 != 0 )
          {
            v61 = (*(int (__cdecl **)(int, int))(a1 + 16))(v60, 4 * *(_DWORD *)(a1 + 452));
            if ( v61 == 0 )
              return 1;
            *(_DWORD *)(v10 + 164) = v61;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 452) = 32;
          v62 = (*(int (__cdecl **)(int))(a1 + 12))(32);
          *(_DWORD *)(a1 + 448) = v62;
          if ( v62 == 0 )
            return 1;
        }
LABEL_172:
        *(_BYTE *)(*(_DWORD *)(a1 + 448) + *(_DWORD *)(a1 + 256)) = 0;
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
        v63 = sub_10035834(a1);
        if ( v63 < 0 )
          return 1;
        v64 = *(_DWORD *)(v10 + 164);
        if ( v64 != 0 )
          *(_DWORD *)(v64 + 4 * *(_DWORD *)(v10 + 160)) = v63;
        ++*(_DWORD *)(v10 + 160);
        *(_DWORD *)(28 * v63 + *(_DWORD *)(v10 + 144)) = 6;
        goto LABEL_177;
      case 45:
        v85 = 0;
        goto LABEL_221;
      case 46:
        v85 = 2;
        goto LABEL_221;
      case 47:
        v85 = 1;
        goto LABEL_221;
      case 48:
        v85 = 3;
LABEL_221:
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
        v20 = *(_DWORD *)(a1 + 128) == 0;
        --*(_DWORD *)(v10 + 160);
        v86 = *(_DWORD *)(v10 + 164);
        if ( v86 != 0 )
          *(_DWORD *)(28 * *(_DWORD *)(v86 + 4 * *(_DWORD *)(v10 + 160)) + *(_DWORD *)(v10 + 144) + 4) = v85;
        if ( *(_DWORD *)(v10 + 160) != 0 )
          goto LABEL_21;
        if ( !v20 )
        {
          v87 = sub_10032166(a1);
          if ( v87 == 0 )
            return 1;
          *v93 = v14;
          (*(void (__cdecl **)(_DWORD, _DWORD, int))(a1 + 128))(*(_DWORD *)(a1 + 4), **(_DWORD **)(a1 + 328), v87);
        }
        *(_DWORD *)(v10 + 148) = 0;
        *(_BYTE *)(v10 + 140) = 0;
        goto LABEL_21;
      case 49:
        v67 = *(_BYTE *)(*(_DWORD *)(a1 + 448) + *(_DWORD *)(a1 + 256));
        if ( v67 == 44 )
          return 2;
        if ( *(_BYTE *)(v10 + 140) != 0 && v67 == 0 )
        {
          v68 = *(_DWORD *)(v10 + 164);
          if ( v68 != 0 )
          {
            v69 = *(_DWORD *)(v68 + 4 * *(_DWORD *)(v10 + 160) - 4);
            v70 = *(_DWORD *)(v10 + 144);
            v71 = 28 * v69;
            if ( *(_DWORD *)(v71 + v70) != 3 )
            {
              *(_DWORD *)(v71 + v70) = 5;
              v95 = *(_DWORD *)(a1 + 128) == 0;
            }
          }
        }
        *(_BYTE *)(*(_DWORD *)(a1 + 448) + *(_DWORD *)(a1 + 256)) = 124;
        v20 = v95;
        goto LABEL_21;
      case 50:
        v65 = *(_DWORD *)(a1 + 448);
        v66 = *(_DWORD *)(a1 + 256);
        if ( *(_BYTE *)(v65 + v66) == 124 )
          return 2;
        *(_BYTE *)(v65 + v66) = 44;
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
LABEL_177:
        v52 = *(_DWORD *)(a1 + 128) == 0;
LABEL_148:
        if ( !v52 )
          goto LABEL_27;
        goto LABEL_22;
      case 51:
        v77 = 0;
        goto LABEL_208;
      case 52:
        v77 = 2;
        goto LABEL_208;
      case 53:
        v77 = 1;
        goto LABEL_208;
      case 54:
        v77 = 3;
LABEL_208:
        if ( *(_BYTE *)(v10 + 140) == 0 )
          goto LABEL_22;
        v78 = a6;
        if ( v77 != 0 )
          v78 = a6 - *(_DWORD *)(a2 + 64);
        v97 = v78;
        v79 = sub_10035834(a1);
        if ( v79 < 0 )
          return 1;
        v80 = 28 * v79;
        *(_DWORD *)(*(_DWORD *)(v10 + 144) + v80) = 4;
        *(_DWORD *)(*(_DWORD *)(v10 + 144) + v80 + 4) = v77;
        v21 = a3;
        v81 = (int *)sub_100317C2(a1, a2, a3, v97);
        if ( v81 == nullptr )
          return 1;
        v82 = *v81;
        v83 = 0;
        *(_DWORD *)(*(_DWORD *)(v10 + 144) + v80 + 8) = *v81;
        do
        {
          v84 = *(_BYTE *)(v83 + v82);
          ++v83;
        }
        while ( v84 != 0 );
        *(_DWORD *)(v10 + 148) += v83;
        if ( *(_DWORD *)(a1 + 128) != 0 )
          goto LABEL_27;
        goto LABEL_23;
      case 55:
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v88 = sub_10032515(a1, a2, v14, a6);
        goto LABEL_230;
      case 56:
        v18 = (int (__cdecl **)(_DWORD, int, int, int *))a2;
        v88 = sub_1003231F(a1, a2, v14, a6);
LABEL_230:
        if ( v88 != 0 )
          goto LABEL_28;
        return 1;
      case 57:
        if ( *(_BYTE *)(v10 + 130) != 0 )
          goto LABEL_22;
        v72 = *(int (__cdecl **)(_DWORD))(a1 + 108);
        if ( v72 == nullptr || v72(*(_DWORD *)(a1 + 4)) != 0 )
          goto LABEL_22;
        return 22;
      default:
        goto LABEL_22;
    }
  }
}
