int __cdecl sub_1018D6A0(void **a1, int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  int v7; // ebp
  int v8; // esi
  int v9; // edi
  unsigned __int64 v11; // [esp+Ch] [ebp-60h] BYREF
  unsigned __int64 v12; // [esp+14h] [ebp-58h] BYREF
  unsigned __int64 v13; // [esp+1Ch] [ebp-50h] BYREF
  _DWORD v14[2]; // [esp+24h] [ebp-48h] BYREF
  int v15[16]; // [esp+2Ch] [ebp-40h] BYREF

  v7 = 0;
  LOBYTE(v8) = 0;
  if ( sub_100F5B70((int)a1) != 0 )
  {
    v8 = sub_1015ABF0((int)&unk_10391F24, a4);
    if ( v8 != 0 )
    {
      v9 = sub_10141FA0((int)a1);
      if ( *(_DWORD *)(v8 + 16) == 0 || sub_10189BA0((int)v14, *(_DWORD *)(v8 + 16)) != 0 && v14[0] == v9 && v14[1] == 0 )
      {
        if ( sub_10189BA0((int)&v13, *(_DWORD *)(v8 + 4)) != 0
          && sub_10189BA0((int)&v12, *(_DWORD *)(v8 + 8)) != 0
          && sub_10189BA0((int)&v11, *(_DWORD *)(v8 + 12)) != 0
          && sub_1017F8C0(0, 0, 0, 0, v13, v12, v11, 0, nullptr, 0) != 0 )
        {
          if ( sub_1017F8C0(a2, a3, *(_DWORD *)(*(_DWORD *)v8 + 8), **(_DWORD **)v8, v13, v12, v11, 0, v15, v9) != 0 )
            v7 = sub_101675B0(a1, nullptr, nullptr, (int)v15, nullptr, a7);
        }
        else
        {
          sub_100F7360(6, 180, 171, (int)"crypto\\asn1\\p5_scrypt.c", 256);
        }
      }
      else
      {
        sub_100F7360(6, 180, 123, (int)"crypto\\asn1\\p5_scrypt.c", 246);
      }
      if ( v9 != 0 )
        sub_10141B90(v15, v9);
    }
    else
    {
      sub_100F7360(6, 180, 114, (int)"crypto\\asn1\\p5_scrypt.c", 233);
    }
  }
  else
  {
    sub_100F7360(6, 180, 131, (int)"crypto\\asn1\\p5_scrypt.c", 224);
  }
  sub_101582E0(v8, (int)&unk_10391F24);
  return v7;
}
