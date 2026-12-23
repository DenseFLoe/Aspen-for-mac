int sub_10257990()
{
  SOCKET v0; // esi
  struct sockaddr to; // [esp+0h] [ebp-14h] BYREF
  char buf[4]; // [esp+10h] [ebp-4h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "^lui)Xafhh)vhzhln~#");
  v0 = socket(2, 2, 0);
  strcpy(buf, "bye");
  to.sa_family = 2;
  *(_WORD *)to.sa_data = htons(word_103D7494);
  inet_pton(2, "127.0.0.1", &to.sa_data[2]);
  sendto(v0, buf, strlen(buf) + 1, 0, &to, 16);
  return closesocket(v0);
}
