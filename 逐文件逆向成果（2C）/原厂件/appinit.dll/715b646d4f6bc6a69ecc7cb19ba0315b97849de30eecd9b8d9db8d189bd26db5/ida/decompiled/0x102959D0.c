int __stdcall cJSON_PrintPreallocated(int a1, int a2, int a3, int a4)
{
  _DWORD v5[6]; // [esp+0h] [ebp-24h] BYREF
  __int64 v6; // [esp+18h] [ebp-Ch]
  int (*v7)(); // [esp+20h] [ebp-4h]

  v5[3] = 0;
  if ( a3 < 0 || a2 == 0 )
    return 0;
  v5[1] = a3;
  v5[5] = a4;
  v7 = off_103E88F8;
  v5[0] = a2;
  v5[2] = 0;
  v5[4] = 1;
  v6 = *(_QWORD *)&off_103E88F0;
  return sub_10297090(a1, v5);
}
