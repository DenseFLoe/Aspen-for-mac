__int64 __fastcall sub_18003DDE0(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64, __int64))
{
  int v4; // ebp
  char *v8; // rdi
  _BYTE *v10; // rsi
  int v11; // r14d
  unsigned int v12; // eax
  int i; // ebx
  __int64 v14; // rcx
  char *v15; // rsi
  int v16; // edi
  __int64 v17; // rax
  char *v18; // rbx
  char *v19; // rax
  signed __int64 v20; // rcx
  int v21; // eax
  char v22; // di
  char v23; // al
  int v24; // eax
  char *v25; // rax
  signed __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rbx
  unsigned int v29; // esi
  __int64 v30; // rax
  _BYTE *v31; // rdi
  __int64 v32; // rcx
  _BYTE *v33; // rax
  signed __int64 v34; // rcx
  int v35; // eax
  char v36; // bl
  char v37; // al
  int v38; // eax
  _BYTE *v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  char v42; // bl
  char v43; // al
  int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  char *Block; // [rsp+20h] [rbp-38h]
  _BYTE *v48; // [rsp+28h] [rbp-30h]

  v4 = 64;
  v8 = (char *)malloc(0x40u);
  Block = v8;
  if ( v8 == nullptr )
  {
    sub_18003F2A0(aUnableToAlloca_0);
    return 0xFFFFFFFFLL;
  }
  v10 = malloc(0x40u);
  v48 = v10;
  if ( v10 == nullptr )
  {
    free(v8);
    sub_18003F2A0(aUnableToAlloca_1);
    return 0xFFFFFFFFLL;
  }
  v11 = 64;
  do
  {
LABEL_6:
    v12 = a4(a2, a3);
    i = v12;
    if ( v12 == -1 )
      goto LABEL_115;
    v14 = 0x100002600LL;
  }
  while ( v12 <= 0x20 && _bittest64(&v14, (unsigned __int8)v12) );
  switch ( v12 )
  {
    case '/':
    case '?':
      v46 = a4(a2, a3);
      if ( v46 != 62 )
      {
        sub_18003F2A0(
          "Expected '>' after '%c' for element %s, but got '%c'!",
          (unsigned int)i,
          *(const char **)(a1 + 48),
          v46);
        v18 = Block;
        goto LABEL_130;
      }
LABEL_115:
      free(v8);
      free(v10);
      return (unsigned int)i;
    case '<':
      sub_18003F2A0("Bare < in element %s!", *(const char **)(a1 + 48));
LABEL_125:
      v18 = Block;
      goto LABEL_130;
    case '>':
      goto LABEL_115;
    default:
      break;
  }
  *v8 = v12;
  v15 = v8 + 1;
  if ( v12 == 34 || v12 == 39 )
  {
    v16 = a4(a2, a3);
    if ( v16 != -1 )
    {
      while ( 1 )
      {
        if ( v16 == 38 )
        {
          v16 = sub_18003CA40(a1, a2, a3, a4);
          if ( v16 == -1 )
          {
LABEL_128:
            v18 = Block;
            goto LABEL_129;
          }
        }
        if ( v15 >= &Block[v4 - 4] )
        {
          if ( v4 >= 1024 )
            v4 += 1024;
          else
            v4 *= 2;
          v25 = (char *)realloc(Block, v4);
          if ( v25 == nullptr )
          {
            v18 = Block;
LABEL_117:
            free(v18);
            sub_18003F2A0("Unable to expand string buffer to %d bytes!", v4);
            goto LABEL_129;
          }
          v26 = v25 - Block;
          Block = v25;
          v15 += v26;
        }
        if ( v16 >= 128 )
        {
          if ( v16 >= 2048 )
          {
            if ( v16 >= 0x10000 )
            {
              *v15 = (v16 >> 18) | 0xF0;
              v15[1] = (v16 >> 12) & 0x3F | 0x80;
              v15[2] = (v16 >> 6) & 0x3F | 0x80;
              v27 = v16 & 0x3F | 0x80;
              v15 += 4;
            }
            else
            {
              *v15 = (v16 >> 12) | 0xE0;
              v15[1] = (v16 >> 6) & 0x3F | 0x80;
              v27 = v16 & 0x3F | 0x80;
              v15 += 3;
            }
            *(v15 - 1) = v27;
          }
          else
          {
            *v15 = (v16 >> 6) | 0xC0;
            v15 += 2;
            *(v15 - 1) = v16 & 0x3F | 0x80;
          }
        }
        else
        {
          *v15++ = v16;
        }
        if ( v16 != i )
        {
          v16 = a4(a2, a3);
          if ( v16 != -1 )
            continue;
        }
        break;
      }
    }
  }
  else
  {
    v16 = a4(a2, a3);
    if ( v16 != -1 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v16 <= 0x20 )
        {
          v17 = 0x100002600LL;
          if ( _bittest64(&v17, (unsigned __int8)v16) )
            break;
        }
        if ( (unsigned int)(v16 - 61) <= 2 || v16 == 47 )
          break;
        if ( v16 == 38 )
        {
          v16 = sub_18003CA40(a1, a2, a3, a4);
          if ( v16 == -1 )
            goto LABEL_128;
        }
        v18 = Block;
        if ( v15 >= &Block[v4 - 4] )
        {
          if ( v4 >= 1024 )
            v4 += 1024;
          else
            v4 *= 2;
          v19 = (char *)realloc(Block, v4);
          if ( v19 == nullptr )
            goto LABEL_117;
          Block = v19;
          v20 = v19 - v18;
          v18 = v19;
          v15 += v20;
        }
        if ( v16 >= 128 )
        {
          if ( v16 >= 2048 )
          {
            if ( v16 >= 0x10000 )
            {
              *v15 = (v16 >> 18) | 0xF0;
              v15[1] = (v16 >> 12) & 0x3F | 0x80;
              v24 = v16 >> 6;
              v22 = v16 & 0x3F | 0x80;
              v23 = v24 & 0x3F | 0x80;
              v15 += 4;
            }
            else
            {
              *v15 = (v16 >> 12) | 0xE0;
              v21 = v16 >> 6;
              v22 = v16 & 0x3F | 0x80;
              v23 = v21 & 0x3F | 0x80;
              v15 += 3;
            }
            *(v15 - 2) = v23;
            *(v15 - 1) = v22;
          }
          else
          {
            v15 += 2;
            *(v15 - 2) = (v16 >> 6) | 0xC0;
            *(v15 - 1) = v16 & 0x3F | 0x80;
          }
        }
        else
        {
          *v15++ = v16;
        }
        v16 = a4(a2, a3);
        if ( v16 == -1 )
          goto LABEL_58;
      }
    }
  }
  v18 = Block;
