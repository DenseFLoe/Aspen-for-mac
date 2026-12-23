int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  size_t v3; // edi
  unsigned __int8 *v4; // edx
  char *v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char *v14; // esi
  char *v15; // kr00_4
  unsigned __int8 *v16; // kr04_4
  unsigned __int8 *v17; // edx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  int v42; // ecx
  int v43; // eax

  v3 = Size;
  switch ( Size )
  {
    case 0u:
      return 0;
    case 1u:
      v42 = *(unsigned __int8 *)Buf1;
      v43 = *(unsigned __int8 *)Buf2;
      goto LABEL_488;
    case 2u:
      v41 = *(unsigned __int8 *)Buf1 - *(unsigned __int8 *)Buf2;
      if ( v41 != 0 )
        v41 = 2 * (*(unsigned __int8 *)Buf1 > (unsigned int)*(unsigned __int8 *)Buf2) - 1;
      if ( v41 != 0 )
        return v41;
      v42 = *((unsigned __int8 *)Buf1 + 1);
      v43 = *((unsigned __int8 *)Buf2 + 1);
      goto LABEL_488;
    case 3u:
      v41 = *(unsigned __int8 *)Buf1 - *(unsigned __int8 *)Buf2;
      if ( v41 != 0 )
        v41 = 2 * (*(unsigned __int8 *)Buf1 > (unsigned int)*(unsigned __int8 *)Buf2) - 1;
      if ( v41 != 0 )
        return v41;
      v41 = *((unsigned __int8 *)Buf1 + 1) - *((unsigned __int8 *)Buf2 + 1);
      if ( v41 != 0 )
        v41 = 2 * (*((unsigned __int8 *)Buf1 + 1) > (unsigned int)*((unsigned __int8 *)Buf2 + 1)) - 1;
      if ( v41 != 0 )
        return v41;
      v42 = *((unsigned __int8 *)Buf1 + 2);
      v43 = *((unsigned __int8 *)Buf2 + 2);
      goto LABEL_488;
    case 4u:
      v41 = *(unsigned __int8 *)Buf1 - *(unsigned __int8 *)Buf2;
      if ( v41 != 0 )
        v41 = 2 * (*(unsigned __int8 *)Buf1 > (unsigned int)*(unsigned __int8 *)Buf2) - 1;
      if ( v41 != 0 )
        return v41;
      v41 = *((unsigned __int8 *)Buf1 + 1) - *((unsigned __int8 *)Buf2 + 1);
      if ( v41 != 0 )
        v41 = 2 * (*((unsigned __int8 *)Buf1 + 1) > (unsigned int)*((unsigned __int8 *)Buf2 + 1)) - 1;
      if ( v41 != 0 )
        return v41;
      v41 = *((unsigned __int8 *)Buf1 + 2) - *((unsigned __int8 *)Buf2 + 2);
      if ( v41 != 0 )
        v41 = 2 * (*((unsigned __int8 *)Buf1 + 2) > (unsigned int)*((unsigned __int8 *)Buf2 + 2)) - 1;
      if ( v41 != 0 )
        return v41;
      v42 = *((unsigned __int8 *)Buf1 + 3);
      v43 = *((unsigned __int8 *)Buf2 + 3);
LABEL_488:
      v41 = v42 - v43;
      if ( v41 != 0 )
        return 2 * (v41 > 0) - 1;
      return v41;
    default:
      break;
  }
  v4 = (unsigned __int8 *)Buf2;
  v5 = (char *)Buf1;
  while ( 2 )
  {
    v15 = v5;
    v16 = v4;
    v14 = &v5[v3];
    v17 = &v4[v3];
    switch ( v3 )
    {
      case 0u:
        goto LABEL_204;
      case 1u:
        goto LABEL_297;
      case 2u:
        goto LABEL_390;
      case 3u:
        goto LABEL_291;
      case 4u:
        goto LABEL_191;
      case 5u:
        goto LABEL_284;
      case 6u:
        goto LABEL_377;
      case 7u:
        goto LABEL_470;
      case 8u:
        goto LABEL_178;
      case 9u:
        goto LABEL_271;
      case 0xAu:
        goto LABEL_364;
      case 0xBu:
        goto LABEL_457;
      case 0xCu:
        goto LABEL_165;
      case 0xDu:
        goto LABEL_258;
      case 0xEu:
        goto LABEL_351;
      case 0xFu:
        goto LABEL_444;
      case 0x10u:
        goto LABEL_152;
      case 0x11u:
        goto LABEL_245;
      case 0x12u:
        goto LABEL_338;
      case 0x13u:
        goto LABEL_431;
      case 0x14u:
        goto LABEL_139;
      case 0x15u:
        goto LABEL_232;
      case 0x16u:
        goto LABEL_325;
      case 0x17u:
        goto LABEL_418;
      case 0x18u:
        goto LABEL_126;
      case 0x19u:
        goto LABEL_219;
      case 0x1Au:
        goto LABEL_312;
      case 0x1Bu:
        goto LABEL_405;
      case 0x1Cu:
        v18 = *((_DWORD *)v14 - 7);
        if ( v18 != *((_DWORD *)v17 - 7) )
        {
          v7 = (unsigned __int8)v18 - *(v17 - 28);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v18 > (unsigned int)*(v17 - 28)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 27) - *(v17 - 27);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 27) > (unsigned int)*(v17 - 27)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 26) - *(v17 - 26);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 26) > (unsigned int)*(v17 - 26)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 25) - *(v17 - 25);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 25) > (unsigned int)*(v17 - 25)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_126:
        v19 = *((_DWORD *)v14 - 6);
        if ( v19 != *((_DWORD *)v17 - 6) )
        {
          v7 = (unsigned __int8)v19 - *(v17 - 24);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v19 > (unsigned int)*(v17 - 24)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 23) - *(v17 - 23);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 23) > (unsigned int)*(v17 - 23)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 22) - *(v17 - 22);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 22) > (unsigned int)*(v17 - 22)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 21) - *(v17 - 21);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 21) > (unsigned int)*(v17 - 21)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_139:
        v20 = *((_DWORD *)v14 - 5);
        if ( v20 != *((_DWORD *)v17 - 5) )
        {
          v7 = (unsigned __int8)v20 - *(v17 - 20);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v20 > (unsigned int)*(v17 - 20)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 19) - *(v17 - 19);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 19) > (unsigned int)*(v17 - 19)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 18) - *(v17 - 18);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 18) > (unsigned int)*(v17 - 18)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 17) - *(v17 - 17);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 17) > (unsigned int)*(v17 - 17)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_152:
        v21 = *((_DWORD *)v14 - 4);
        if ( v21 != *((_DWORD *)v17 - 4) )
        {
          v7 = (unsigned __int8)v21 - *(v17 - 16);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v21 > (unsigned int)*(v17 - 16)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 15) - *(v17 - 15);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 15) > (unsigned int)*(v17 - 15)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 14) - *(v17 - 14);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 14) > (unsigned int)*(v17 - 14)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 13) - *(v17 - 13);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 13) > (unsigned int)*(v17 - 13)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_165:
        if ( *((_DWORD *)v14 - 3) != *((_DWORD *)v17 - 3) )
        {
          v7 = (unsigned __int8)*(v14 - 12) - *(v17 - 12);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 12) > (unsigned int)*(v17 - 12)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 11) - *(v17 - 11);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 11) > (unsigned int)*(v17 - 11)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 10) - *(v17 - 10);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 10) > (unsigned int)*(v17 - 10)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 9) - *(v17 - 9);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 9) > (unsigned int)*(v17 - 9)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_178:
        v22 = *((_DWORD *)v14 - 2);
        if ( v22 != *((_DWORD *)v17 - 2) )
        {
          v7 = (unsigned __int8)v22 - *(v17 - 8);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v22 > (unsigned int)*(v17 - 8)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 7) - *(v17 - 7);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 7) > (unsigned int)*(v17 - 7)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 6) - *(v17 - 6);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 6) > (unsigned int)*(v17 - 6)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 5) - *(v17 - 5);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 5) > (unsigned int)*(v17 - 5)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_191:
        v23 = *((_DWORD *)v14 - 1);
        if ( v23 == *((_DWORD *)v17 - 1) )
          goto LABEL_204;
        v7 = (unsigned __int8)v23 - *(v17 - 4);
        if ( v7 != 0 )
          v7 = 2 * ((unsigned __int8)v23 > (unsigned int)*(v17 - 4)) - 1;
        if ( v7 == 0 )
        {
          v7 = (unsigned __int8)*(v14 - 3) - *(v17 - 3);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 3) > (unsigned int)*(v17 - 3)) - 1;
          if ( v7 == 0 )
          {
            v7 = (unsigned __int8)*(v14 - 2) - *(v17 - 2);
            if ( v7 != 0 )
              v7 = 2 * ((unsigned __int8)*(v14 - 2) > (unsigned int)*(v17 - 2)) - 1;
            if ( v7 == 0 )
            {
              v7 = (unsigned __int8)*(v14 - 1) - *(v17 - 1);
              if ( v7 != 0 )
                v7 = 2 * ((unsigned __int8)*(v14 - 1) > (unsigned int)*(v17 - 1)) - 1;
              if ( v7 == 0 )
                goto LABEL_204;
            }
          }
        }
        return v7;
      case 0x1Du:
        v25 = *(_DWORD *)(v14 - 29);
        if ( v25 != *(_DWORD *)(v17 - 29) )
        {
          v7 = (unsigned __int8)v25 - *(v17 - 29);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v25 > (unsigned int)*(v17 - 29)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 28) - *(v17 - 28);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 28) > (unsigned int)*(v17 - 28)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 27) - *(v17 - 27);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 27) > (unsigned int)*(v17 - 27)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 26) - *(v17 - 26);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 26) > (unsigned int)*(v17 - 26)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_219:
        v26 = *(_DWORD *)(v14 - 25);
        if ( v26 != *(_DWORD *)(v17 - 25) )
        {
          v7 = (unsigned __int8)v26 - *(v17 - 25);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v26 > (unsigned int)*(v17 - 25)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 24) - *(v17 - 24);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 24) > (unsigned int)*(v17 - 24)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 23) - *(v17 - 23);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 23) > (unsigned int)*(v17 - 23)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 22) - *(v17 - 22);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 22) > (unsigned int)*(v17 - 22)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_232:
        v27 = *(_DWORD *)(v14 - 21);
        if ( v27 != *(_DWORD *)(v17 - 21) )
        {
          v7 = (unsigned __int8)v27 - *(v17 - 21);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v27 > (unsigned int)*(v17 - 21)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 20) - *(v17 - 20);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 20) > (unsigned int)*(v17 - 20)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 19) - *(v17 - 19);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 19) > (unsigned int)*(v17 - 19)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 18) - *(v17 - 18);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 18) > (unsigned int)*(v17 - 18)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_245:
        v28 = *(_DWORD *)(v14 - 17);
        if ( v28 != *(_DWORD *)(v17 - 17) )
        {
          v7 = (unsigned __int8)v28 - *(v17 - 17);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v28 > (unsigned int)*(v17 - 17)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 16) - *(v17 - 16);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 16) > (unsigned int)*(v17 - 16)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 15) - *(v17 - 15);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 15) > (unsigned int)*(v17 - 15)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 14) - *(v17 - 14);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 14) > (unsigned int)*(v17 - 14)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_258:
        v29 = *(_DWORD *)(v14 - 13);
        if ( v29 != *(_DWORD *)(v17 - 13) )
        {
          v7 = (unsigned __int8)v29 - *(v17 - 13);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v29 > (unsigned int)*(v17 - 13)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 12) - *(v17 - 12);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 12) > (unsigned int)*(v17 - 12)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 11) - *(v17 - 11);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 11) > (unsigned int)*(v17 - 11)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 10) - *(v17 - 10);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 10) > (unsigned int)*(v17 - 10)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_271:
        if ( *(_DWORD *)(v14 - 9) != *(_DWORD *)(v17 - 9) )
        {
          v7 = (unsigned __int8)*(v14 - 9) - *(v17 - 9);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 9) > (unsigned int)*(v17 - 9)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 8) - *(v17 - 8);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 8) > (unsigned int)*(v17 - 8)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 7) - *(v17 - 7);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 7) > (unsigned int)*(v17 - 7)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 6) - *(v17 - 6);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 6) > (unsigned int)*(v17 - 6)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_284:
        if ( *(_DWORD *)(v14 - 5) != *(_DWORD *)(v17 - 5) )
          goto LABEL_285;
        goto LABEL_297;
      case 0x1Eu:
        v30 = *(_DWORD *)(v14 - 30);
        if ( v30 != *(_DWORD *)(v17 - 30) )
        {
          v7 = (unsigned __int8)v30 - *(v17 - 30);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v30 > (unsigned int)*(v17 - 30)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 29) - *(v17 - 29);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 29) > (unsigned int)*(v17 - 29)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 28) - *(v17 - 28);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 28) > (unsigned int)*(v17 - 28)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 27) - *(v17 - 27);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 27) > (unsigned int)*(v17 - 27)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_312:
        v31 = *(_DWORD *)(v14 - 26);
        if ( v31 != *(_DWORD *)(v17 - 26) )
        {
          v7 = (unsigned __int8)v31 - *(v17 - 26);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v31 > (unsigned int)*(v17 - 26)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 25) - *(v17 - 25);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 25) > (unsigned int)*(v17 - 25)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 24) - *(v17 - 24);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 24) > (unsigned int)*(v17 - 24)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 23) - *(v17 - 23);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 23) > (unsigned int)*(v17 - 23)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_325:
        v32 = *(_DWORD *)(v14 - 22);
        if ( v32 != *(_DWORD *)(v17 - 22) )
        {
          v7 = (unsigned __int8)v32 - *(v17 - 22);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v32 > (unsigned int)*(v17 - 22)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 21) - *(v17 - 21);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 21) > (unsigned int)*(v17 - 21)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 20) - *(v17 - 20);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 20) > (unsigned int)*(v17 - 20)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 19) - *(v17 - 19);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 19) > (unsigned int)*(v17 - 19)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_338:
        v33 = *(_DWORD *)(v14 - 18);
        if ( v33 != *(_DWORD *)(v17 - 18) )
        {
          v7 = (unsigned __int8)v33 - *(v17 - 18);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v33 > (unsigned int)*(v17 - 18)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 17) - *(v17 - 17);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 17) > (unsigned int)*(v17 - 17)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 16) - *(v17 - 16);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 16) > (unsigned int)*(v17 - 16)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 15) - *(v17 - 15);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 15) > (unsigned int)*(v17 - 15)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_351:
        v34 = *(_DWORD *)(v14 - 14);
        if ( v34 != *(_DWORD *)(v17 - 14) )
        {
          v7 = (unsigned __int8)v34 - *(v17 - 14);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v34 > (unsigned int)*(v17 - 14)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 13) - *(v17 - 13);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 13) > (unsigned int)*(v17 - 13)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 12) - *(v17 - 12);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 12) > (unsigned int)*(v17 - 12)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 11) - *(v17 - 11);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 11) > (unsigned int)*(v17 - 11)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_364:
        if ( *(_DWORD *)(v14 - 10) != *(_DWORD *)(v17 - 10) )
        {
          v7 = (unsigned __int8)*(v14 - 10) - *(v17 - 10);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 10) > (unsigned int)*(v17 - 10)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 9) - *(v17 - 9);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 9) > (unsigned int)*(v17 - 9)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 8) - *(v17 - 8);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 8) > (unsigned int)*(v17 - 8)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 7) - *(v17 - 7);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 7) > (unsigned int)*(v17 - 7)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_377:
        v35 = *(_DWORD *)(v14 - 6);
        if ( v35 != *(_DWORD *)(v17 - 6) )
        {
          v7 = (unsigned __int8)v35 - *(v17 - 6);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v35 > (unsigned int)*(v17 - 6)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 5) - *(v17 - 5);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 5) > (unsigned int)*(v17 - 5)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 4) - *(v17 - 4);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 4) > (unsigned int)*(v17 - 4)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 3) - *(v17 - 3);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 3) > (unsigned int)*(v17 - 3)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_390:
        if ( *((_WORD *)v14 - 1) != *((_WORD *)v17 - 1) )
          goto LABEL_294;
