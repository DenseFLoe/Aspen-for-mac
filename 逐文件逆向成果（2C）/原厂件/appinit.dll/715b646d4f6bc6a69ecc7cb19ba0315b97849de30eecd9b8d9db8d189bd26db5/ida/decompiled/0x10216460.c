char __cdecl sub_10216460()
{
  char result; // al
  int v1[6]; // [esp-18h] [ebp-178h] BYREF
  _DWORD v2[4]; // [esp+0h] [ebp-160h] BYREF
  _DWORD v3[4]; // [esp+10h] [ebp-150h] BYREF
  char v4[8]; // [esp+20h] [ebp-140h] BYREF
  _DWORD v5[32]; // [esp+78h] [ebp-E8h] BYREF
  std::ios_base *v6[6]; // [esp+F8h] [ebp-68h] BYREF
  int v7; // [esp+110h] [ebp-50h]
  int v8; // [esp+114h] [ebp-4Ch]
  unsigned __int8 v9; // [esp+119h] [ebp-47h]
  char v10; // [esp+11Ah] [ebp-46h]
  char v11; // [esp+11Bh] [ebp-45h] BYREF
  _DWORD v12[6]; // [esp+11Ch] [ebp-44h] BYREF
  size_t v13[8]; // [esp+134h] [ebp-2Ch] BYREF
  int v14; // [esp+15Ch] [ebp-4h]

  v13[7] = (size_t)v2;
  v7 = 0;
  v14 = 0;
  v11 = 0;
  sub_1021C440(&v11);
  if ( v11 != 0 )
  {
    v5[31] = v1;
    sub_101F83B0(v1, "SLMLog: ATVirtualizationCheck key found - use ATVirtualizationCheck ");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    result = sub_10216810(v2[0], v2[1]);
    v10 = result;
  }
  else
  {
    v5[30] = v1;
    sub_101F83B0(v1, "SLMLog: Entering IsVLSVirtualMachine");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    v8 = sub_1000DD53(0);
    if ( v8 == 0 )
    {
      v5[29] = v1;
      sub_101F83B0(v1, "SLMLog: -Access allowed through both terminal sessions and Windows RDP connections");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    }
    v5[28] = v1;
    sub_101F83B0(v1, "SLMLog: After VLScontrolRemoteSession");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    if ( byte_1040FAE8 != 0 )
    {
      return byte_1040FAE9;
    }
    else
    {
      v8 = sub_1000CB8A();
      v5[27] = v1;
      sub_101F83B0(v1, "SLMLog: After VLSinitialize");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      if ( v8 == 133 )
        v8 = sub_1000CB8A();
      sub_1000DE97("no-net");
      v6[0] = (std::ios_base *)8;
      v8 = sub_10010FC1((int)v6);
      v5[26] = v1;
      sub_101F83B0(v1, "SLMLog: After VLSisVirtualMachine");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      if ( v8 != 0 )
      {
        v5[21] = sub_101F8620(v3, 1);
        LOBYTE(v14) = 2;
        sub_101F9AA0(v4, v8);
        std::stringbuf::str(v12);
        v7 |= 8u;
        v6[2] = (std::ios_base *)v12;
        LOBYTE(v14) = 3;
        v5[20] = v1;
        sub_101F6940(v1, "SLMLog: VLSisVirtualMachine returned error code : ", v12);
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        LOBYTE(v14) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
        v5[19] = v1;
        sub_101F83B0(v1, "SLMLog: IsVLSVirtualMachine Returned False");
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        LOBYTE(v14) = 0;
        sub_101F93F0(v5);
        v6[5] = (std::ios_base *)v5;
        LOBYTE(v14) = 4;
        v5[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((std::ios_base *)v5);
        LOBYTE(v14) = 0;
      }
      else
      {
        byte_1040FAE8 = 1;
        if ( v6[1] == (std::ios_base *)1 )
        {
          byte_1040FAE9 = 1;
          v5[25] = v1;
          sub_101F83B0(v1, "SLMLog: IsVLSVirtualMachine Returned True.");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        }
        else
        {
          v5[24] = v1;
          sub_101F83B0(v1, "SLMLog: IsVLSVirtualMachine vm_info.isVirtualMachine false.");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          v5[23] = v1;
          sub_101F83B0(
            v1,
            "SLMLog: IsVLSVirtualMachine vm_info.isVirtualMachine false. then use AT VirtualizationCheck ");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          v9 = sub_10216810(v2[0], v2[1]);
          byte_1040FAE9 = v9;
          v6[4] = (std::ios_base *)v9;
          sub_10211F10(v13, v9);
          v7 |= 1u;
          v6[3] = (std::ios_base *)v13;
          LOBYTE(v14) = 1;
          v5[22] = v1;
          sub_101F6940(v1, "SLMLog: IsVLSVirtualMachine use AT VirtualizationCheck isVirtual = ", v13);
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          LOBYTE(v14) = 0;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v13);
        }
      }
      sub_1000DE97((char *)&byte_102D48B1);
      v5[18] = v1;
      sub_101F83B0(v1, "SLMLog: Exiting IsVLSVirtualMachine");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      return byte_1040FAE9;
    }
  }
  return result;
}
