int __cdecl sub_100504FA(char *a1, int a2, int a3, int a4)
{
  int v4; // edi
  _QWORD v6[24]; // [esp+8h] [ebp-58h] BYREF

  if ( a1 != nullptr && *a1 != 0 && a4 != 0 )
  {
    memset(v6, 0, sizeof(v6));
    v4 = sub_10084A16(14, a2, a1, v6, a3);
    if ( v4 != 0 )
    {
      sub_100149D8(2, off_10405DDC[0], 1807, "Didnt get usage record, mayb fresh m/c");
    }
    else
    {
      v4 = sub_1004FD61(a1);
      if ( v4 == 0 )
      {
        if ( sub_1004F1E8(a1, a4) != 0 )
          sub_1004FD61(a1);
        memmove(&v6[11], (const void *)(a4 + 188), 0x10u);
        memmove(&v6[13], (const void *)(a4 + 122), 0x10u);
        ++v6[9];
        return sub_1008499B(14, a2, a1, (char *)v6, a3);
      }
    }
    return v4;
  }
  else
  {
    sub_100149D8(2, off_10405DDC[0], 1797, "Invalid usage filename.");
    return -2;
  }
}
