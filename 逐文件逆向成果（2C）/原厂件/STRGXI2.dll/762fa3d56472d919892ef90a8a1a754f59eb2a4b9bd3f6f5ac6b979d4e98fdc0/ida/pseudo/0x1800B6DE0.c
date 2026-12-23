__int64 __fastcall sub_1800B6DE0(LPCCH lpMultiByteStr, unsigned int a2)
{
  _QWORD *v4; // rax
  __int64 i; // r8
  FILE *v6; // rax
  FILE *v7; // rdi
  void *j; // rbx
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  v4 = sub_180025470(0x2000u);
  qword_18052ECA8 = v4;
  if ( v4 != nullptr )
  {
    for ( i = 128; i != 0; --i )
    {
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      v4 += 8;
      *(v4 - 5) = 0;
      *(v4 - 4) = 0;
      *(v4 - 3) = 0;
      *(v4 - 2) = 0;
      *(v4 - 1) = 0;
    }
  }
  sub_180128D80(&dword_1804A3E70);
  dword_18052ECB0 = 0;
  v6 = sub_180031CA0(lpMultiByteStr, aR_46);
  v7 = v6;
  if ( v6 != nullptr )
  {
    for ( j = (void *)sub_1800B8870(v6, &v10); j != nullptr; j = (void *)sub_1800B8870(v7, &v10) )
    {
      sub_1800B6F30(j, v10, a2);
      free(j);
    }
    fclose(v7);
  }
  else if ( a2 != 0 )
  {
    sub_18001D3F0(nullptr, "Could not open upgrade license file \"%s\"\nNo upgrades available.\n", lpMultiByteStr);
  }
  else
  {
    sub_180025630(
      2u,
      off_1804A3E78[0],
      182,
      "Could not open upgrade license file \"%s\"\nNo upgrades available.\n",
      lpMultiByteStr);
  }
  sub_180128EA0(&dword_1804A3E70);
  return 0;
}
