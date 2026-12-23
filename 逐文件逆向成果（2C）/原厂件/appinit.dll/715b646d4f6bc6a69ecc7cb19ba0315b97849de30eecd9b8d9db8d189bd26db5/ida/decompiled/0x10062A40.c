int __cdecl sub_10062A40(char a1, _BYTE *a2)
{
  int result; // eax
  char v3; // cl
  char v4; // dl
  char v5; // cl
  char v6; // dl
  char v7; // cl
  char v8; // dl
  char v9; // cl
  char v10; // dl
  char v11; // cl
  _BYTE v12[4]; // [esp+0h] [ebp-28h] BYREF
  _BYTE v13[4]; // [esp+4h] [ebp-24h] BYREF
  _BYTE v14[4]; // [esp+8h] [ebp-20h] BYREF
  _BYTE v15[4]; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v16[4]; // [esp+10h] [ebp-18h] BYREF
  _BYTE v17[4]; // [esp+14h] [ebp-14h] BYREF
  _BYTE v18[4]; // [esp+18h] [ebp-10h] BYREF
  _BYTE v19[4]; // [esp+1Ch] [ebp-Ch] BYREF
  _BYTE v20[4]; // [esp+20h] [ebp-8h] BYREF
  _BYTE v21[4]; // [esp+24h] [ebp-4h] BYREF

  result = sub_100A5220(a1, "%2x-%2x-%2x-%2x,%2x-%2x-%2x-%2x-%2x-%2x", v12, v13, v14, v15, v16, v17, v18, v19, v20, v21);
  if ( result != -1 )
  {
    v3 = v13[0];
    a2[2] = v12[0];
    v4 = v14[0];
    a2[3] = v3;
    v5 = v15[0];
    a2[4] = v4;
    v6 = v16[0];
    a2[5] = v5;
    v7 = v17[0];
    a2[6] = v6;
    v8 = v18[0];
    a2[7] = v7;
    v9 = v19[0];
    a2[8] = v8;
    v10 = v20[0];
    a2[9] = v9;
    v11 = v21[0];
    a2[10] = v10;
    a2[11] = v11;
    return 1;
  }
  return result;
}
