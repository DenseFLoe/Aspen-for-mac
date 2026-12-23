int __cdecl sub_10236800(int a1)
{
  unsigned __int64 v2; // rdi
  char *v3; // esi
  unsigned __int8 v4; // al
  char *v5; // ecx
  int v6; // edi
  __int16 v7; // ax
  int v8[41]; // [esp+0h] [ebp-188h] BYREF
  _BYTE v9[164]; // [esp+A4h] [ebp-E4h] BYREF
  _BYTE v10[44]; // [esp+148h] [ebp-40h] BYREF
  _BYTE v11[20]; // [esp+174h] [ebp-14h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9E38);
  if ( byte_103D7378 != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", &unk_102D9D64);
    return 5;
  }
  else if ( WaitForSingleObject(dword_10412E78, 0) == 258 )
  {
    return 6;
  }
  else
  {
    byte_103D7378 = 1;
    v2 = __PAIR64__(qword_103D7478, *(&qword_103D7478 + 1));
    if ( byte_103D7430 != 0 )
    {
      sub_1023B310(v10, 22, "(ewi", *(_QWORD *)&qword_103D7478);
      if ( byte_103D7430 != 0 )
      {
        sub_1023D330(0, "x", &unk_102D9E60);
        if ( byte_103D7430 != 0 )
          sub_1023D390(0, "x", v10);
      }
    }
    if ( v2 != 0 )
    {
      qmemcpy(v9, (const void *)sub_102372C0(v8, 1), sizeof(v9));
      byte_103D7378 = 0;
      ReleaseMutex(dword_10412E78);
      v3 = (char *)sub_102476F0(1, v9, a1);
      sub_1023E010(v9);
      if ( v3 != nullptr )
      {
        v4 = sub_1024CD30(1, v3);
        v5 = v3;
        v6 = v4;
        do
        {
          v7 = *(_WORD *)v5;
          v5 += 2;
        }
        while ( v7 != 0 );
        memset(v3, 0, 2 * ((v5 - (v3 + 2)) >> 1));
        free(v3);
        if ( byte_103D7430 != 0 )
        {
          sub_102457B0(v11, 9, L"%d", v6);
          if ( byte_103D7430 != 0 )
          {
            sub_1023D330(0, "x", "^lui)ihzna}!");
            if ( byte_103D7430 != 0 )
              sub_1023D390(0, "x", v11);
          }
        }
        return 2 * (v6 == 0) + 1;
      }
      else
      {
        if ( byte_103D7430 != 0 )
          sub_1023D330(1, "x", "Nhky|ih)hy{rcn;dz;hdkyp5");
        return 2;
      }
    }
    else
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(1, "x", &unk_102D9E74);
      byte_103D7378 = 0;
      return 4;
    }
  }
}
