__int16 __stdcall sub_1009A3F0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  _BYTE *v9; // eax
  _BYTE *v10; // edi
  _BYTE v12[176]; // [esp+8h] [ebp-C4h] BYREF
  __int128 v13; // [esp+B8h] [ebp-14h] BYREF

  v9 = (_BYTE *)sub_10097470(a1);
  v10 = v9;
  if ( a2 != 0 )
  {
    sub_100B8A60(a2, &v13);
    for ( ; dword_10525190 == 0; dword_10525190 = sub_100B8300(dword_10525194) )
    {
      dword_1052519C = sub_100B8300(0);
      dword_10525198 = sub_100B8300(dword_1052519C);
      dword_10525194 = sub_100B8300(dword_10525198);
    }
    sub_100B7E70(v12, &dword_10525190);
    *(_OWORD *)(v10 + 8) = v13;
    sub_100B8100(v12, v10 + 8);
    sub_100B7E70(v12, v10 + 24);
    *v10 |= 4u;
  }
  else
  {
    *v9 &= ~4u;
  }
  return 0;
}
