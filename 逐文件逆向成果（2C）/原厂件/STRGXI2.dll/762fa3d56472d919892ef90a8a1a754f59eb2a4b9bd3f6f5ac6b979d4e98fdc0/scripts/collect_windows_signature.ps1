param(
    [Parameter(Mandatory = $true)][string]$Source,
    [Parameter(Mandatory = $true)][string]$OutFile
)

$ErrorActionPreference = 'Stop'

function Convert-Certificate([System.Security.Cryptography.X509Certificates.X509Certificate2]$Certificate) {
    if ($null -eq $Certificate) { return $null }
    $rsa = $Certificate.PublicKey.Key
    return [ordered]@{
        subject                = $Certificate.Subject
        subject_distinguished  = $Certificate.SubjectName.Name
        issuer                 = $Certificate.Issuer
        issuer_distinguished   = $Certificate.IssuerName.Name
        thumbprint_sha1        = $Certificate.Thumbprint
        serial_number          = $Certificate.SerialNumber
        not_before_utc         = $Certificate.NotBefore.ToUniversalTime().ToString('o')
        not_after_utc          = $Certificate.NotAfter.ToUniversalTime().ToString('o')
        version                = $Certificate.Version
        signature_algorithm_oid = $Certificate.SignatureAlgorithm.Value
        signature_algorithm    = $Certificate.SignatureAlgorithm.FriendlyName
        public_key_algorithm_oid = $Certificate.PublicKey.Oid.Value
        public_key_algorithm   = $Certificate.PublicKey.Oid.FriendlyName
        public_key_size_bits   = $rsa.KeySize
        raw_data_sha256        = [Convert]::ToHexString([System.Security.Cryptography.SHA256]::HashData($Certificate.RawData)).ToLowerInvariant()
        raw_data_length        = $Certificate.RawData.Length
    }
}

$signature = Get-AuthenticodeSignature -FilePath $Source
$timeStamp = $null
if ($signature.TimeStamperCertificate) {
    try {
        $timeStamp = Convert-Certificate $signature.TimeStamperCertificate
    }
    catch {
        $timeStamp = [ordered]@{
            subject = $signature.TimeStamperCertificate.Subject
            thumbprint_sha1 = $signature.TimeStamperCertificate.Thumbprint
            error = $_.Exception.Message
        }
    }
}

$result = [ordered]@{
    api = 'Get-AuthenticodeSignature (Microsoft.PowerShell.Security)'
    powershell_version = $PSVersionTable.PSVersion.ToString()
    observed_at_utc = (Get-Date).ToUniversalTime().ToString('o')
    evaluated_path = $Source
    status = $signature.Status.ToString()
    status_message = $signature.StatusMessage
    signature_type = $signature.SignatureType.ToString()
    is_os_currently_valid = ($signature.Status -eq 'Valid')
    signer_certificate = Convert-Certificate $signature.SignerCertificate
    timestamp_certificate = $timeStamp
    note = 'OS trust-chain result observed at collection time; independent cryptographic verification was not performed by this collector.'
}

$json = $result | ConvertTo-Json -Depth 8
[System.IO.File]::WriteAllText($OutFile, $json + "`n", [System.Text.UTF8Encoding]::new($false))
Write-Output ($result.status + ': ' + $result.status_message)
