int sub_1004C3CF()
{
  __int64 v1; // [esp+0h] [ebp-1Ch] BYREF
  _BYTE v2[4]; // [esp+8h] [ebp-14h] BYREF
  _BYTE v3[4]; // [esp+Ch] [ebp-10h] BYREF
  _BYTE v4[4]; // [esp+10h] [ebp-Ch] BYREF
  _BYTE v5[4]; // [esp+14h] [ebp-8h] BYREF
  int v6; // [esp+18h] [ebp-4h] BYREF

  if ( dword_1051D030 == 1 )
    return 0;
  if ( qword_1051D020 == 0 )
    sub_1004C4BE();
  if ( dword_10405D74 != 1
    && (sub_10001000(&v1) == -1 || (sub_10086030(v2, v3, &v6, v4, v5), v1 + v6 >= qword_1051D028)) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
