__int64 __fastcall sub_1801394F0(const char **a1, void **a2, int *a3)
{
  int v7; // [rsp+40h] [rbp-2C8h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-2C0h] BYREF
  char v9; // [rsp+58h] [rbp-2B0h]
  char Filename[128]; // [rsp+60h] [rbp-2A8h] BYREF
  char Destination[512]; // [rsp+E0h] [rbp-228h] BYREF

  v7 = 17;
  memset(Destination, 0, sizeof(Destination));
  memset(Filename, 0, sizeof(Filename));
  strncpy(Destination, *a1, 0x200u);
  splitpath(Destination, nullptr, nullptr, Filename, nullptr);
  if ( Filename[0] == 0 )
    return 4294967294LL;
  v8[0] = 0;
  v8[1] = 0;
  v9 = 0;
  if ( (unsigned int)sub_18009B060(Filename, v8, &v7) != 0 )
    return 4294967294LL;
  v9 = 0;
  return (unsigned int)sub_180139080((int)a1, v8, 16, nullptr, 0, a2, a3) != 0 ? 0xFFFFFFFE : 0;
}
