void sub_1004C4BE()
{
  int v0; // eax
  __int64 v1; // [esp+4h] [ebp-1Ch] BYREF
  _BYTE v2[4]; // [esp+Ch] [ebp-14h] BYREF
  int v3; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+14h] [ebp-Ch] BYREF
  int v5; // [esp+18h] [ebp-8h] BYREF
  int v6; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 0;
  v5 = 0;
  v6 = 0;
  v4 = 0;
  if ( dword_1051D030 != 1 && sub_10001000(&v1) != -1 )
  {
    if ( dword_10405D74 != 0 )
    {
      if ( dword_10405D74 == 1 && v1 < qword_1051D020 + 3600 )
        return;
    }
    else if ( v1 + 600 >= qword_1051D028 )
    {
      qword_1051D028 = v1;
      return;
    }
    sub_10086030(v2, &v3, &v4, &v5, &v6);
    if ( v3 != 0 )
      v0 = sub_101F47F0();
    else
      v0 = sub_1004C311(v4);
    qword_1051D020 = v1;
    if ( v0 != 0 )
    {
      dword_10405D74 = 1;
    }
    else
    {
      dword_10405D74 = 0;
      qword_1051D028 = v1;
    }
  }
}
