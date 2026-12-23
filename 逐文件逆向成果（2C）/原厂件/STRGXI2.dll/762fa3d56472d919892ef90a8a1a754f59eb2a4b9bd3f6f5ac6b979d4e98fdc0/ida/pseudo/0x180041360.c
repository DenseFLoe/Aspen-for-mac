__int64 __fastcall sub_180041360(const char *a1, _BYTE *a2)
{
  char v4; // [rsp+60h] [rbp-38h] BYREF
  char v5; // [rsp+64h] [rbp-34h] BYREF
  char v6; // [rsp+68h] [rbp-30h] BYREF
  char v7; // [rsp+6Ch] [rbp-2Ch] BYREF
  char v8; // [rsp+70h] [rbp-28h] BYREF
  char v9; // [rsp+74h] [rbp-24h] BYREF
  char v10; // [rsp+78h] [rbp-20h] BYREF
  char v11; // [rsp+7Ch] [rbp-1Ch] BYREF
  char v12; // [rsp+80h] [rbp-18h] BYREF
  char v13; // [rsp+84h] [rbp-14h] BYREF

  sscanf(a1, "%2x-%2x-%2x-%2x,%2x-%2x-%2x-%2x-%2x-%2x", &v4, &v5, &v6, &v7, &v8, &v9, &v10, &v11, &v12, &v13);
  a2[2] = v4;
  a2[3] = v5;
  a2[4] = v6;
  a2[5] = v7;
  a2[6] = v8;
  a2[7] = v9;
  a2[8] = v10;
  a2[9] = v11;
  a2[10] = v12;
  a2[11] = v13;
  return 1;
}
