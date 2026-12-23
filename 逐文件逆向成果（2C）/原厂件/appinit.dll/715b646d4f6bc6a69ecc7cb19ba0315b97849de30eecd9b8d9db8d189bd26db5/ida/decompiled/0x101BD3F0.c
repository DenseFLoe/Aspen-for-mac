void __cdecl sub_101BD3F0(
        int a1,
        int a2,
        unsigned int a3,
        int a4,
        _OWORD *a5,
        int a6,
        int a7,
        void (__cdecl *a8)(_OWORD *, _OWORD *, int))
{
  unsigned int v8; // ecx
  _OWORD *v9; // ebx
  int v10; // esi
  unsigned __int8 v11; // al
  char v12; // dl
  char v13; // dl
  int i; // ebp
  unsigned __int8 v15; // ah
  unsigned __int8 v16; // bl
  char v17; // cl
  char v18; // [esp+3h] [ebp-45h]
  unsigned int v19; // [esp+4h] [ebp-44h]
  char *v20; // [esp+18h] [ebp-30h]
  char v21; // [esp+1Ch] [ebp-2Ch]
  unsigned int v22; // [esp+20h] [ebp-28h]
  _QWORD v23[2]; // [esp+24h] [ebp-24h] BYREF
  char v24; // [esp+34h] [ebp-14h]

  v8 = 0;
  v19 = 0;
  if ( a3 != 0 )
  {
    v9 = a5;
    v10 = (char *)a5 - ((char *)v23 + 1);
    v20 = (char *)a5 + 2;
    do
    {
      v22 = v8 >> 3;
      v11 = *(_BYTE *)((v8 >> 3) + a1);
      *(_OWORD *)v23 = *v9;
      v21 = 7 - (v8 & 7);
      v18 = ((unsigned __int8)(1 << v21) & v11) != 0 ? 0x80 : 0;
      a8(v9, v9, a4);
      if ( a7 != 0 )
      {
        v12 = v18 ^ *(_BYTE *)v9;
        v24 = v12;
      }
      else
      {
        v13 = *(_BYTE *)v9;
        v24 = v18;
        v12 = v18 ^ v13;
      }
      for ( i = 0; i < 16; i += 4 )
      {
        v15 = *((_BYTE *)v23 + i + 1);
        v16 = *((_BYTE *)v23 + i + 2);
        *((_BYTE *)v23 + i + v10 + 1) = (v15 >> 7) | (2 * *((_BYTE *)v23 + i + v10 + (char *)v23 - (char *)a5 + 1));
        v10 = (char *)a5 - ((char *)v23 + 1);
        *((_BYTE *)a5 + i + 1) = (2 * v15) | (v16 >> 7);
        v17 = 2 * *((_BYTE *)v23 + i + 3);
        v20[i] = (2 * v16) | (*((_BYTE *)v23 + i + 3) >> 7);
        v20[i + 1] = v17 | (*((_BYTE *)v23 + i + 4) >> 7);
      }
      *(_BYTE *)(v22 + a2) = *(_BYTE *)(v22 + a2) & ~(1 << v21) | ((unsigned __int8)(v12 & 0x80) >> (v19 & 7));
      v9 = a5;
      v8 = v19 + 1;
      v19 = v8;
    }
    while ( v8 < a3 );
  }
}
