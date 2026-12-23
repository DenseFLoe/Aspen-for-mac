__int64 __fastcall sub_1800B0FC0(_DWORD *a1, int a2)
{
  unsigned int v4; // eax
  int v5; // eax
  __int64 result; // rax
  unsigned int v7; // eax
  _DWORD v8[4]; // [rsp+40h] [rbp-E8h] BYREF
  _DWORD v9[48]; // [rsp+50h] [rbp-D8h] BYREF

  v8[0] = -1;
  sub_180025630(2u, off_1804A3720[0], 874, "Entered (struct,%d) ", a2);
  if ( a1 != nullptr && a1[23] == 1 )
  {
    memset(v9, 0, 0xB8u);
    v4 = sub_180120D60((unsigned int)a1[26], 0, (unsigned int)a1[25], a1, 8, a2, 0);
    if ( (unsigned int)sub_180122240(v8, v4) != 0 )
    {
LABEL_4:
      v5 = 5008;
      v8[0] = 5008;
LABEL_11:
      sub_180025630(2u, off_1804A3720[0], 935, "leaving with return code :%d ", v5);
      return v8[0];
    }
    v5 = v8[0];
    if ( v8[0] == 5004 )
    {
      result = sub_180122120(v9, a1);
      if ( (_DWORD)result != 0 )
        return result;
      v9[10] = a2;
      sub_180025630(2u, off_1804A3720[0], 909, aCreatingTrialR);
      v7 = sub_180120890((unsigned int)a1[26], 0, (unsigned int)a1[25], a1, 8, v9, 0);
      if ( (unsigned int)sub_180122240(v8, v7) != 0 )
        goto LABEL_4;
      v5 = v8[0];
    }
    if ( v5 == 0 )
    {
      a1[21] = a2;
      a1[24] = 0;
    }
    goto LABEL_11;
  }
  return 5003;
}