LABEL_58:
  *v15 = 0;
  if ( sub_180088D20(a1, v18) == 0 )
  {
    if ( v16 != -1 )
    {
      v28 = 0x100002600LL;
      do
      {
        if ( (unsigned int)v16 > 0x20 )
          break;
        if ( !_bittest64(&v28, (unsigned __int8)v16) )
          break;
        v16 = a4(a2, a3);
      }
      while ( v16 != -1 );
      v18 = Block;
    }
    if ( v16 != 61 )
    {
      sub_18003F2A0("Missing value for attribute '%s' in element %s!", v18, *(const char **)(a1 + 48));
      goto LABEL_129;
    }
    do
    {
      v29 = a4(a2, a3);
      if ( v29 == -1 )
      {
        sub_18003F2A0("Missing value for attribute '%s' in element %s!", v18, *(const char **)(a1 + 48));
        goto LABEL_129;
      }
      if ( v29 > 0x20 )
        break;
      v30 = 0x100002600LL;
    }
    while ( _bittest64(&v30, (unsigned __int8)v29) );
    if ( v29 == 39 || v29 == 34 )
    {
      v31 = v48;
      i = a4(a2, a3);
      if ( i != -1 )
      {
        while ( i != v29 )
        {
          if ( i == 38 )
          {
            i = sub_18003CA40(a1, a2, a3, a4);
            if ( i == -1 )
              goto LABEL_128;
          }
          if ( v31 >= &v48[v11 - 4] )
          {
            if ( v11 >= 1024 )
              v11 += 1024;
            else
              v11 *= 2;
            v39 = realloc(v48, v11);
            if ( v39 == nullptr )
            {
              v10 = v48;
LABEL_119:
              free(v10);
              sub_18003F2A0("Unable to expand string buffer to %d bytes!", v11);
              v18 = Block;
              goto LABEL_130;
            }
            v40 = v39 - v48;
            v48 = v39;
            v31 += v40;
          }
          if ( i >= 128 )
          {
            if ( i >= 2048 )
            {
              if ( i >= 0x10000 )
              {
                *v31 = (i >> 18) | 0xF0;
                v31[1] = (i >> 12) & 0x3F | 0x80;
                v44 = i >> 6;
                v42 = i & 0x3F | 0x80;
                v43 = v44 & 0x3F | 0x80;
                v31 += 4;
              }
              else
              {
                *v31 = (i >> 12) | 0xE0;
                v41 = i >> 6;
                v42 = i & 0x3F | 0x80;
                v43 = v41 & 0x3F | 0x80;
                v31 += 3;
              }
              *(v31 - 2) = v43;
              *(v31 - 1) = v42;
            }
            else
            {
              v31 += 2;
              *(v31 - 2) = (i >> 6) | 0xC0;
              *(v31 - 1) = i & 0x3F | 0x80;
            }
          }
          else
          {
            *v31++ = i;
          }
          i = a4(a2, a3);
          if ( i == -1 )
            break;
        }
      }
      v10 = v48;
    }
    else
    {
      *v48 = v29;
      v10 = v48;
      v31 = v48 + 1;
      for ( i = a4(a2, a3); i != -1; i = a4(a2, a3) )
      {
        if ( (unsigned int)i <= 0x3E )
        {
          v32 = 0x6000800100002600LL;
          if ( _bittest64(&v32, (unsigned __int8)i) )
            break;
        }
        if ( i == 38 )
        {
          i = sub_18003CA40(a1, a2, a3, a4);
          if ( i == -1 )
            goto LABEL_125;
        }
        if ( v31 >= &v10[v11 - 4] )
        {
          if ( v11 >= 1024 )
            v11 += 1024;
          else
            v11 *= 2;
          v33 = realloc(v10, v11);
          if ( v33 == nullptr )
            goto LABEL_119;
          v48 = v33;
          v34 = v33 - v10;
          v10 = v33;
          v31 += v34;
        }
        if ( i >= 128 )
        {
          if ( i >= 2048 )
          {
            if ( i >= 0x10000 )
            {
              *v31 = (i >> 18) | 0xF0;
              v31[1] = (i >> 12) & 0x3F | 0x80;
              v38 = i >> 6;
              v36 = i & 0x3F | 0x80;
              v37 = v38 & 0x3F | 0x80;
              v31 += 4;
            }
            else
            {
              *v31 = (i >> 12) | 0xE0;
              v35 = i >> 6;
              v36 = i & 0x3F | 0x80;
              v37 = v35 & 0x3F | 0x80;
              v31 += 3;
            }
            *(v31 - 2) = v37;
            *(v31 - 1) = v36;
          }
          else
          {
            v31 += 2;
            *(v31 - 2) = (i >> 6) | 0xC0;
            *(v31 - 1) = i & 0x3F | 0x80;
          }
        }
        else
        {
          *v31++ = i;
        }
      }
    }
    *v31 = 0;
    v8 = Block;
    sub_180088D90(a1, Block, v10);
    if ( i == 47 || i == 63 )
    {
      v45 = a4(a2, a3);
      if ( v45 != 62 )
      {
        sub_18003F2A0(
          "Expected '>' after '%c' for element %s, but got '%c'!",
          (unsigned int)i,
          *(const char **)(a1 + 48),
          v45);
        i = -1;
      }
    }
    else if ( i != 62 )
    {
      goto LABEL_6;
    }
    goto LABEL_115;
  }
LABEL_129:
  v10 = v48;
LABEL_130:
  free(v18);
  free(v10);
  return 0xFFFFFFFFLL;
}
