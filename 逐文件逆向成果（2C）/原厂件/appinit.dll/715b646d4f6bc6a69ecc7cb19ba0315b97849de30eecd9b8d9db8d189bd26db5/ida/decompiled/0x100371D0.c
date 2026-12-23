int __cdecl sub_100371D0(unsigned int a1, char *a2, char *Destination, size_t *a4, char *a5)
{
  size_t *v5; // edi
  signed int v6; // esi
  char *v7; // ebx
  char *v9; // eax
  WCHAR *v10; // eax
  WCHAR *v11; // ebp
  const char *v12; // ebp
  char *v13; // eax
  int v14; // esi
  char *v15; // eax
  char *v16; // esi
  size_t v17; // eax
  size_t v18; // eax
  size_t v19; // esi
  size_t v20; // eax
  size_t v21; // eax
  size_t v22; // esi
  size_t v23; // eax
  size_t v24; // esi
  size_t v25; // esi
  size_t v26; // esi
  signed int v27; // esi
  WCHAR *v28; // ebp
  int v29; // eax
  size_t v30; // eax
  const char *v31; // [esp-8h] [ebp-30h]
  const char *v32; // [esp-4h] [ebp-2Ch]
  char *v33; // [esp+0h] [ebp-28h]
  char *v34; // [esp+0h] [ebp-28h]
  WCHAR *lpWideCharStr; // [esp+14h] [ebp-14h]
  int v36; // [esp+18h] [ebp-10h]
  char *Str; // [esp+1Ch] [ebp-Ch]
  char *Source; // [esp+20h] [ebp-8h]
  int v39; // [esp+24h] [ebp-4h]

  Str = nullptr;
  v5 = a4;
  v6 = 1;
  v7 = nullptr;
  v36 = 1;
  if ( a4 == nullptr )
    return 11;
  if ( Destination != nullptr )
  {
    v9 = (char *)sub_10014645(*a4);
    Str = v9;
    if ( v9 == nullptr )
      return -939519993;
    memset(v9, 0, *v5);
  }
  if ( a5 == nullptr )
    a5 = (char *)sub_1000D290();
  v10 = (WCHAR *)sub_10014645(0x40u);
  v11 = v10;
  lpWideCharStr = v10;
  if ( v10 == nullptr )
  {
LABEL_26:
    if ( Str != nullptr )
      free(Str);
    if ( v11 != nullptr )
      free(v11);
    return -939519993;
  }
  memset(v10, 0, 0x40u);
  v12 = "Unknown";
  v13 = "Unknown";
  if ( a5 != nullptr )
    v13 = a5;
  if ( sub_10013977(v13, lpWideCharStr, 64) != 0 )
  {
    if ( Str != nullptr )
      free(Str);
    v14 = -939519985;
LABEL_276:
    free(lpWideCharStr);
    return v14;
  }
  v39 = 0;
  LOBYTE(a4) = 0;
  if ( a2 != nullptr )
    v12 = a2;
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_10405C74, 198, "Entered , Error Index: %d, String: %s", a1, v12);
  if ( dword_104F6DA4 != 0 || dword_104F6D9C != 0 || a1 == 0 || a1 == 54 || a1 == 82 )
  {
    v7 = Str;
  }
  else
  {
    v15 = (char *)sub_10014645(0x1D4Cu);
    v16 = v15;
    Source = v15;
    if ( v15 == nullptr )
    {
      v11 = lpWideCharStr;
      goto LABEL_26;
    }
    memset(v15, 0, 0x1D4Cu);
    if ( a1 > 0x7FFFFFFF )
      sprintf_s(v16, 0x1D4Bu, "Error[0x%lx]: ", a1);
    else
      sprintf_s(v16, 0x1D4Bu, "Error[%d]: ", a1);
    v16[7499] = 0;
    v6 = strlen(v16) + 1;
    v36 = v6;
    if ( Destination != nullptr )
    {
      if ( (int)*v5 < v6 )
      {
        free(Source);
LABEL_273:
        if ( Str != nullptr )
          free(Str);
        v14 = -939519986;
        goto LABEL_276;
      }
      strncpy(Str, Source, *v5 - 1);
      Str[*v5 - 1] = 0;
      v7 = &Str[strlen(Str)];
    }
    free(Source);
  }
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_10405C74, 249, "Return code : %d", a1);
  if ( a1 <= 0x2711 )
  {
    switch ( a1 )
    {
      case 0u:
        v17 = strlen("\n");
        goto LABEL_270;
      case 1u:
        v18 = strlen(v12);
        v33 = "Unable to obtain licensing token for feature %s.\n";
        goto LABEL_47;
      case 2u:
        v17 = strlen("Feature name or version cannot be NULL.\n");
        goto LABEL_270;
      case 3u:
        v18 = strlen((const char *)lpWideCharStr);
        v33 = "Failed to resolve the server host \"%s\".\n";
        goto LABEL_47;
      case 4u:
        v17 = strlen(
                "Failed to figure out the license server correctly. Set environment variable LSHOST to (tilde-separated) "
                "name(s) of server(s).\n");
        goto LABEL_270;
      case 5u:
        v18 = strlen((const char *)lpWideCharStr);
        v33 = "Cannot talk to the license server on host \"%s\". Server not running??\n";
        goto LABEL_47;
      case 6u:
        v18 = strlen(v12);
        v33 = "Feature \"%s\" is not licensed to run on this machine due to server/client lock-code mismatch.\n";
        goto LABEL_47;
      case 7u:
        v18 = strlen(v12);
        v33 = "Attempt to return a non-existent token for feature %s.\n";
        goto LABEL_47;
      case 8u:
        v18 = strlen(v12);
        v33 = "Cannot return the token for feature %s.\n";
        goto LABEL_47;
      case 9u:
      case 0xAu:
      case 0x15u:
      case 0x16u:
      case 0x48u:
      case 0x82u:
      case 0x8Bu:
      case 0xD3u:
        v17 = strlen((const char *)&a4);
        goto LABEL_270;
      case 0xBu:
        v17 = strlen("Error in calling API function. Check the calling parameters.\n");
        goto LABEL_270;
      case 0xCu:
        v18 = strlen(v12);
        v33 = "Internal error in licensing or accessing feature %s.\n";
        goto LABEL_47;
      case 0xDu:
        v21 = strlen("Severe internal error in licensing or accessing feature %s.\n");
        goto LABEL_63;
      case 0xEu:
        v18 = strlen((const char *)lpWideCharStr);
        v33 = "License server on host \"%s\" is not responding.\n";
        goto LABEL_47;
      case 0xFu:
        v21 = strlen("This user/machine has been excluded from accessing feature %s.\n");
        goto LABEL_63;
      case 0x10u:
        v21 = strlen("Unknown shared ID specified for feature %s.\n");
        goto LABEL_63;
      case 0x11u:
        v17 = strlen("Probably no servers are running on this subnet.\n");
        goto LABEL_270;
      case 0x12u:
        goto LABEL_257;
      case 0x13u:
        v21 = strlen("The given license code could not be added to the \"%s\" license server.\n");
        goto LABEL_69;
      case 0x14u:
        v22 = strlen("Failed to delete feature %s from the license server on host %s.\n");
        v23 = strlen((const char *)lpWideCharStr);
        v31 = v12;
        goto LABEL_71;
      case 0x17u:
        v18 = strlen(v12);
        v33 = "Feature %s is licensed by a different vendor.\n";
        goto LABEL_47;
      case 0x18u:
        v18 = strlen(v12);
        v33 = "Feature %s is licensed by multiple vendors.\n";
        goto LABEL_47;
      case 0x19u:
        v21 = strlen(
                "Could not understand the message received from license server on host \"%s\". Client-server version mismatch?\n");
        goto LABEL_69;
      case 0x1Au:
        v17 = strlen("Request denied due to clock tamper detection.\n");
        goto LABEL_270;
      case 0x1Bu:
        v17 = strlen("You are not authorized to perform the requested operation.\n");
        goto LABEL_270;
      case 0x1Cu:
        v17 = strlen("Cannot perform this operation on the domain name specified.\n");
        goto LABEL_270;
      case 0x22u:
        v21 = strlen("The specified log filename not found on License Server \"%s\".\n");
        goto LABEL_69;
      case 0x23u:
        v21 = strlen("Cannot change specified log filename on License Server \"%s\".\n");
        goto LABEL_69;
      case 0x24u:
        v21 = strlen("Machine's Fingerprint Mismatch for feature %s.\n");
        goto LABEL_63;
      case 0x25u:
        v21 = strlen("Duration of Trial License of %s is exhausted.\n");
        goto LABEL_63;
      case 0x26u:
        v21 = strlen("No Updates have taken place for feature %s so far.\n");
        goto LABEL_63;
      case 0x27u:
        v21 = strlen("Returned all the tokens for feature %s.\n");
        goto LABEL_63;
      case 0x28u:
        v17 = strlen("The specified client handle is associated with a queued request.\n");
        goto LABEL_270;
      case 0x29u:
        v17 = strlen("The specified client handle is associated with an active request.\n");
        goto LABEL_270;
      case 0x2Au:
        v17 = strlen("Ambiguous client handle! The specified client handle is not associated with any request.\n");
        goto LABEL_270;
      case 0x2Bu:
        v21 = strlen("Queued request denied for \"%s\" since the queue is already full.\n");
        goto LABEL_63;
      case 0x2Cu:
        v21 = strlen("Could not find the specified client for feature %s.\n");
        goto LABEL_63;
      case 0x2Du:
        v21 = strlen("Client not authorized for the specified action for feature %s.\n");
        goto LABEL_63;
      case 0x2Fu:
        v17 = strlen("Current leader server of redundant server pool is not known.\n");
        goto LABEL_270;
      case 0x30u:
        v17 = strlen("Server already exists in the redundant server pool.\n");
        goto LABEL_270;
      case 0x31u:
        v17 = strlen("The given server name does not exist in the redundant server pool.\n");
        goto LABEL_270;
      case 0x32u:
        v17 = strlen("File open error.\n");
        goto LABEL_270;
      case 0x33u:
        v17 = strlen("The specified host name is either not valid or cannot be resolved.\n");
        goto LABEL_270;
      case 0x34u:
        v17 = strlen("The license server fails to identify the client application version.\n");
        goto LABEL_270;
      case 0x35u:
        v17 = strlen("A non-redundant server contacted for redundant server related information.\n");
        goto LABEL_270;
      case 0x36u:
        v17 = strlen("Message forwarded to the leader server.\n");
        goto LABEL_270;
      case 0x37u:
        v17 = strlen("Update Failure. Contact another fail-over server.\n");
        goto LABEL_270;
      case 0x38u:
        v17 = strlen("IP address given cannot be resolved.\n");
        goto LABEL_270;
      case 0x39u:
        v17 = strlen("Hostname given is unresolved.\n");
        goto LABEL_270;
      case 0x3Au:
        v17 = strlen("Invalid IP address format.\n");
        goto LABEL_270;
      case 0x3Bu:
        v17 = strlen("Server is synchronizing the distribution table.\n");
        goto LABEL_270;
      case 0x3Cu:
        v17 = strlen("The redundant server pool already has the maximum number of servers. No more servers can be added.\n");
        goto LABEL_270;
      case 0x3Du:
        v17 = strlen("The redundant server pool has only one server. It cannot be deleted.\n");
        goto LABEL_270;
      case 0x3Eu:
        v21 = strlen("The feature %s is either unavailable on the server or server is non-redundant.\n");
        goto LABEL_63;
      case 0x3Fu:
        v21 = strlen("The token for feature %s cannot be issued because of majority rule failure.\n");
        goto LABEL_63;
      case 0x40u:
        v17 = strlen("Configuration file modifications failed. Check the given parameters.\n");
        goto LABEL_270;
      case 0x41u:
        v17 = strlen("A non-redundant feature given for redundant feature related operation.\n");
        goto LABEL_270;
      case 0x42u:
        v17 = strlen("Can not find trial license information for given feature.\n");
        goto LABEL_270;
      case 0x43u:
        v17 = strlen("Failure in retrieving the trial usage information for the given feature.\n");
        goto LABEL_270;
      case 0x45u:
        v17 = strlen("Application is not linked with integrated  library.\n");
        goto LABEL_270;
      case 0x46u:
        v21 = strlen("Commuter code for feature \"%s\" does not exist on the client system.\n");
        goto LABEL_63;
      case 0x49u:
        v17 = strlen("Failed to get client commuter info on server \"no-net\".\n");
        goto LABEL_270;
      case 0x4Au:
        v21 = strlen("Unable to uninstall the client commuter license \"%s\".\n");
        goto LABEL_63;
      case 0x4Bu:
        v21 = strlen("Unable to issue a commuter license to client \"%s\".\n");
        goto LABEL_63;
      case 0x4Cu:
        v21 = strlen("A non-commuter license is requested for commuter related operation by client \"%s\".\n");
        goto LABEL_63;
      case 0x4Du:
        v21 = strlen("Not enough commuter tokens available on server \"%s\".\n");
        goto LABEL_69;
      case 0x4Eu:
        v17 = strlen("Invalid commuter info from Client.\n");
        goto LABEL_270;
      case 0x4Fu:
        v21 = strlen("Client already exists on server \"%s\".\n");
        goto LABEL_69;
      case 0x51u:
        v17 = strlen("Client commuter license already exists on  \"no-net\". \n");
        goto LABEL_270;
      case 0x52u:
        v17 = strlen("Server synchronization in progress. Please wait...\n");
        goto LABEL_270;
      case 0x53u:
        v17 = strlen("This commuter license is checked out remotely, so it cannot be checked-in!\n");
        goto LABEL_270;
      case 0x54u:
        v17 = strlen("Error installing the commuter authorization code.\n");
        goto LABEL_270;
      case 0x55u:
        v17 = strlen("Error getting the locking information for the client.\n");
        goto LABEL_270;
      case 0x56u:
        v17 = strlen("Invalid locking code string.\n");
        goto LABEL_270;
      case 0x57u:
        v17 = strlen("Cannot issue commuter code. \nLicense expiration is less than the requested days for commuter code. \n");
        goto LABEL_270;
      case 0x58u:
        v17 = strlen("Operating in stand-alone mode using terminal client. This is not allowed by the vendor.\n");
        goto LABEL_270;
      case 0x59u:
        v17 = strlen("Feature is not supported in Network-only mode of library.\n");
        goto LABEL_270;
      case 0x5Au:
        v17 = strlen("The specified file type is not supported.\n");
        goto LABEL_270;
      case 0x5Bu:
        v17 = strlen("The requested operation is not supported on this license server.\n");
        goto LABEL_270;
      case 0x5Cu:
        v21 = strlen("The given license code is invalid. Hence, it could not be added to the \"%s\" license server.\n");
        goto LABEL_69;
      case 0x5Du:
        v21 = strlen("The given license code is already added to the \"%s\" license server.\n");
        goto LABEL_69;
      case 0x5Eu:
        v17 = strlen("Insufficient user capacity available.\n");
        goto LABEL_270;
      case 0x5Fu:
        v17 = strlen("Team limit exhausted.\n");
        goto LABEL_270;
      case 0x60u:
        v17 = strlen("Insufficient team capacity available.\n");
        goto LABEL_270;
      case 0x61u:
        v17 = strlen("Deletion of upgraded feature/license is not allowed.\n");
        goto LABEL_270;
      case 0x62u:
        v17 = strlen("License upgrade feature is not allowed on the specified license type.\n");
        goto LABEL_270;
      case 0x63u:
        v17 = strlen("This feature exists on this machine and it is already marked for check-in.\n");
        goto LABEL_270;
      case 0x65u:
        v21 = strlen("This team has been excluded from accessing feature %s.\n");
        goto LABEL_63;
      case 0x66u:
        v17 = strlen("A network server contacted for standalone server related information.\n");
        goto LABEL_270;
      case 0x67u:
        v17 = strlen("The contacted feature is a Repository License.\n");
        goto LABEL_270;
      case 0x68u:
        v17 = strlen("A commuter token has already been checked out for this license.\n");
        goto LABEL_270;
      case 0x69u:
        v17 = strlen(
                "License with given feature/version is either not available on the server or belongs to a different vendor.\n");
        goto LABEL_270;
      case 0x6Au:
        v17 = strlen("The client message received by the server was corrupted.\n");
        goto LABEL_270;
      case 0x6Bu:
        v17 = strlen("The received number Of licenses to revoke is out of range.\n");
        goto LABEL_270;
      case 0x6Cu:
        v17 = strlen("Error loading the MD5 plugin dll at the server.\n");
        goto LABEL_270;
      case 0x6Du:
        v17 = strlen("Error in executing the authentication plugin.\n");
        goto LABEL_270;
      case 0x6Eu:
        v17 = strlen("This feature has less number of total licenses.\n");
        goto LABEL_270;
      case 0x6Fu:
        v17 = strlen("Default group does not has sufficient licenses, reconfigure your user reservation file.\n");
        goto LABEL_270;
      case 0x70u:
        v17 = strlen("Currently required number of licenses are not free for revocation in the default group.\n");
        goto LABEL_270;
      case 0x71u:
        v17 = strlen("Invalid session id received from the client.\n");
        goto LABEL_270;
      case 0x72u:
        v17 = strlen("Invalid password for revocation.\n");
        goto LABEL_270;
      case 0x73u:
        v17 = strlen("Revocation failed due to internal server error.\n");
        goto LABEL_270;
      case 0x74u:
        v17 = strlen("Infinite revocation not possible with enabled group distribution.\n");
        goto LABEL_270;
      case 0x75u:
        v17 = strlen("All licenses must be free for infinite revocation.\n");
        goto LABEL_270;
      case 0x76u:
        v17 = strlen("License has infinite keys. Only infinite license revocation request is allowed for this license.\n");
        goto LABEL_270;
      case 0x77u:
        v17 = strlen("Revocation ticket generation failed.\n");
        goto LABEL_270;
      case 0x78u:
        v17 = strlen("Revocation feature is not supported for the given license version.\n");
        goto LABEL_270;
      case 0x79u:
        v17 = strlen("Revocation feature is not supported for redundant licenses.\n");
        goto LABEL_270;
      case 0x7Au:
        v17 = strlen("Revocation feature is not supported for capacity licenses.\n");
        goto LABEL_270;
      case 0x7Bu:
        v17 = strlen("Failure occurred due to unexpected challenge packet received from server.\n");
        goto LABEL_270;
      case 0x7Cu:
        v17 = strlen("Revocation not supported for trial licenses.\n");
        goto LABEL_270;
      case 0x7Du:
        v17 = strlen("Required locking criteria for local request is not available on your machine.\n");
        goto LABEL_270;
      case 0x7Eu:
        v17 = strlen("Minimum number of locking criteria for local request is not found.\n");
        goto LABEL_270;
      case 0x7Fu:
        v17 = strlen("Remote checkout is not allowed for repository license.\n");
        goto LABEL_270;
      case 0x80u:
        v21 = strlen("Feature %s cannot run as installation of grace license is failed.\n");
        goto LABEL_63;
      case 0x81u:
        v17 = strlen("The feature is not supported in no-net mode.\n");
        goto LABEL_270;
      case 0x83u:
        v17 = strlen("Client library not in initialized state.\n");
        goto LABEL_270;
      case 0x84u:
        v17 = strlen("Client library is already in initialized state.\n");
        goto LABEL_270;
      case 0x85u:
        v17 = strlen("Fail to acquire resource lock.\n");
        goto LABEL_270;
      case 0x8Cu:
        v17 = strlen("No license found with the specified feature/version/hash.\n");
        goto LABEL_270;
      case 0x8Du:
        v17 = strlen("Specified feature/license has active client(s).\n");
        goto LABEL_270;
      case 0x8Eu:
        v17 = strlen("Failure in setting precedence for specified trial license.\n");
        goto LABEL_270;
      case 0x8Fu:
        v17 = strlen("Failure in accessing the license or persistence store.\n");
        goto LABEL_270;
      case 0x93u:
        v17 = strlen("Specified lock selector is not valid.\n");
        goto LABEL_270;
      case 0x94u:
        v17 = strlen("The specified lock code is not supported by the library/server.\n");
        goto LABEL_270;
      case 0x95u:
        v17 = strlen("Invalid lock code version.\n");
        goto LABEL_270;
      case 0x96u:
        v17 = strlen("The specified lock code is invalid.\n");
        goto LABEL_270;
      case 0x97u:
        v17 = strlen("No available machine id for specified lock selector.\n");
        goto LABEL_270;
      case 0x98u:
        v17 = strlen("Failure in initializing code generator library.\n");
        goto LABEL_270;
      case 0x99u:
        v21 = strlen("The Trial feature  \"%s\" is not accessible.\n");
        goto LABEL_63;
      case 0x9Au:
        v21 = strlen("Trial License data inconsistent for feature %s.\n");
        goto LABEL_63;
      case 0x9Bu:
        v21 = strlen("Trial license date restriction error for feature %s.\n");
        goto LABEL_63;
      case 0x9Cu:
        v21 = strlen("The Trial licensing for feature \"%s\" is disabled.\n");
        goto LABEL_63;
      case 0xA4u:
        v17 = strlen("Error in specifying Persistence configuration data.\n");
        goto LABEL_270;
      case 0xA5u:
        v17 = strlen("A network request is made to the standalone library.\n");
        goto LABEL_270;
      case 0xB8u:
        v17 = strlen("Active feature on the server is not a trial license.\n");
        goto LABEL_270;
      case 0xBBu:
      case 0xCDu:
        v17 = strlen("License has been revoked earlier.\n");
        goto LABEL_270;
      case 0xBCu:
        v17 = strlen("License start date not yet reached.\n");
        goto LABEL_270;
      case 0xC1u:
      case 0xC2u:
        v17 = strlen("Insufficient buffer size.\n");
        goto LABEL_270;
      case 0xC3u:
        v17 = strlen("Invalid parameter value.\n");
        goto LABEL_270;
      case 0xC4u:
        v17 = strlen("Algorithm not supported.\n");
        goto LABEL_270;
      case 0xC5u:
        v17 = strlen("Invalid TLV data format.\n");
        goto LABEL_270;
      case 0xC6u:
        v17 = strlen("Invalid rehost request data.\n");
        goto LABEL_270;
      case 0xC7u:
        v17 = strlen("Operation type not supported.\n");
        goto LABEL_270;
      case 0xC8u:
        v17 = strlen("Memory allocation failure.\n");
        goto LABEL_270;
      case 0xC9u:
        v17 = strlen("Required tag is not found in tlv data.\n");
        goto LABEL_270;
      case 0xCAu:
        v17 = strlen("lock info is not matching.\n");
        goto LABEL_270;
      case 0xCBu:
        v17 = strlen("License being revoked is in use.\n");
        goto LABEL_270;
      case 0xCCu:
        v17 = strlen("Unexpected error.\n");
        goto LABEL_270;
      case 0xCEu:
        v17 = strlen("Revocation requested on capacity of license.\n");
        goto LABEL_270;
      case 0xCFu:
        v17 = strlen("License already exists.\n");
        goto LABEL_270;
      case 0xD0u:
        v17 = strlen("Operation cancelled by user.\n");
        goto LABEL_270;
      case 0xD1u:
        v17 = strlen("Status not defined.\n");
        goto LABEL_270;
      case 0xD2u:
        v17 = strlen("Grace code length exceeds maximum limit.\n");
        goto LABEL_270;
      case 0xD4u:
        v17 = strlen("No fingerprint information is available on the specified index.\n");
        goto LABEL_270;
      case 0xD5u:
        v17 = strlen("License deletion is not supported for this license.\n");
        goto LABEL_270;
      case 0xD6u:
        v17 = strlen(
                "The capacity value does not match, or an operation related to capacity licensing is requested for a non-"
                "capacity license (or vice-versa).\n");
        goto LABEL_270;
      case 0xD7u:
        v17 = strlen("Error installing the commuter code, as the code is expired.\n");
        goto LABEL_270;
      case 0xD8u:
        v17 = strlen("Commuter code start date not yet reached.\n");
        goto LABEL_270;
      case 0xDCu:
        v17 = strlen(
                "Error retrieving data from server config (lservrlf) file. Cannot issue commuter token from redundant server.\n");
        goto LABEL_270;
      case 0xDDu:
        v17 = strlen("Cannot checkout commuter token from non-primary leader server in redundant setup.\n");
        goto LABEL_270;
      case 0xDEu:
        v17 = strlen("Operation is not supported for given license version.\n");
        goto LABEL_270;
      case 0xE2u:
        v17 = strlen("Cannot fulfill request because running on virtual machine.\n");
        goto LABEL_270;
      case 0xE3u:
        v21 = strlen("Time tamper initialization failed for Feature %s.\n");
        goto LABEL_63;
      case 0xE4u:
        v21 = strlen("Revoke license records are in inconsistent state");
        goto LABEL_63;
      case 0xE9u:
        v17 = strlen("Commuter code checkout not allowed for this feature.");
        goto LABEL_270;
      case 0xEAu:
        v17 = strlen("Operating in stand-alone mode using remote desktop session. This is not allowed by the vendor.\n");
        goto LABEL_270;
      case 0xEBu:
        v21 = strlen("Not Enough commuter tokens available for the specified duration on server \"%s\".\n");
LABEL_69:
        v32 = (const char *)lpWideCharStr;
        goto LABEL_64;
      case 0xECu:
        v17 = strlen("Old PT's (less than 853 ) are not supported in new NR.\n");
        goto LABEL_270;
      case 0xEFu:
        v17 = strlen("Commuter/repository checkout not allowed after deferred revocation operation is performed.");
        goto LABEL_270;
      case 0xF0u:
        v17 = strlen("Deferred revocation not allowed because a commuter/repository token is already in use.");
        goto LABEL_270;
      case 0xF3u:
        v17 = strlen("Non intended server contacted for this client.");
        goto LABEL_270;
      case 0xF4u:
        v17 = strlen("Operation not allowed on follower server in redundant config");
        goto LABEL_270;
      case 0xF5u:
        v17 = strlen("Insufficient tokens available at server to increase during license update.");
        goto LABEL_270;
      case 0xF6u:
        v17 = strlen("Deletion of keys failed on server.\n");
        goto LABEL_270;
      case 0xF7u:
        v17 = strlen("No keys present for cleaning.\n");
        goto LABEL_270;
      case 0xF8u:
        v17 = strlen("The signing key index of the requested license is lower than the one sent by the client.");
        goto LABEL_270;
      case 0xF9u:
        v17 = strlen("Keys excluding commuter deleted successfully.\n");
        goto LABEL_270;
      case 0xFAu:
        v17 = strlen("The feature being returned was commuted by different mechanism.");
        goto LABEL_270;
      case 0xFBu:
        v25 = v6 + 2 * strlen("UNKNOWN") - 2;
        v26 = strlen("UNKNOWN") + v25;
        v27 = v26 + strlen("Commuter code issued at %s cannot be installed over commuter code issued at %s.");
        goto LABEL_271;
      case 0xFCu:
        v17 = strlen("Lease license is already cancelled.");
        goto LABEL_270;
      case 0xFDu:
        v17 = strlen("Sync lease license is in progress.");
        goto LABEL_270;
      case 0xFEu:
        v17 = strlen("Lease license is cancelled from client only.");
        goto LABEL_270;
      case 0xFFu:
        v17 = strlen("SCC communication failure.");
        goto LABEL_270;
      case 0x100u:
        v17 = strlen("Input handle is associated to zombie session and is invalid to use in this API.\n");
        goto LABEL_270;
      case 0x101u:
        v17 = strlen("Active session is terminated by LM Server and is invalid to use in this API.\n");
        goto LABEL_270;
      case 0x2711u:
        v17 = strlen("Invalid application context.");
        goto LABEL_270;
      default:
        goto LABEL_269;
    }
  }
  if ( a1 > 0xC8001008 )
  {
    switch ( a1 )
    {
      case 0xC800100B:
        v17 = strlen("Bad Index.\n");
        break;
      case 0xC800100C:
        v21 = strlen("No additional units are available for feature %s.\n");
        goto LABEL_63;
      case 0xC800100D:
        v18 = strlen(v12);
        v33 = "Feature \"%s\" cannot run anymore because the license expiration date has reached.Check your machine's dat"
              "e, then contact your software source.\n";
        goto LABEL_47;
      case 0xC800100E:
        v17 = strlen("Input buffer too small, string may be truncated.\n");
        break;
      case 0xC800100F:
        v17 = strlen("Failed in performing the requisite operation.\n");
        break;
      case 0xC8001010:
        v21 = strlen("Feature %s cannot run as total number of days allowed in grace period have been consumed.\n");
        goto LABEL_63;
      case 0xC8001011:
        v21 = strlen("Feature %s cannot run as an unexpected state of grace period is found.\n");
        goto LABEL_63;
      case 0xC8001012:
        v21 = strlen("Feature %s cannot run as total number of hours allowed in grace period have been consumed.\n");
        goto LABEL_63;
      default:
        goto LABEL_269;
    }
    goto LABEL_270;
  }
  if ( a1 == -939519992 )
  {
    v18 = strlen((const char *)lpWideCharStr);
    v33 = "Unable to talk to host \"%s\".  Communication problems??\n";
    goto LABEL_47;
  }
  if ( a1 <= 0xC8001003 )
  {
    switch ( a1 )
    {
      case 0x2712u:
        v17 = strlen("Invalid attribute key.");
        goto LABEL_270;
      case 0x2713u:
        v17 = strlen("Invalid attribute key value.");
        goto LABEL_270;
      case 0x2714u:
        v17 = strlen("Deprecated attribute");
        goto LABEL_270;
      case 0xC8001001:
        v17 = strlen("Client handle refers to an invalid licensing system context.\n");
        goto LABEL_270;
      case 0xC8001002:
        v21 = strlen("Could not locate enough licensing resources to license feature %s.\n");
LABEL_63:
        v32 = v12;
LABEL_64:
        v19 = v21;
        v20 = strlen(v32);
        goto LABEL_48;
      case 0xC8001003:
        v17 = strlen("Licensing System not available.\n");
        goto LABEL_270;
      default:
LABEL_269:
        v17 = strlen("Unknown error code, cannot print error message.\n");
        goto LABEL_270;
    }
  }
  switch ( a1 )
  {
    case 0xC8001004:
      v18 = strlen(v12);
      v33 = "License server has freed up the resources for feature %s. Need more frequent token renewal??\n";
LABEL_47:
      v19 = v18;
      v20 = strlen(v33);
LABEL_48:
      v17 = v36 + v20;
      v6 = v19 - 2;
      goto LABEL_270;
    case 0xC8001005:
LABEL_257:
      v22 = strlen((const char *)lpWideCharStr);
      v23 = strlen(v12);
      v31 = "No license code is available for feature %s on host %s.\n";
      break;
    case 0xC8001006:
      v22 = strlen((const char *)lpWideCharStr);
      v23 = strlen(v12);
      v31 = "All licensing tokens with server %s for feature %s are already in use.\n";
      break;
    default:
      v17 = strlen("Insufficient system resources are available to complete the request.\n");
      goto LABEL_270;
  }
