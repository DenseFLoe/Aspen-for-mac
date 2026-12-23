int sub_1802F2460()
{
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  memset(&WSAData, 0, sizeof(WSAData));
  return WSAStartup(0x202u, &WSAData);
}
