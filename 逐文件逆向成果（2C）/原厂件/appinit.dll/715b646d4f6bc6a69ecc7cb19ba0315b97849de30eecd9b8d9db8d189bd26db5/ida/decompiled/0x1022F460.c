char __thiscall sub_1022F460(void *this, int a2, _DWORD *a3)
{
  int v3; // eax
  _DWORD v5[3]; // [esp-14h] [ebp-9Ch] BYREF
  void **v6; // [esp-8h] [ebp-90h]
  int v7; // [esp-4h] [ebp-8Ch]
  int v8; // [esp+4h] [ebp-84h] BYREF
  int v9; // [esp+8h] [ebp-80h]
  int v10; // [esp+Ch] [ebp-7Ch]
  _BYTE v11[8]; // [esp+10h] [ebp-78h] BYREF
  _DWORD *v12; // [esp+18h] [ebp-70h]
  void *v13; // [esp+1Ch] [ebp-6Ch]
  void *Block; // [esp+20h] [ebp-68h]
  _DWORD *v15; // [esp+24h] [ebp-64h]
  _DWORD *v16; // [esp+28h] [ebp-60h]
  int v17; // [esp+2Ch] [ebp-5Ch]
  int *v18; // [esp+30h] [ebp-58h]
  unsigned int v19; // [esp+34h] [ebp-54h]
  int v20; // [esp+38h] [ebp-50h]
  int v21; // [esp+3Ch] [ebp-4Ch]
  int *v22; // [esp+40h] [ebp-48h]
  int v23; // [esp+44h] [ebp-44h]
  int v24; // [esp+48h] [ebp-40h]
  int v25; // [esp+4Ch] [ebp-3Ch]
  int *v26; // [esp+50h] [ebp-38h]
  int v27; // [esp+54h] [ebp-34h] BYREF
  size_t Size; // [esp+58h] [ebp-30h] BYREF
  _DWORD v29[2]; // [esp+5Ch] [ebp-2Ch] BYREF
  void *v30; // [esp+64h] [ebp-24h] BYREF
  void *Src[3]; // [esp+68h] [ebp-20h] BYREF
  unsigned int i; // [esp+74h] [ebp-14h]
  char v33; // [esp+7Ah] [ebp-Eh]
  char v34; // [esp+7Bh] [ebp-Dh]
  int v35; // [esp+84h] [ebp-4h]

  Src[1] = this;
  v34 = 0;
  sub_1021BB70(a3);
  v29[1] = a2;
  v23 = (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 24;
  if ( v23 != 0 )
  {
    v30 = nullptr;
    v29[0] = 0;
    v7 = (int)v29;
    v6 = &v30;
    v12 = v5;
    sub_10224F30(v5, (char **)a2);
    v33 = sub_1022EEE0(1, (char *)v5[0], (char *)v5[1], v5[2], v6, (_DWORD *)v7);
    if ( v33 != 0 )
    {
      Src[0] = nullptr;
      Size = 0;
      if ( (unsigned __int8)sub_1022F6C0(v30, v29[0], Src, &Size) != 0 )
      {
        v22 = &v8;
        Src[2] = &v8;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v35 = 0;
        v27 = 0;
        if ( sub_1022ECA0(Src[0], Size, &v8, &v27) != 0 && v27 == 4097 )
        {
          v26 = &v8;
          v21 = (v9 - v8) / 24;
          v25 = a2;
          v20 = (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 24;
          if ( v21 == v20 )
          {
            for ( i = 0; ; ++i )
            {
              v24 = a2;
              v19 = (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) / 24;
              if ( i >= v19 )
                break;
              v18 = &v8;
              v16 = (_DWORD *)(v8 + 24 * i);
              v17 = a2;
              v15 = (_DWORD *)(*(_DWORD *)a2 + 24 * i);
              v7 = (int)v16;
              v3 = sub_1022EA30(a3, (int)v11, v15);
              sub_10213610((void **)(*(_DWORD *)v3 + 40), (void **)v7);
            }
            v34 = 1;
          }
        }
        Block = Src[0];
        v7 = 1;
        operator delete(Src[0]);
        v35 = -1;
        sub_101F9610(&v8);
      }
      v13 = v30;
      v7 = 1;
      operator delete(v30);
    }
  }
  return v34;
}
