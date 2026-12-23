__int64 __fastcall sub_180222F80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r14d
  int v6; // ebx
  char *v7; // rcx
  char v8; // al
  int v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  void *v23; // rcx
  char *v24; // rcx
  unsigned int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  void *v29; // rcx
  int *v30; // r8
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // rsi
  int v34; // eax
  _DWORD *v35; // rdi

  v5 = a1;
  if ( a3 == 0 || a2 == 0 )
    return 34;
  sub_1802161F0(a1, a2);
  v6 = 7;
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      *(_DWORD *)(a2 + 4756) = 6;
      break;
    case 2:
      *(_DWORD *)(a2 + 4756) = 7;
      break;
    case 3:
      *(_DWORD *)(a2 + 4756) = 8;
      break;
    case 4:
      *(_DWORD *)(a2 + 4756) = 9;
      break;
    case 5:
      *(_DWORD *)(a2 + 4756) = 11;
      break;
    default:
      break;
  }
  *(_DWORD *)(a2 + 4720) = 2;
  *(_DWORD *)a2 = 2;
  *(_DWORD *)(a2 + 4752) = *(_DWORD *)(a3 + 4);
  sprintf((char *const)(a2 + 148), "%02ld", *(_DWORD *)(a3 + 12));
  v7 = (char *)(a3 + 296);
  do
  {
    v8 = *v7++;
    v7[a2 + 2591 - (a3 + 296) - 1] = v8;
  }
  while ( v8 != 0 );
  *(_DWORD *)(a2 + 1176) = 1;
  v9 = 0;
  switch ( *(_DWORD *)a3 )
  {
    case 0:
      v6 = 0;
      break;
    case 1:
      break;
    default:
      v6 = 1;
      break;
  }
  *(_DWORD *)(a2 + 1180) = v6 - 1;
  v10 = sub_1802229A0(*(_DWORD *)a3);
  *(_DWORD *)(a2 + 144) = 1;
  *(_DWORD *)(a2 + 1184) = v10;
  v11 = *(_DWORD *)(a3 + 812);
  *(_DWORD *)(a2 + 4772) = v11;
  if ( v11 == 1 )
    *(_DWORD *)(a2 + 4768) = *(_DWORD *)(a3 + 808);
  else
    *(_DWORD *)(a2 + 4768) = 1;
  v12 = *(_DWORD *)(a3 + 8);
  switch ( v12 )
  {
    case 11:
      *(_DWORD *)(a2 + 4752) = 106;
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      v13 = (void *)(a2 + 1584);
      *(_DWORD *)(a2 + 108) = *(_DWORD *)(a3 + 20);
      if ( *(int *)a3 >= 5 )
        sub_18019E450(v13, (_BYTE *)(a3 + 816), 17);
      else
        sprintf((char *const)v13, "%lx", *(_DWORD *)(a3 + 24));
      *(_DWORD *)(a2 + 1580) = 1;
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
      v14 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 == 1 )
      {
        v15 = 899200713;
      }
      else if ( v14 == 2 )
      {
        v15 = 915128999;
      }
      else if ( v14 == 3 )
      {
        v15 = 1041359399;
      }
      else
      {
        v15 = 1072895399;
      }
      v16 = 86400 * *(_DWORD *)(a3 + 36) + (__int64)v15;
      sub_180224190(v16, a2);
      sub_180224260(v16 - 86400, a2);
      goto LABEL_91;
    case 17:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      *(_DWORD *)(a2 + 1580) = 1;
      v17 = (void *)(a2 + 1584);
      *(_DWORD *)(a2 + 108) = *(_DWORD *)(a3 + 20);
      if ( *(int *)a3 >= 5 )
        sub_18019E450(v17, (_BYTE *)(a3 + 816), 17);
      else
        sprintf((char *const)v17, "%lx", *(_DWORD *)(a3 + 24));
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
      *(_DWORD *)(a2 + 1196) = 2500;
      goto LABEL_91;
    case 14:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      *(_DWORD *)(a2 + 1580) = 1;
      v18 = (void *)(a2 + 1584);
      *(_DWORD *)(a2 + 108) = *(_DWORD *)(a3 + 20);
      if ( *(int *)a3 >= 5 )
        sub_18019E450(v18, (_BYTE *)(a3 + 816), 17);
      else
        sprintf((char *const)v18, "%lx", *(_DWORD *)(a3 + 24));
      goto LABEL_44;
    case 12:
      *(_DWORD *)(a2 + 136) = 1;
