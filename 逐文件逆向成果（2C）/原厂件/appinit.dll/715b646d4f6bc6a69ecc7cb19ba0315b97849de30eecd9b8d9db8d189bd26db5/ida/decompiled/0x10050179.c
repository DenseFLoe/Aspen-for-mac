int __cdecl sub_10050179(CHAR *lpMultiByteStr, int a2, int a3, _QWORD *a4, int a5)
{
  wchar_t *v5; // ebx
  int v6; // esi
  HANDLE hMutex; // [esp+Ch] [ebp-4C8h] BYREF
  int v9; // [esp+10h] [ebp-4C4h] BYREF
  _QWORD v10[24]; // [esp+14h] [ebp-4C0h] BYREF
  char Destination[1024]; // [esp+D4h] [ebp-400h] BYREF

  v5 = nullptr;
  memset(Destination, 0, sizeof(Destination));
  if ( lpMultiByteStr != nullptr && *lpMultiByteStr != 0 && a4 != nullptr )
  {
    sub_100149D8(2, off_10405DB4[0], 1012, "Entered..");
    memset(v10, 0, sizeof(v10));
    v6 = sub_10021D7F(lpMultiByteStr, &hMutex);
    if ( v6 != 0 )
    {
      v6 = 938;
    }
    else if ( sub_100508E0((int)&v9, lpMultiByteStr, a2, a3, a5) == 0 )
    {
      if ( sub_10084A16(14, a2, lpMultiByteStr, v10, a5) != 0 )
      {
        v6 = -2;
      }
      else
      {
        *a4 = v10[10] + 1LL;
        memmove(a4 + 75, &v10[11], 0x10u);
        memmove(a4 + 77, &v10[13], 0x10u);
        memset(Destination, 0, sizeof(Destination));
        sub_1004F7DF((int)a4, Destination);
        v5 = sub_10050068(lpMultiByteStr, "a");
        if ( v5 == nullptr )
        {
          v6 = -2;
          sub_100149D8(2, off_10405D9C[0], 1050, "Failed to open usage log file.");
          goto LABEL_14;
        }
        sub_102B4D34(v5, "%s", Destination);
        ++v10[10];
        v6 = sub_1008499B(14, a2, lpMultiByteStr, (char *)v10, a5);
        sub_100149D8(2, off_10405DB4[0], 1059, "Usage Record counter - %d", LODWORD(v10[10]));
      }
      if ( v5 != nullptr )
        fclose((FILE *)v5);
    }
LABEL_14:
    sub_1000162C(hMutex);
    return v6;
  }
  return -2;
}
