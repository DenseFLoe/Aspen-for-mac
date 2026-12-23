__int64 sub_18018C3D0()
{
  int v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+24h] [rbp-34h] BYREF
  int v3; // [rsp+28h] [rbp-30h] BYREF
  char Destination[8]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v1 = 0;
  v3 = 0;
  *(_QWORD *)Destination = 0;
  v5 = 0;
  strncpy(Destination, a9100104_0, 9u);
  if ( Destination[1] != 46 || Destination[3] != 46 )
    return 0;
  sscanf(Destination, "%1d", &v3);
  sscanf(&Destination[2], "%1d", &v1);
  sscanf(&Destination[4], "%1d", &v2);
  return (unsigned int)(v2 + 10 * (v1 + 10 * v3));
}
