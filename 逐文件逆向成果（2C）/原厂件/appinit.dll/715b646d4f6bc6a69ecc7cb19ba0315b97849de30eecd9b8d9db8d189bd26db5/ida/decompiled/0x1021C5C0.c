char __cdecl sub_1021C5C0(_DWORD *a1)
{
  _DWORD *v2; // [esp+10h] [ebp-2Ch]
  char v3; // [esp+1Fh] [ebp-1Dh]
  _DWORD v4[6]; // [esp+20h] [ebp-1Ch] BYREF

  v3 = 0;
  if ( sub_1021B3D0((int)dword_1040FF88) )
  {
    *a1 = 30;
  }
  else
  {
    sub_1021B1D0(dword_1040FF88, v4, (int)&unk_1040FCDC);
    if ( v4[4] != 0 )
    {
      v2 = v4;
      if ( v4[5] >= 0x10u )
        v2 = (_DWORD *)v4[0];
      *a1 = unknown_libname_126(v2);
      v3 = 1;
    }
    else
    {
      *a1 = 30;
    }
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  }
  return v3;
}
