__int64 __fastcall sub_18030C770(__int64 a1, __int64 a2, char *a3)
{
  int v3; // eax
  int v4; // eax
  unsigned __int8 v6; // [rsp+30h] [rbp-1B18h]
  char v7; // [rsp+31h] [rbp-1B17h]
  char *v8; // [rsp+38h] [rbp-1B10h]
  _DWORD v9[641]; // [rsp+90h] [rbp-1AB8h] BYREF
  int v10; // [rsp+A97h] [rbp-10B1h]
  _DWORD v11[641]; // [rsp+DE0h] [rbp-D68h] BYREF
  int v12; // [rsp+17E7h] [rbp-361h]

  v6 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 && *((_QWORD *)a3 + 2) > 2u )
  {
    v7 = 0;
    if ( *((_QWORD *)a3 + 3) < 0x10u )
      v8 = a3;
    else
      v8 = *(char **)a3;
    if ( v8[2] == 84 )
      v7 = 1;
    if ( (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
    {
      v9[0] = 3397;
      if ( *((_QWORD *)a3 + 3) < 0x10u )
        v3 = sub_180019890(a3, (char *)&Default, 0, 0, (__int64)v9);
      else
        v3 = sub_180019890(*(char **)a3, (char *)&Default, 0, 0, (__int64)v9);
      if ( v3 == 0 && v10 == 1 )
        v6 = 1;
      if ( v7 != 0 && v6 != 0 )
      {
        v11[0] = 3397;
        if ( (unsigned __int64)qword_18054D0C0[3] < 0x10 )
          v4 = sub_180019890((char *)qword_18054D0C0, (char *)&Default, 0, 0, (__int64)v11);
        else
          v4 = sub_180019890((char *)qword_18054D0C0[0], (char *)&Default, 0, 0, (__int64)v11);
        if ( v4 == 0 && v12 == 1 )
          return 1;
      }
    }
  }
  return v6;
}
