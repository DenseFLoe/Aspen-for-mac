char *__cdecl sub_101A8BF0(_DWORD *a1)
{
  _DWORD *v1; // esi
  int *v2; // ebp
  void *v3; // edi
  BOOL v4; // ebx
  int v5; // eax
  char *v6; // eax
  _DWORD *v8; // eax
  unsigned int v9; // eax
  char *v10; // eax
  int *v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  void *v14; // eax
  int v15; // eax
  int v16; // eax
  size_t Size; // [esp+10h] [ebp-24h]
  char *Src; // [esp+14h] [ebp-20h]
  int v19; // [esp+18h] [ebp-1Ch]
  int v20; // [esp+1Ch] [ebp-18h]
  char *Block; // [esp+20h] [ebp-14h]
  char v22; // [esp+24h] [ebp-10h] BYREF

  v1 = a1;
  v2 = (int *)a1[1];
  v3 = nullptr;
  Src = nullptr;
  Size = 0;
  v20 = 0;
  v19 = 0;
  v4 = a1[3] != 0;
  v5 = sub_101D92D0();
  v6 = (char *)sub_101487A0(v5);
  Block = v6;
  if ( v6 == nullptr )
  {
    sub_100F7360(46, 120, 65, (int)"crypto\\cms\\cms_enc.c", 41);
    return nullptr;
  }
  sub_10148200(v6, 129, 0, (int)&a1);
  if ( v4 )
  {
    v8 = (_DWORD *)v1[3];
    if ( v1[4] != 0 )
      v1[3] = 0;
  }
  else
  {
    v9 = sub_10142F80(*v2);
    v10 = sub_10142EE0(v9);
    v8 = (_DWORD *)sub_101438F0((int)v10);
    if ( v8 == nullptr )
    {
      sub_100F7360(46, 120, 148, (int)"crypto\\cms\\cms_enc.c", 58);
      goto LABEL_44;
    }
  }
  if ( sub_101675B0((void **)a1, v8, nullptr, 0, nullptr, v4) > 0 )
  {
    if ( v4 )
    {
      v11 = (int *)sub_100F5B70((int)a1);
      v12 = sub_10142220(v11);
      *v2 = (int)sub_10142E50(v12);
      if ( sub_10141F80((int)a1) > 0 )
      {
        if ( sub_1016D5C0() <= 0 )
          goto LABEL_44;
        Src = &v22;
      }
    }
    else if ( sub_10142000((int)a1, v2[1]) <= 0 )
    {
      sub_100F7360(46, 120, 102, (int)"crypto\\cms\\cms_enc.c", 81);
      goto LABEL_44;
    }
    v13 = sub_10141FA0((int)a1);
    Size = v13;
    if ( !v4 || v1[4] == 0 )
    {
      v14 = sub_100F45E0(v13);
      v3 = v14;
      if ( v14 == nullptr )
      {
        sub_100F7360(46, 120, 65, (int)"crypto\\cms\\cms_enc.c", 89);
        goto LABEL_44;
      }
      if ( sub_10167450(a1, (int)v14) <= 0 )
        goto LABEL_44;
      v13 = Size;
    }
    if ( v1[4] == 0 )
    {
      v1[4] = v3;
      v3 = nullptr;
      v1[5] = v13;
      if ( v4 )
        v19 = 1;
      else
        sub_100F6CB0();
    }
    if ( v1[5] != Size && sub_10167500(a1, v1[5]) <= 0 )
    {
      if ( v4 || v1[6] != 0 )
      {
        sub_100F7360(46, 120, 118, (int)"crypto\\cms\\cms_enc.c", 116);
        v15 = 0;
        goto LABEL_42;
      }
      sub_100F46D0((void *)v1[4], v1[5]);
      v1[4] = v3;
      v1[5] = Size;
      v3 = nullptr;
      sub_100F6CB0();
    }
    if ( sub_101675B0((void **)a1, nullptr, nullptr, v1[4], Src, v4) > 0 )
    {
      if ( v4 )
      {
        v16 = sub_101572F0();
        v2[1] = v16;
        if ( v16 == 0 )
        {
          sub_100F7360(46, 120, 65, (int)"crypto\\cms\\cms_enc.c", 137);
          v15 = 0;
          goto LABEL_42;
        }
        if ( sub_10142110((int)a1, v16) <= 0 )
        {
          sub_100F7360(46, 120, 102, (int)"crypto\\cms\\cms_enc.c", 142);
          v15 = 0;
          goto LABEL_42;
        }
        if ( *(_DWORD *)v2[1] == -1 )
        {
          sub_101572D0(v2[1]);
          v2[1] = 0;
        }
      }
      v15 = 1;
      v20 = 1;
      goto LABEL_42;
    }
    sub_100F7360(46, 120, 101, (int)"crypto\\cms\\cms_enc.c", 131);
    v15 = 0;
LABEL_42:
    if ( v19 != 0 && v15 != 0 )
      goto LABEL_45;
    goto LABEL_44;
  }
  sub_100F7360(46, 120, 101, (int)"crypto\\cms\\cms_enc.c", 65);
LABEL_44:
  sub_100F46D0((void *)v1[4], v1[5]);
  v1[4] = 0;
LABEL_45:
  sub_100F46D0(v3, Size);
  if ( v20 != 0 )
    return Block;
  sub_10148310(Block);
  return nullptr;
}