LABEL_44:
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
      goto LABEL_52;
    case 13:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4708) = 1;
      break;
    case 18:
      *(_DWORD *)(a2 + 4708) = 1;
      *(_DWORD *)(a2 + 1704) = 1;
      break;
    default:
      switch ( v12 )
      {
        case 19:
          *(_DWORD *)(a2 + 1704) = 1;
LABEL_52:
          v19 = 86400 * *(_DWORD *)(a3 + 36);
          v20 = *(_DWORD *)a3;
          if ( *(_DWORD *)a3 == 1 )
          {
            sub_180224190(v19 + 899200713, a2);
          }
          else if ( v20 == 2 )
          {
            sub_180224190(v19 + 915128999, a2);
          }
          else if ( v20 == 3 )
          {
            sub_180224190(v19 + 1041359399, a2);
          }
          else
          {
            sub_180224190(v19 + 1072895399, a2);
          }
          goto LABEL_91;
        case 21:
          v21 = *(_DWORD *)(a3 + 44);
          *(_DWORD *)(a2 + 1704) = v21;
          if ( *(_DWORD *)(a3 + 812) == 0 )
          {
            if ( v21 == 127 )
            {
              *(_DWORD *)(a2 + 1704) = 2097150;
            }
            else
            {
              v22 = v21;
              if ( v21 > 0x7E )
                v22 = 126;
              *(_DWORD *)(a2 + 1704) = v22;
            }
          }
          *(_DWORD *)(a2 + 1196) = 2500;
          *(_DWORD *)(a2 + 8) = 0;
          *(_DWORD *)(a2 + 20) = *(_DWORD *)(a3 + 20);
          v23 = (void *)(a2 + 1204);
          if ( *(int *)a3 >= 5 )
            sub_18019E450(v23, (_BYTE *)(a3 + 816), 17);
          else
            sprintf((char *const)v23, "%lx", *(_DWORD *)(a3 + 24));
          v24 = (char *)(a2 + 1221);
          *(_DWORD *)(a2 + 24) = *(_DWORD *)(a3 + 20);
          if ( *(int *)a3 < 5 )
          {
            sprintf(v24, "%lx", *(_DWORD *)(a3 + 24));
            goto LABEL_91;
          }
          break;
        case 22:
          v25 = *(_DWORD *)(a3 + 44);
          *(_DWORD *)(a2 + 1704) = v25;
          if ( *(_DWORD *)(a3 + 812) == 0 )
          {
            if ( v25 == 127 )
            {
              *(_DWORD *)(a2 + 1704) = 2097150;
            }
            else
            {
              v26 = v25;
              if ( v25 > 0x7E )
                v26 = 126;
              *(_DWORD *)(a2 + 1704) = v26;
            }
          }
          v27 = *(_DWORD *)a3;
          if ( *(_DWORD *)a3 == 1 )
          {
            v28 = 899200713;
          }
          else if ( v27 == 2 )
          {
            v28 = 915128999;
          }
          else if ( v27 == 3 )
          {
            v28 = 1041359399;
          }
          else
          {
            v28 = 1072895399;
          }
          sub_180224190(86400 * *(_DWORD *)(a3 + 36) + (__int64)v28, a2);
          *(_DWORD *)(a2 + 8) = 0;
          *(_DWORD *)(a2 + 20) = *(_DWORD *)(a3 + 20);
          v29 = (void *)(a2 + 1204);
          if ( *(int *)a3 >= 5 )
            sub_18019E450(v29, (_BYTE *)(a3 + 816), 17);
          else
            sprintf((char *const)v29, "%lx", *(_DWORD *)(a3 + 24));
          v24 = (char *)(a2 + 1221);
          *(_DWORD *)(a2 + 24) = *(_DWORD *)(a3 + 20);
          if ( *(int *)a3 < 5 )
          {
            sprintf(v24, "%lx", *(_DWORD *)(a3 + 24));
            goto LABEL_91;
          }
          break;
        default:
          goto LABEL_91;
      }
      sub_18019E450(v24, (_BYTE *)(a3 + 816), 17);
      goto LABEL_91;
  }
  *(_DWORD *)(a2 + 4712) = *(_DWORD *)(a3 + 28);
  sub_180223ED0(v5, a2, *(unsigned int *)(a3 + 32));
LABEL_91:
  if ( *(_DWORD *)(a3 + 812) == 1 )
  {
    v30 = (int *)(a3 + 808);
    v31 = 0;
    if ( *(int *)(a3 + 808) > 0 )
    {
      v32 = a2 + 1704;
      v33 = a3 - a2;
      do
      {
        v34 = *(_DWORD *)(v33 + v32 - 1660);
        ++v31;
        v32 += 4;
        *(_DWORD *)(v32 - 4) = v34;
      }
      while ( v31 < *v30 );
    }
    if ( *v30 > 0 )
    {
      v35 = (_DWORD *)(a2 + 1704);
      do
      {
        if ( *v35 == 127 )
        {
          *v35 = 2097150;
        }
        else if ( *v35 > 0x7Eu )
        {
          *v35 = 126;
        }
        ++v9;
        ++v35;
      }
      while ( v9 < *v30 );
    }
  }
  return 0;
}
