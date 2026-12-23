int __cdecl sub_10085993(int a1, int a2, int a3, __int64 a4, int a5, char a6, int a7, int a8)
{
  unsigned int v8; // ebx
  int v9; // ebp
  int result; // eax
  __int64 v11; // kr00_8
  int v12; // esi
  int v13; // ebp
  _DWORD *v14; // esi
  _DWORD *i; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // [esp+14h] [ebp-3Ch]
  int v19; // [esp+18h] [ebp-38h]
  unsigned int v20; // [esp+1Ch] [ebp-34h]
  int v21; // [esp+20h] [ebp-30h]
  __int64 v22; // [esp+28h] [ebp-28h] BYREF
  char Src[32]; // [esp+30h] [ebp-20h] BYREF
  int v24; // [esp+70h] [ebp+20h]
  int v25; // [esp+70h] [ebp+20h]

  v8 = 0;
  memset(Src, 0, sizeof(Src));
  v9 = (int)*(&dword_1054F360 + a1);
  v18 = v9;
  v20 = sub_1003F77F(a1);
  v19 = sub_10044715(a1);
  v21 = *(_DWORD *)(a3 + 96);
  result = 1;
  v11 = a4;
  if ( a7 != 0 )
  {
    if ( a7 != 1 )
      return result;
  }
  else
  {
    if ( (a6 & 1) == 0 )
    {
      v25 = 0;
      goto LABEL_16;
    }
    v12 = *(_DWORD *)(a3 + 104);
    v24 = *(_DWORD *)(a3 + 68);
    if ( v24 != 0 )
    {
      if ( sub_10049C5E(a1, 0, v12) != 0
        || sub_1004ABFC(a1, 0, v12) != 0
        || sub_10049C5E(a1, v24, a5 - v12) != 0
        || sub_1004ABFC(a1, v24, a5 - v12) != 0 )
      {
        return 1;
      }
    }
    else if ( sub_10049C5E(a1, 0, v12) != 0 || sub_1004ABFC(a1, 0, v12) != 0 )
    {
      return 1;
    }
  }
  v25 = 1;
LABEL_16:
  if ( (a6 & 1) != 0 && a8 == 0 )
  {
    a8 = 1;
    if ( sub_10001000(&v22) != 0 )
    {
      sub_100149D8(4, off_10408BD0[0], 447, (const char *)0x15);
      return 1;
    }
    v11 = v22;
  }
  v13 = *(_DWORD *)(v9 + 8080);
  v14 = sub_10014645(0x40u);
  if ( v14 == nullptr )
  {
    sub_100149D8(4, off_10408BD0[0], 456, (const char *)0x12);
    return 1;
  }
  *v14 = a3;
  *(_QWORD *)(a3 + 48) = v11;
  v14[3] = a2;
  v14[1] = v19;
  v14[5] = v25;
  v14[2] = 1;
  v14[4] = 0;
  v14[6] = a8;
  if ( (a6 & 8) != 0 )
  {
    sub_10085BE8(a1, a3, Src);
    sub_100029F6(v14 + 7, Src, 32);
  }
  v14[15] = v13;
  *(_DWORD *)(v18 + 8080) = v14;
  for ( i = (_DWORD *)v14[15]; i != nullptr; i = (_DWORD *)i[15] )
  {
    if ( v8 >= v20 )
      break;
    v16 = *i;
    if ( *(_QWORD *)(*i + 48) == a4 && *(_DWORD *)(v16 + 96) == v21 )
    {
      v17 = i[3];
      if ( v17 == a2 && *(_DWORD *)(v16 + 72) == a5 )
      {
        i[3] = v17 + 1;
        i[5] = v25;
        i[6] = a8;
        *(_QWORD *)(v16 + 48) = v11;
        ++v8;
      }
    }
  }
  ++v14[3];
  return 0;
}