LABEL_204:
        v7 = 0;
        break;
      case 0x1Fu:
        if ( *(_DWORD *)(v14 - 31) != *(_DWORD *)(v17 - 31) )
        {
          v7 = (unsigned __int8)*(v14 - 31) - *(v17 - 31);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 31) > (unsigned int)*(v17 - 31)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 30) - *(v17 - 30);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 30) > (unsigned int)*(v17 - 30)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 29) - *(v17 - 29);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 29) > (unsigned int)*(v17 - 29)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 28) - *(v17 - 28);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 28) > (unsigned int)*(v17 - 28)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_405:
        v36 = *(_DWORD *)(v14 - 27);
        if ( v36 != *(_DWORD *)(v17 - 27) )
        {
          v7 = (unsigned __int8)v36 - *(v17 - 27);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v36 > (unsigned int)*(v17 - 27)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 26) - *(v17 - 26);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 26) > (unsigned int)*(v17 - 26)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 25) - *(v17 - 25);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 25) > (unsigned int)*(v17 - 25)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 24) - *(v17 - 24);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 24) > (unsigned int)*(v17 - 24)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_418:
        v37 = *(_DWORD *)(v14 - 23);
        if ( v37 != *(_DWORD *)(v17 - 23) )
        {
          v7 = (unsigned __int8)v37 - *(v17 - 23);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v37 > (unsigned int)*(v17 - 23)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 22) - *(v17 - 22);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 22) > (unsigned int)*(v17 - 22)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 21) - *(v17 - 21);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 21) > (unsigned int)*(v17 - 21)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 20) - *(v17 - 20);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 20) > (unsigned int)*(v17 - 20)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_431:
        v38 = *(_DWORD *)(v14 - 19);
        if ( v38 != *(_DWORD *)(v17 - 19) )
        {
          v7 = (unsigned __int8)v38 - *(v17 - 19);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v38 > (unsigned int)*(v17 - 19)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 18) - *(v17 - 18);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 18) > (unsigned int)*(v17 - 18)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 17) - *(v17 - 17);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 17) > (unsigned int)*(v17 - 17)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 16) - *(v17 - 16);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 16) > (unsigned int)*(v17 - 16)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_444:
        if ( *(_DWORD *)(v14 - 15) != *(_DWORD *)(v17 - 15) )
        {
          v7 = (unsigned __int8)*(v14 - 15) - *(v17 - 15);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 15) > (unsigned int)*(v17 - 15)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 14) - *(v17 - 14);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 14) > (unsigned int)*(v17 - 14)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 13) - *(v17 - 13);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 13) > (unsigned int)*(v17 - 13)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 12) - *(v17 - 12);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 12) > (unsigned int)*(v17 - 12)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_457:
        v39 = *(_DWORD *)(v14 - 11);
        if ( v39 != *(_DWORD *)(v17 - 11) )
        {
          v7 = (unsigned __int8)v39 - *(v17 - 11);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v39 > (unsigned int)*(v17 - 11)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 10) - *(v17 - 10);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 10) > (unsigned int)*(v17 - 10)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 9) - *(v17 - 9);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 9) > (unsigned int)*(v17 - 9)) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)*(v14 - 8) - *(v17 - 8);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 8) > (unsigned int)*(v17 - 8)) - 1;
          if ( v7 != 0 )
            return v7;
        }
