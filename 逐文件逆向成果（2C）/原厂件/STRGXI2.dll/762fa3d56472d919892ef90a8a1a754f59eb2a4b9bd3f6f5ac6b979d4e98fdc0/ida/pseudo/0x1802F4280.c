char __fastcall sub_1802F4280(__int64 a1, int *a2)
{
  int v2; // eax
  const char *v4; // [rsp+20h] [rbp-28h]

  v4 = (const char *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) < 0x10u )
    v2 = atoi(v4);
  else
    v2 = atoi(*(const char **)v4);
  *a2 = v2;
  return 1;
}