LABEL_71:
  v24 = v23 + v22;
  v17 = v36 + strlen(v31);
  v6 = v24 - 4;
LABEL_270:
  v27 = v17 + v6;
LABEL_271:
  if ( Destination != nullptr )
  {
    if ( (int)*v5 < v27 )
      goto LABEL_273;
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(2, off_10405C74, 1369, "Return code : %d", a1);
    if ( a1 > 0x2711 )
    {
      if ( a1 > 0xC8001008 )
      {
        switch ( a1 )
        {
          case 0xC800100B:
            sprintf_s(v7, *v5 - 1, "Bad Index.\n");
            break;
          case 0xC800100C:
            sprintf_s(v7, *v5 - 1, "No additional units are available for feature %s.\n", v12);
            break;
          case 0xC800100D:
            sprintf_s(
              v7,
              *v5 - 1,
              "Feature \"%s\" cannot run anymore because the license expiration date has reached.Check your machine's dat"
              "e, then contact your software source.\n",
              v12);
            break;
          case 0xC800100E:
            sprintf_s(v7, *v5 - 1, "Input buffer too small, string may be truncated.\n");
            break;
          case 0xC800100F:
            sprintf_s(v7, *v5 - 1, "Failed in performing the requisite operation.\n");
            break;
          case 0xC8001010:
            sprintf_s(
              v7,
              *v5 - 1,
              "Feature %s cannot run as total number of days allowed in grace period have been consumed.\n",
              v12);
            break;
          case 0xC8001011:
            sprintf_s(v7, *v5 - 1, "Feature %s cannot run as an unexpected state of grace period is found.\n", v12);
            break;
          case 0xC8001012:
            sprintf_s(
              v7,
              *v5 - 1,
              "Feature %s cannot run as total number of hours allowed in grace period have been consumed.\n",
              v12);
            break;
          default:
            goto LABEL_504;
        }
      }
      else
      {
        if ( a1 == -939519992 )
        {
          v28 = lpWideCharStr;
          sprintf_s(v7, *v5 - 1, "Unable to talk to host \"%s\".  Communication problems??\n", lpWideCharStr);
          goto LABEL_506;
        }
        if ( a1 > 0xC8001003 )
        {
          switch ( a1 )
          {
            case 0xC8001004:
              sprintf_s(
                v7,
                *v5 - 1,
                "License server has freed up the resources for feature %s. Need more frequent token renewal??\n",
                v12);
              break;
            case 0xC8001005:
LABEL_491:
              sprintf_s(v7, *v5 - 1, "No license code is available for feature %s on host %s.\n", v12, lpWideCharStr);
              break;
            case 0xC8001006:
              v34 = (char *)v12;
              v28 = lpWideCharStr;
              sprintf_s(
                v7,
                *v5 - 1,
                "All licensing tokens with server %s for feature %s are already in use.\n",
                (const char *)lpWideCharStr,
                v34);
LABEL_506:
              v29 = sub_100192B3(Str, Destination, *v5);
              Destination[*v5 - 1] = 0;
              v39 = v29;
              if ( dword_104F6DA4 != 0 )
              {
                v30 = strlen(Destination);
                sub_10013734(Destination, v30 + 1);
              }
              free(v28);
              if ( Str != nullptr )
                free(Str);
              return v39;
            default:
              sprintf_s(v7, *v5 - 1, "Insufficient system resources are available to complete the request.\n");
              break;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0xC8001003:
              sprintf_s(v7, *v5 - 1, "Licensing System not available.\n");
              break;
            case 0x2712u:
              sprintf_s(v7, *v5 - 1, "Invalid attribute key.");
              break;
            case 0x2713u:
              sprintf_s(v7, *v5 - 1, "Invalid attribute key value.");
              break;
            case 0x2714u:
              sprintf_s(v7, *v5 - 1, "Deprecated attribute");
              break;
            case 0xC8001001:
              sprintf_s(v7, *v5 - 1, "Client handle refers to an invalid licensing system context.\n");
              break;
            case 0xC8001002:
              sprintf_s(v7, *v5 - 1, "Could not locate enough licensing resources to license feature %s.\n", v12);
              break;
            default:
LABEL_504:
              sprintf_s(v7, *v5 - 1, "Unknown error code, cannot print error message.\n");
              break;
          }
        }
      }
    }
    else
    {
      if ( a1 != 10001 )
      {
        switch ( a1 )
        {
          case 0u:
            sprintf_s(v7, *v5 - 1, "\n");
            goto LABEL_505;
          case 1u:
            sprintf_s(v7, *v5 - 1, "Unable to obtain licensing token for feature %s.\n", v12);
            goto LABEL_505;
          case 2u:
            sprintf_s(v7, *v5 - 1, "Feature name or version cannot be NULL.\n");
            goto LABEL_505;
          case 3u:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "Failed to resolve the server host \"%s\".\n", lpWideCharStr);
            break;
          case 4u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Failed to figure out the license server correctly. Set environment variable LSHOST to (tilde-separated) na"
              "me(s) of server(s).\n");
            goto LABEL_505;
          case 5u:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "Cannot talk to the license server on host \"%s\". Server not running??\n",
              lpWideCharStr);
            break;
          case 6u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Feature \"%s\" is not licensed to run on this machine due to server/client lock-code mismatch.\n",
              v12);
            goto LABEL_505;
          case 7u:
            sprintf_s(v7, *v5 - 1, "Attempt to return a non-existent token for feature %s.\n", v12);
            goto LABEL_505;
          case 8u:
            sprintf_s(v7, *v5 - 1, "Cannot return the token for feature %s.\n", v12);
            goto LABEL_505;
          case 9u:
          case 0xAu:
          case 0x15u:
          case 0x16u:
          case 0x48u:
          case 0x82u:
          case 0x8Bu:
          case 0xD3u:
            sprintf_s(v7, *v5 - 1, "%s", &a4);
            goto LABEL_505;
          case 0xBu:
            sprintf_s(v7, *v5 - 1, "Error in calling API function. Check the calling parameters.\n");
            goto LABEL_505;
          case 0xCu:
            sprintf_s(v7, *v5 - 1, "Internal error in licensing or accessing feature %s.\n", v12);
            goto LABEL_505;
          case 0xDu:
            sprintf_s(v7, *v5 - 1, "Severe internal error in licensing or accessing feature %s.\n", v12);
            goto LABEL_505;
          case 0xEu:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "License server on host \"%s\" is not responding.\n", lpWideCharStr);
            break;
          case 0xFu:
            sprintf_s(v7, *v5 - 1, "This user/machine has been excluded from accessing feature %s.\n", v12);
            goto LABEL_505;
          case 0x10u:
            sprintf_s(v7, *v5 - 1, "Unknown shared ID specified for feature %s.\n", v12);
            goto LABEL_505;
          case 0x11u:
            sprintf_s(v7, *v5 - 1, "Probably no servers are running on this subnet.\n");
            goto LABEL_505;
          case 0x12u:
            goto LABEL_491;
          case 0x13u:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "The given license code could not be added to the \"%s\" license server.\n",
              lpWideCharStr);
            break;
          case 0x14u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Failed to delete feature %s from the license server on host %s.\n",
              v12,
              lpWideCharStr);
            goto LABEL_505;
          case 0x17u:
            sprintf_s(v7, *v5 - 1, "Feature %s is licensed by a different vendor.\n", v12);
            goto LABEL_505;
          case 0x18u:
            sprintf_s(v7, *v5 - 1, "Feature %s is licensed by multiple vendors.\n", v12);
            goto LABEL_505;
          case 0x19u:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "Could not understand the message received from license server on host \"%s\". Client-server version mismatch?\n",
              lpWideCharStr);
            break;
          case 0x1Au:
            sprintf_s(v7, *v5 - 1, "Request denied due to clock tamper detection.\n");
            goto LABEL_505;
          case 0x1Bu:
            sprintf_s(v7, *v5 - 1, "You are not authorized to perform the requested operation.\n");
            goto LABEL_505;
          case 0x1Cu:
            sprintf_s(v7, *v5 - 1, "Cannot perform this operation on the domain name specified.\n");
            goto LABEL_505;
          case 0x22u:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "The specified log filename not found on License Server \"%s\".\n", lpWideCharStr);
            break;
          case 0x23u:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "Cannot change specified log filename on License Server \"%s\".\n", lpWideCharStr);
            break;
          case 0x24u:
            sprintf_s(v7, *v5 - 1, "Machine's Fingerprint Mismatch for feature %s.\n", v12);
            goto LABEL_505;
          case 0x25u:
            sprintf_s(v7, *v5 - 1, "Duration of Trial License of %s is exhausted.\n", v12);
            goto LABEL_505;
          case 0x26u:
            sprintf_s(v7, *v5 - 1, "No Updates have taken place for feature %s so far.\n", v12);
            goto LABEL_505;
          case 0x27u:
            sprintf_s(v7, *v5 - 1, "Returned all the tokens for feature %s.\n", v12);
            goto LABEL_505;
          case 0x28u:
            sprintf_s(v7, *v5 - 1, "The specified client handle is associated with a queued request.\n");
            goto LABEL_505;
          case 0x29u:
            sprintf_s(v7, *v5 - 1, "The specified client handle is associated with an active request.\n");
            goto LABEL_505;
          case 0x2Au:
            sprintf_s(
              v7,
              *v5 - 1,
              "Ambiguous client handle! The specified client handle is not associated with any request.\n");
            goto LABEL_505;
          case 0x2Bu:
            sprintf_s(v7, *v5 - 1, "Queued request denied for \"%s\" since the queue is already full.\n", v12);
            goto LABEL_505;
          case 0x2Cu:
            sprintf_s(v7, *v5 - 1, "Could not find the specified client for feature %s.\n", v12);
            goto LABEL_505;
          case 0x2Du:
            sprintf_s(v7, *v5 - 1, "Client not authorized for the specified action for feature %s.\n", v12);
            goto LABEL_505;
          case 0x2Fu:
            sprintf_s(v7, *v5 - 1, "Current leader server of redundant server pool is not known.\n");
            goto LABEL_505;
          case 0x30u:
            sprintf_s(v7, *v5 - 1, "Server already exists in the redundant server pool.\n");
            goto LABEL_505;
          case 0x31u:
            sprintf_s(v7, *v5 - 1, "The given server name does not exist in the redundant server pool.\n");
            goto LABEL_505;
          case 0x32u:
            sprintf_s(v7, *v5 - 1, "File open error.\n");
            goto LABEL_505;
          case 0x33u:
            sprintf_s(v7, *v5 - 1, "The specified host name is either not valid or cannot be resolved.\n");
            goto LABEL_505;
          case 0x34u:
            sprintf_s(v7, *v5 - 1, "The license server fails to identify the client application version.\n");
            goto LABEL_505;
          case 0x35u:
            sprintf_s(v7, *v5 - 1, "A non-redundant server contacted for redundant server related information.\n");
            goto LABEL_505;
          case 0x36u:
            sprintf_s(v7, *v5 - 1, "Message forwarded to the leader server.\n");
            goto LABEL_505;
          case 0x37u:
            sprintf_s(v7, *v5 - 1, "Update Failure. Contact another fail-over server.\n");
            goto LABEL_505;
          case 0x38u:
            sprintf_s(v7, *v5 - 1, "IP address given cannot be resolved.\n");
            goto LABEL_505;
          case 0x39u:
            sprintf_s(v7, *v5 - 1, "Hostname given is unresolved.\n");
            goto LABEL_505;
          case 0x3Au:
            sprintf_s(v7, *v5 - 1, "Invalid IP address format.\n");
            goto LABEL_505;
          case 0x3Bu:
            sprintf_s(v7, *v5 - 1, "Server is synchronizing the distribution table.\n");
            goto LABEL_505;
          case 0x3Cu:
            sprintf_s(
              v7,
              *v5 - 1,
              "The redundant server pool already has the maximum number of servers. No more servers can be added.\n");
            goto LABEL_505;
          case 0x3Du:
            sprintf_s(v7, *v5 - 1, "The redundant server pool has only one server. It cannot be deleted.\n");
            goto LABEL_505;
          case 0x3Eu:
            sprintf_s(
              v7,
              *v5 - 1,
              "The feature %s is either unavailable on the server or server is non-redundant.\n",
              v12);
            goto LABEL_505;
          case 0x3Fu:
            sprintf_s(v7, *v5 - 1, "The token for feature %s cannot be issued because of majority rule failure.\n", v12);
            goto LABEL_505;
          case 0x40u:
            sprintf_s(v7, *v5 - 1, "Configuration file modifications failed. Check the given parameters.\n");
            goto LABEL_505;
          case 0x41u:
            sprintf_s(v7, *v5 - 1, "A non-redundant feature given for redundant feature related operation.\n");
            goto LABEL_505;
          case 0x42u:
            sprintf_s(v7, *v5 - 1, "Can not find trial license information for given feature.\n");
            goto LABEL_505;
          case 0x43u:
            sprintf_s(v7, *v5 - 1, "Failure in retrieving the trial usage information for the given feature.\n");
            goto LABEL_505;
          case 0x45u:
            sprintf_s(v7, *v5 - 1, "Application is not linked with integrated  library.\n");
            goto LABEL_505;
          case 0x46u:
            sprintf_s(v7, *v5 - 1, "Commuter code for feature \"%s\" does not exist on the client system.\n", v12);
            goto LABEL_505;
          case 0x49u:
            sprintf_s(v7, *v5 - 1, "Failed to get client commuter info on server \"no-net\".\n");
            goto LABEL_505;
          case 0x4Au:
            sprintf_s(v7, *v5 - 1, "Unable to uninstall the client commuter license \"%s\".\n", v12);
            goto LABEL_505;
          case 0x4Bu:
            sprintf_s(v7, *v5 - 1, "Unable to issue a commuter license to client \"%s\".\n", v12);
            goto LABEL_505;
          case 0x4Cu:
            sprintf_s(
              v7,
              *v5 - 1,
              "A non-commuter license is requested for commuter related operation by client \"%s\".\n",
              v12);
            goto LABEL_505;
          case 0x4Du:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "Not enough commuter tokens available on server \"%s\".\n", lpWideCharStr);
            break;
          case 0x4Eu:
            sprintf_s(v7, *v5 - 1, "Invalid commuter info from Client.\n");
            goto LABEL_505;
          case 0x4Fu:
            v28 = lpWideCharStr;
            sprintf_s(v7, *v5 - 1, "Client already exists on server \"%s\".\n", lpWideCharStr);
            break;
          case 0x51u:
            sprintf_s(v7, *v5 - 1, "Client commuter license already exists on  \"no-net\". \n");
            goto LABEL_505;
          case 0x52u:
            sprintf_s(v7, *v5 - 1, "Server synchronization in progress. Please wait...\n");
            goto LABEL_505;
          case 0x53u:
            sprintf_s(v7, *v5 - 1, "This commuter license is checked out remotely, so it cannot be checked-in!\n");
            goto LABEL_505;
          case 0x54u:
            sprintf_s(v7, *v5 - 1, "Error installing the commuter authorization code.\n");
            goto LABEL_505;
          case 0x55u:
            sprintf_s(v7, *v5 - 1, "Error getting the locking information for the client.\n");
            goto LABEL_505;
          case 0x56u:
            sprintf_s(v7, *v5 - 1, "Invalid locking code string.\n");
            goto LABEL_505;
          case 0x57u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Cannot issue commuter code. \nLicense expiration is less than the requested days for commuter code. \n");
            goto LABEL_505;
          case 0x58u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Operating in stand-alone mode using terminal client. This is not allowed by the vendor.\n");
            goto LABEL_505;
          case 0x59u:
            sprintf_s(v7, *v5 - 1, "Feature is not supported in Network-only mode of library.\n");
            goto LABEL_505;
          case 0x5Au:
            sprintf_s(v7, *v5 - 1, "The specified file type is not supported.\n");
            goto LABEL_505;
          case 0x5Bu:
            sprintf_s(v7, *v5 - 1, "The requested operation is not supported on this license server.\n");
            goto LABEL_505;
          case 0x5Cu:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "The given license code is invalid. Hence, it could not be added to the \"%s\" license server.\n",
              lpWideCharStr);
            break;
          case 0x5Du:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "The given license code is already added to the \"%s\" license server.\n",
              lpWideCharStr);
            break;
          case 0x5Eu:
            sprintf_s(v7, *v5 - 1, "Insufficient user capacity available.\n");
            goto LABEL_505;
          case 0x5Fu:
            sprintf_s(v7, *v5 - 1, "Team limit exhausted.\n");
            goto LABEL_505;
          case 0x60u:
            sprintf_s(v7, *v5 - 1, "Insufficient team capacity available.\n");
            goto LABEL_505;
          case 0x61u:
            sprintf_s(v7, *v5 - 1, "Deletion of upgraded feature/license is not allowed.\n");
            goto LABEL_505;
          case 0x62u:
            sprintf_s(v7, *v5 - 1, "License upgrade feature is not allowed on the specified license type.\n");
            goto LABEL_505;
          case 0x63u:
            sprintf_s(v7, *v5 - 1, "This feature exists on this machine and it is already marked for check-in.\n");
            goto LABEL_505;
          case 0x65u:
            sprintf_s(v7, *v5 - 1, "This team has been excluded from accessing feature %s.\n", v12);
            goto LABEL_505;
          case 0x66u:
            sprintf_s(v7, *v5 - 1, "A network server contacted for standalone server related information.\n");
            goto LABEL_505;
          case 0x67u:
            sprintf_s(v7, *v5 - 1, "The contacted feature is a Repository License.\n");
            goto LABEL_505;
          case 0x68u:
            sprintf_s(v7, *v5 - 1, "A commuter token has already been checked out for this license.\n");
            goto LABEL_505;
          case 0x69u:
            sprintf_s(
              v7,
              *v5 - 1,
              "License with given feature/version is either not available on the server or belongs to a different vendor.\n");
            goto LABEL_505;
          case 0x6Au:
            sprintf_s(v7, *v5 - 1, "The client message received by the server was corrupted.\n");
            goto LABEL_505;
          case 0x6Bu:
            sprintf_s(v7, *v5 - 1, "The received number Of licenses to revoke is out of range.\n");
            goto LABEL_505;
          case 0x6Cu:
            sprintf_s(v7, *v5 - 1, "Error loading the MD5 plugin dll at the server.\n");
            goto LABEL_505;
          case 0x6Du:
            sprintf_s(v7, *v5 - 1, "Error in executing the authentication plugin.\n");
            goto LABEL_505;
          case 0x6Eu:
            sprintf_s(v7, *v5 - 1, "This feature has less number of total licenses.\n");
            goto LABEL_505;
          case 0x6Fu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Default group does not has sufficient licenses, reconfigure your user reservation file.\n");
            goto LABEL_505;
          case 0x70u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Currently required number of licenses are not free for revocation in the default group.\n");
            goto LABEL_505;
          case 0x71u:
            sprintf_s(v7, *v5 - 1, "Invalid session id received from the client.\n");
            goto LABEL_505;
          case 0x72u:
            sprintf_s(v7, *v5 - 1, "Invalid password for revocation.\n");
            goto LABEL_505;
          case 0x73u:
            sprintf_s(v7, *v5 - 1, "Revocation failed due to internal server error.\n");
            goto LABEL_505;
          case 0x74u:
            sprintf_s(v7, *v5 - 1, "Infinite revocation not possible with enabled group distribution.\n");
            goto LABEL_505;
          case 0x75u:
            sprintf_s(v7, *v5 - 1, "All licenses must be free for infinite revocation.\n");
            goto LABEL_505;
          case 0x76u:
            sprintf_s(
              v7,
              *v5 - 1,
              "License has infinite keys. Only infinite license revocation request is allowed for this license.\n");
            goto LABEL_505;
          case 0x77u:
            sprintf_s(v7, *v5 - 1, "Revocation ticket generation failed.\n");
            goto LABEL_505;
          case 0x78u:
            sprintf_s(v7, *v5 - 1, "Revocation feature is not supported for the given license version.\n");
            goto LABEL_505;
          case 0x79u:
            sprintf_s(v7, *v5 - 1, "Revocation feature is not supported for redundant licenses.\n");
            goto LABEL_505;
          case 0x7Au:
            sprintf_s(v7, *v5 - 1, "Revocation feature is not supported for capacity licenses.\n");
            goto LABEL_505;
          case 0x7Bu:
            sprintf_s(v7, *v5 - 1, "Failure occurred due to unexpected challenge packet received from server.\n");
            goto LABEL_505;
          case 0x7Cu:
            sprintf_s(v7, *v5 - 1, "Revocation not supported for trial licenses.\n");
            goto LABEL_505;
          case 0x7Du:
            sprintf_s(v7, *v5 - 1, "Required locking criteria for local request is not available on your machine.\n");
            goto LABEL_505;
          case 0x7Eu:
            sprintf_s(v7, *v5 - 1, "Minimum number of locking criteria for local request is not found.\n");
            goto LABEL_505;
          case 0x7Fu:
            sprintf_s(v7, *v5 - 1, "Remote checkout is not allowed for repository license.\n");
            goto LABEL_505;
          case 0x80u:
            sprintf_s(v7, *v5 - 1, "Feature %s cannot run as installation of grace license is failed.\n", v12);
            goto LABEL_505;
          case 0x81u:
            sprintf_s(v7, *v5 - 1, "The feature is not supported in no-net mode.\n");
            goto LABEL_505;
          case 0x83u:
            sprintf_s(v7, *v5 - 1, "Client library not in initialized state.\n");
            goto LABEL_505;
          case 0x84u:
            sprintf_s(v7, *v5 - 1, "Client library is already in initialized state.\n");
            goto LABEL_505;
          case 0x85u:
            sprintf_s(v7, *v5 - 1, "Fail to acquire resource lock.\n");
            goto LABEL_505;
          case 0x8Cu:
            sprintf_s(v7, *v5 - 1, "No license found with the specified feature/version/hash.\n");
            goto LABEL_505;
          case 0x8Du:
            sprintf_s(v7, *v5 - 1, "Specified feature/license has active client(s).\n");
            goto LABEL_505;
          case 0x8Eu:
            sprintf_s(v7, *v5 - 1, "Failure in setting precedence for specified trial license.\n");
            goto LABEL_505;
          case 0x8Fu:
            sprintf_s(v7, *v5 - 1, "Failure in accessing the license or persistence store.\n");
            goto LABEL_505;
          case 0x93u:
            sprintf_s(v7, *v5 - 1, "Specified lock selector is not valid.\n");
            goto LABEL_505;
          case 0x94u:
            sprintf_s(v7, *v5 - 1, "The specified lock code is not supported by the library/server.\n");
            goto LABEL_505;
          case 0x95u:
            sprintf_s(v7, *v5 - 1, "Invalid lock code version.\n");
            goto LABEL_505;
          case 0x96u:
            sprintf_s(v7, *v5 - 1, "The specified lock code is invalid.\n");
            goto LABEL_505;
          case 0x97u:
            sprintf_s(v7, *v5 - 1, "No available machine id for specified lock selector.\n");
            goto LABEL_505;
          case 0x98u:
            sprintf_s(v7, *v5 - 1, "Failure in initializing code generator library.\n");
            goto LABEL_505;
          case 0x99u:
            sprintf_s(v7, *v5 - 1, "The Trial feature  \"%s\" is not accessible.\n", v12);
            goto LABEL_505;
          case 0x9Au:
            sprintf_s(v7, *v5 - 1, "Trial License data inconsistent for feature %s.\n", v12);
            goto LABEL_505;
          case 0x9Bu:
            sprintf_s(v7, *v5 - 1, "Trial license date restriction error for feature %s.\n", v12);
            goto LABEL_505;
          case 0x9Cu:
            sprintf_s(v7, *v5 - 1, "The Trial licensing for feature \"%s\" is disabled.\n", v12);
            goto LABEL_505;
          case 0xA4u:
            sprintf_s(v7, *v5 - 1, "Error in specifying Persistence configuration data.\n");
            goto LABEL_505;
          case 0xA5u:
            sprintf_s(v7, *v5 - 1, "A network request is made to the standalone library.\n");
            goto LABEL_505;
          case 0xB8u:
            sprintf_s(v7, *v5 - 1, "Active feature on the server is not a trial license.\n");
            goto LABEL_505;
          case 0xBBu:
          case 0xCDu:
            sprintf_s(v7, *v5 - 1, "License has been revoked earlier.\n");
            goto LABEL_505;
          case 0xBCu:
            sprintf_s(v7, *v5 - 1, "License start date not yet reached.\n");
            goto LABEL_505;
          case 0xC1u:
          case 0xC2u:
            sprintf_s(v7, *v5 - 1, "Insufficient buffer size.\n");
            goto LABEL_505;
          case 0xC3u:
            sprintf_s(v7, *v5 - 1, "Invalid parameter value.\n");
            goto LABEL_505;
          case 0xC4u:
            sprintf_s(v7, *v5 - 1, "Algorithm not supported.\n");
            goto LABEL_505;
          case 0xC5u:
            sprintf_s(v7, *v5 - 1, "Invalid TLV data format.\n");
            goto LABEL_505;
          case 0xC6u:
            sprintf_s(v7, *v5 - 1, "Invalid rehost request data.\n");
            goto LABEL_505;
          case 0xC7u:
            sprintf_s(v7, *v5 - 1, "Operation type not supported.\n");
            goto LABEL_505;
          case 0xC8u:
            sprintf_s(v7, *v5 - 1, "Memory allocation failure.\n");
            goto LABEL_505;
          case 0xC9u:
            sprintf_s(v7, *v5 - 1, "Required tag is not found in tlv data.\n");
            goto LABEL_505;
          case 0xCAu:
            sprintf_s(v7, *v5 - 1, "lock info is not matching.\n");
            goto LABEL_505;
          case 0xCBu:
            sprintf_s(v7, *v5 - 1, "License being revoked is in use.\n");
            goto LABEL_505;
          case 0xCCu:
            sprintf_s(v7, *v5 - 1, "Unexpected error.\n");
            goto LABEL_505;
          case 0xCEu:
            sprintf_s(v7, *v5 - 1, "Revocation requested on capacity of license.\n");
            goto LABEL_505;
          case 0xCFu:
            sprintf_s(v7, *v5 - 1, "License already exists.\n");
            goto LABEL_505;
          case 0xD0u:
            sprintf_s(v7, *v5 - 1, "Operation cancelled by user.\n");
            goto LABEL_505;
          case 0xD1u:
            sprintf_s(v7, *v5 - 1, "Status not defined.\n");
            goto LABEL_505;
          case 0xD2u:
            sprintf_s(v7, *v5 - 1, "Grace code length exceeds maximum limit.\n");
            goto LABEL_505;
          case 0xD4u:
            sprintf_s(v7, *v5 - 1, "No fingerprint information is available on the specified index.\n");
            goto LABEL_505;
          case 0xD5u:
            sprintf_s(v7, *v5 - 1, "License deletion is not supported for this license.\n");
            goto LABEL_505;
          case 0xD6u:
            sprintf_s(
              v7,
              *v5 - 1,
              "The capacity value does not match, or an operation related to capacity licensing is requested for a non-ca"
              "pacity license (or vice-versa).\n");
            goto LABEL_505;
          case 0xD7u:
            sprintf_s(v7, *v5 - 1, "Error installing the commuter code, as the code is expired.\n");
            goto LABEL_505;
          case 0xD8u:
            sprintf_s(v7, *v5 - 1, "Commuter code start date not yet reached.\n");
            goto LABEL_505;
          case 0xDCu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Error retrieving data from server config (lservrlf) file. Cannot issue commuter token from redundant server.\n");
            goto LABEL_505;
          case 0xDDu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Cannot checkout commuter token from non-primary leader server in redundant setup.\n");
            goto LABEL_505;
          case 0xDEu:
            sprintf_s(v7, *v5 - 1, "Operation is not supported for given license version.\n");
            goto LABEL_505;
          case 0xE2u:
            sprintf_s(v7, *v5 - 1, "Cannot fulfill request because running on virtual machine.\n");
            goto LABEL_505;
          case 0xE3u:
            sprintf_s(v7, *v5 - 1, "Time tamper initialization failed for Feature %s.\n", v12);
            goto LABEL_505;
          case 0xE4u:
            sprintf_s(v7, *v5 - 1, "Revoke license records are in inconsistent state");
            goto LABEL_505;
          case 0xE9u:
            sprintf_s(v7, *v5 - 1, "Commuter code checkout not allowed for this feature.");
            goto LABEL_505;
          case 0xEAu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Operating in stand-alone mode using remote desktop session. This is not allowed by the vendor.\n");
            goto LABEL_505;
          case 0xEBu:
            v28 = lpWideCharStr;
            sprintf_s(
              v7,
              *v5 - 1,
              "Not Enough commuter tokens available for the specified duration on server \"%s\".\n",
              lpWideCharStr);
            break;
          case 0xECu:
            sprintf_s(v7, *v5 - 1, "Old PT's (less than 853 ) are not supported in new NR.\n");
            goto LABEL_505;
          case 0xEDu:
            sprintf_s(v7, *v5 - 1, "Deferred Revocation operation successful.\n");
            goto LABEL_505;
          case 0xEFu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Commuter/repository checkout not allowed after deferred revocation operation is performed.");
            goto LABEL_505;
          case 0xF0u:
            sprintf_s(
              v7,
              *v5 - 1,
              "Deferred revocation not allowed because a commuter/repository token is already in use.");
            goto LABEL_505;
          case 0xF3u:
            sprintf_s(v7, *v5 - 1, "Non intended server contacted for this client.");
            goto LABEL_505;
          case 0xF4u:
            sprintf_s(v7, *v5 - 1, "Operation not allowed on follower server in redundant config");
            goto LABEL_505;
          case 0xF5u:
            sprintf_s(v7, *v5 - 1, "Insufficient tokens available at server to increase during license update.");
            goto LABEL_505;
          case 0xF6u:
            sprintf_s(v7, *v5 - 1, "Deletion of keys failed on server.\n");
            goto LABEL_505;
          case 0xF7u:
            sprintf_s(v7, *v5 - 1, "No keys present for cleaning.\n");
            goto LABEL_505;
          case 0xF8u:
            sprintf_s(
              v7,
              *v5 - 1,
              "The signing key index of the requested license is lower than the one sent by the client.");
            goto LABEL_505;
          case 0xF9u:
            sprintf_s(v7, *v5 - 1, "Keys excluding commuter deleted successfully.\n");
            goto LABEL_505;
          case 0xFAu:
            sprintf_s(v7, *v5 - 1, "The feature being returned was commuted by different mechanism.");
            goto LABEL_505;
          case 0xFBu:
            sprintf_s(
              v7,
              *v5 - 1,
              "Commuter code issued at %s cannot be installed over commuter code issued at %s.",
              "UNKNOWN",
              "UNKNOWN");
            goto LABEL_505;
          case 0xFCu:
            sprintf_s(v7, *v5 - 1, "Lease license is already cancelled.");
            goto LABEL_505;
          case 0xFDu:
            sprintf_s(v7, *v5 - 1, "Sync lease license is in progress.");
            goto LABEL_505;
          case 0xFEu:
            sprintf_s(v7, *v5 - 1, "Lease license is cancelled from client only.");
            goto LABEL_505;
          case 0xFFu:
            sprintf_s(v7, *v5 - 1, "SCC communication failure.");
            goto LABEL_505;
          case 0x100u:
            sprintf_s(v7, *v5 - 1, "Input handle is associated to zombie session and is invalid to use in this API.\n");
            goto LABEL_505;
          case 0x101u:
            sprintf_s(v7, *v5 - 1, "Active session is terminated by LM Server and is invalid to use in this API.\n");
            goto LABEL_505;
          default:
            goto LABEL_504;
        }
        goto LABEL_506;
      }
      sprintf_s(v7, *v5 - 1, "Invalid application context.");
    }
LABEL_505:
    v28 = lpWideCharStr;
    goto LABEL_506;
  }
  *v5 = v27;
  free(lpWideCharStr);
  return v39;
}