LABEL_470:
        v40 = *(_DWORD *)(v14 - 7);
        if ( v40 == *(_DWORD *)(v17 - 7) )
          goto LABEL_291;
        v7 = (unsigned __int8)v40 - *(v17 - 7);
        if ( v7 != 0 )
          v7 = 2 * ((unsigned __int8)v40 > (unsigned int)*(v17 - 7)) - 1;
        if ( v7 != 0 )
          return v7;
        v7 = (unsigned __int8)*(v14 - 6) - *(v17 - 6);
        if ( v7 != 0 )
          v7 = 2 * ((unsigned __int8)*(v14 - 6) > (unsigned int)*(v17 - 6)) - 1;
        if ( v7 != 0 )
          return v7;
LABEL_285:
        v7 = (unsigned __int8)*(v14 - 5) - *(v17 - 5);
        if ( v7 != 0 )
          v7 = 2 * ((unsigned __int8)*(v14 - 5) > (unsigned int)*(v17 - 5)) - 1;
        if ( v7 == 0 )
        {
          v7 = (unsigned __int8)*(v14 - 4) - *(v17 - 4);
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)*(v14 - 4) > (unsigned int)*(v17 - 4)) - 1;
          if ( v7 == 0 )
          {
LABEL_291:
            v7 = (unsigned __int8)*(v14 - 3) - *(v17 - 3);
            if ( v7 != 0 )
              v7 = 2 * ((unsigned __int8)*(v14 - 3) > (unsigned int)*(v17 - 3)) - 1;
            if ( v7 == 0 )
            {
LABEL_294:
              v7 = (unsigned __int8)*(v14 - 2) - *(v17 - 2);
              if ( v7 != 0 )
                v7 = 2 * ((unsigned __int8)*(v14 - 2) > (unsigned int)*(v17 - 2)) - 1;
              if ( v7 == 0 )
              {
LABEL_297:
                v7 = (unsigned __int8)*(v14 - 1) - *(v17 - 1);
                if ( v7 != 0 )
                  v7 = 2 * ((unsigned __int8)*(v14 - 1) > (unsigned int)*(v17 - 1)) - 1;
              }
            }
          }
        }
        break;
      default:
        v6 = *(_DWORD *)v15;
        if ( *(_DWORD *)v15 != *(_DWORD *)v16 )
        {
          v7 = (unsigned __int8)v6 - *v16;
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v6 > (unsigned int)*v16) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[1] - v16[1];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[1] > (unsigned int)v16[1]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[2] - v16[2];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[2] > (unsigned int)v16[2]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[3] - v16[3];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[3] > (unsigned int)v16[3]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v8 = *((_DWORD *)v15 + 1);
        if ( v8 != *((_DWORD *)v16 + 1) )
        {
          v7 = (unsigned __int8)v8 - v16[4];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v8 > (unsigned int)v16[4]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[5] - v16[5];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[5] > (unsigned int)v16[5]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[6] - v16[6];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[6] > (unsigned int)v16[6]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[7] - v16[7];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[7] > (unsigned int)v16[7]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v9 = *((_DWORD *)v15 + 2);
        if ( v9 != *((_DWORD *)v16 + 2) )
        {
          v7 = (unsigned __int8)v9 - v16[8];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v9 > (unsigned int)v16[8]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[9] - v16[9];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[9] > (unsigned int)v16[9]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[10] - v16[10];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[10] > (unsigned int)v16[10]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[11] - v16[11];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[11] > (unsigned int)v16[11]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v10 = *((_DWORD *)v15 + 3);
        if ( v10 != *((_DWORD *)v16 + 3) )
        {
          v7 = (unsigned __int8)v10 - v16[12];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v10 > (unsigned int)v16[12]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[13] - v16[13];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[13] > (unsigned int)v16[13]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[14] - v16[14];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[14] > (unsigned int)v16[14]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[15] - v16[15];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[15] > (unsigned int)v16[15]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        if ( *((_DWORD *)v15 + 4) != *((_DWORD *)v16 + 4) )
        {
          v7 = (unsigned __int8)v15[16] - v16[16];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[16] > (unsigned int)v16[16]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[17] - v16[17];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[17] > (unsigned int)v16[17]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[18] - v16[18];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[18] > (unsigned int)v16[18]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[19] - v16[19];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[19] > (unsigned int)v16[19]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v11 = *((_DWORD *)v15 + 5);
        if ( v11 != *((_DWORD *)v16 + 5) )
        {
          v7 = (unsigned __int8)v11 - v16[20];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v11 > (unsigned int)v16[20]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[21] - v16[21];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[21] > (unsigned int)v16[21]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[22] - v16[22];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[22] > (unsigned int)v16[22]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[23] - v16[23];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[23] > (unsigned int)v16[23]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v12 = *((_DWORD *)v15 + 6);
        if ( v12 != *((_DWORD *)v16 + 6) )
        {
          v7 = (unsigned __int8)v12 - v16[24];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v12 > (unsigned int)v16[24]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[25] - v16[25];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[25] > (unsigned int)v16[25]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[26] - v16[26];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[26] > (unsigned int)v16[26]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[27] - v16[27];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[27] > (unsigned int)v16[27]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v13 = *((_DWORD *)v15 + 7);
        if ( v13 != *((_DWORD *)v16 + 7) )
        {
          v7 = (unsigned __int8)v13 - v16[28];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v13 > (unsigned int)v16[28]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[29] - v16[29];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[29] > (unsigned int)v16[29]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[30] - v16[30];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[30] > (unsigned int)v16[30]) - 1;
          if ( v7 != 0 )
            return v7;
          v7 = (unsigned __int8)v15[31] - v16[31];
          if ( v7 != 0 )
            v7 = 2 * ((unsigned __int8)v15[31] > (unsigned int)v16[31]) - 1;
          if ( v7 != 0 )
            return v7;
        }
        v5 = v15 + 32;
        v4 = v16 + 32;
        v3 -= 32;
        continue;
    }
    return v7;
  }
}
