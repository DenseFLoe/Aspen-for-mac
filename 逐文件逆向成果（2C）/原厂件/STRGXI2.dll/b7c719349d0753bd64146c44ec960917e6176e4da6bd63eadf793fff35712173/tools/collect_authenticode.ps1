param(
    [Parameter(Mandatory=$true)][string]$InputPath,
    [Parameter(Mandatory=$true)][string]$OutputPath
)
$ErrorActionPreference = 'Stop'

function Convert-Certificate($cert) {
    if ($null -eq $cert) { return $null }
    return [ordered]@{
        subject                 = $cert.Subject
        issuer                  = $cert.Issuer
        serial_number           = $cert.SerialNumber
        thumbprint_sha1         = $cert.Thumbprint
        not_before_utc          = $cert.NotBefore.ToUniversalTime().ToString('yyyy-MM-ddTHH:mm:ssZ')
        not_after_utc           = $cert.NotAfter.ToUniversalTime().ToString('yyyy-MM-ddTHH:mm:ssZ')
        signature_algorithm_oid = $cert.SignatureAlgorithm.Value
        signature_algorithm     = $cert.SignatureAlgorithm.FriendlyName
        version                 = [int]$cert.Version
        public_key_oid          = $cert.PublicKey.Oid.Value
        public_key_algorithm    = $cert.PublicKey.Oid.FriendlyName
    }
}

$sig = Get-AuthenticodeSignature -LiteralPath $InputPath
$vi = [System.Diagnostics.FileVersionInfo]::GetVersionInfo($InputPath)
$result = [ordered]@{
    source = 'Get-AuthenticodeSignature (Windows Authenticode verifier)'
    input_path = $InputPath
    status = [string]$sig.Status
    status_message = $sig.StatusMessage
    signature_type = [string]$sig.SignatureType
    is_os_binary = [bool]$sig.IsOSBinary
    signer_certificate = Convert-Certificate $sig.SignerCertificate
    timestamp_certificate = Convert-Certificate $sig.TimeStamperCertificate
    windows_file_version_info = [ordered]@{
        file_description = $vi.FileDescription
        product_name = $vi.ProductName
        company_name = $vi.CompanyName
        product_version = $vi.ProductVersion
        file_version = $vi.FileVersion
        internal_name = $vi.InternalName
        original_filename = $vi.OriginalFilename
        legal_copyright = $vi.LegalCopyright
        language = $vi.Language
        is_debug = [bool]$vi.IsDebug
        comments = $vi.Comments
        special_build = $vi.SpecialBuild
    }
}
$json = $result | ConvertTo-Json -Depth 8
[System.IO.File]::WriteAllText($OutputPath, $json + [Environment]::NewLine, [System.Text.UTF8Encoding]::new($false))
