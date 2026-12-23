void __thiscall sub_10225AF0(_BYTE *this, int a2, int a3, int a4, int a5, size_t a6, int a7)
{
  _DWORD v7[6]; // [esp-18h] [ebp-10Ch] BYREF
  int v8; // [esp+0h] [ebp-F4h] BYREF
  size_t *v9[4]; // [esp+10h] [ebp-E4h] BYREF
  size_t **v10; // [esp+20h] [ebp-D4h]
  int v11; // [esp+24h] [ebp-D0h]
  size_t *v12[2]; // [esp+28h] [ebp-CCh] BYREF
  size_t *v13; // [esp+30h] [ebp-C4h]
  size_t Size; // [esp+34h] [ebp-C0h]
  size_t v15; // [esp+38h] [ebp-BCh]
  char *v16; // [esp+3Ch] [ebp-B8h]
  int v17; // [esp+40h] [ebp-B4h]
  size_t **v18; // [esp+44h] [ebp-B0h]
  size_t *v19; // [esp+48h] [ebp-ACh] BYREF
  int v20; // [esp+4Ch] [ebp-A8h]
  size_t **v22; // [esp+54h] [ebp-A0h]
  size_t **v23; // [esp+58h] [ebp-9Ch]
  int v25; // [esp+60h] [ebp-94h] BYREF
  int v26; // [esp+64h] [ebp-90h]
  _DWORD *v27; // [esp+68h] [ebp-8Ch]
  size_t v28; // [esp+6Ch] [ebp-88h]
  _BYTE *v29; // [esp+70h] [ebp-84h]
  size_t v30; // [esp+74h] [ebp-80h]
  BOOL v31; // [esp+78h] [ebp-7Ch]
  size_t *v32; // [esp+7Ch] [ebp-78h]
  int v36; // [esp+8Ch] [ebp-68h]
  _BYTE v37[3]; // [esp+91h] [ebp-63h] BYREF
  _BYTE *v38; // [esp+94h] [ebp-60h]
  _DWORD v39[6]; // [esp+98h] [ebp-5Ch] BYREF
  _DWORD v40[6]; // [esp+B0h] [ebp-44h] BYREF
  void *Src[4]; // [esp+C8h] [ebp-2Ch] BYREF
  int v42; // [esp+D8h] [ebp-1Ch]
  int *v43; // [esp+E4h] [ebp-10h]
  int v44; // [esp+F0h] [ebp-4h]

  v43 = &v8;
  v38 = this;
  v36 = 0;
  v44 = 1;
  *(this + 168) = 0;
  sub_10211590(Src, v37[1]);
  sub_10218B60(Src);
  LOBYTE(v44) = 2;
  sub_10217C00((int)&a2);
  v30 = a6;
  if ( a6 <= 4 )
  {
    v13 = (size_t *)strlen("a=");
    v12[1] = v13;
    std::string::assign(Src, (void *)"a=", (size_t)v13);
  }
  else
  {
    v28 = a6;
    v9[2] = (size_t *)&a2;
    v29 = v37;
    sub_10213270(v40, (int)&a2, 4, a6, (int)v37);
    v36 |= 1u;
    v27 = v40;
    sub_10204270((int)Src, (int)v40);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v40);
    sub_10213610((void **)v38 + 30, Src);
    v32 = nullptr;
    v9[1] = (size_t *)(v38 + 24);
    v26 = *((_DWORD *)v38 + 7);
    v25 = v26;
    v10 = (size_t **)&v25;
    v11 = *((_DWORD *)v38 + 6);
    sub_10213050(v12, v11, (int)(v38 + 24));
    v23 = v12;
    v22 = sub_1021C230(v9, v12[0], *v10, (const void **)Src);
    v32 = *v22;
    v20 = *((_DWORD *)v38 + 7);
    sub_10213050(&v19, v20, (int)(v38 + 24));
    v18 = &v19;
    v31 = v32 == v19;
    v37[2] = v32 == v19;
    if ( v32 == v19 )
    {
      sub_10212C40((int *)v38 + 6, Src);
      v17 = v42;
      if ( v42 != 0 )
      {
        v16 = sub_10203FF0((char *)v39, "a=", Src);
        sub_10204270((int)Src, (int)v16);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v39);
      }
      else
      {
        v15 = strlen("a=");
        Size = v15;
        std::string::assign(Src, (void *)"a=", v15);
      }
    }
    else
    {
      v38[168] = 1;
    }
  }
  v9[3] = v7;
  sub_101F8270(v7, Src);
  sub_10225830((size_t *)v38 + 24, (char *)v7[0], v7[1], v7[2], v7[3], v7[4], v7[5]);
  LOBYTE(v44) = 1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  v44 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
}
