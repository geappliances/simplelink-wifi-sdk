import sys
import os

SCRIPT_DIR = os.path.dirname(os.path.abspath(__file__))
EXAMPLES_COMMON_DIR = os.path.join(SCRIPT_DIR, "..", "..", "examples", "network_terminal_common")

def generate_c_header(var_name, cert_file_path):
    """
    Reads a PEM certificate file and generates a C header file
    containing the certificate data as a hex byte array.
    """
    try:
        with open(cert_file_path, 'rb') as f:
            cert_data = f.read()
    except IOError as e:
        print(f"Error reading certificate file: {e}")
        sys.exit(1)

    # Append null terminator - required by mbedTLS PEM parser (buflen must include '\0')
    cert_data_with_null = cert_data + b'\x00'

    hex_data = [f"0x{byte:02x}" for byte in cert_data_with_null]

    lines = []
    for i in range(0, len(hex_data), 12):
        lines.append(", ".join(hex_data[i:i+12]))

    c_array_content = ",\n  ".join(lines)

    header_content = f"""
#ifndef _{var_name.upper()}_H_
#define _{var_name.upper()}_H_

const unsigned char {var_name}[] = {{
  {c_array_content}
}};
const unsigned int {var_name}_len = {len(cert_data_with_null)};

#endif /* _{var_name.upper()}_H_ */
"""

    output_path = os.path.join(EXAMPLES_COMMON_DIR, f"{var_name}.h")
    try:
        with open(output_path, 'w') as f:
            f.write(header_content)
        print(f"Successfully generated: {output_path}")
        print(f"  variable: {var_name}, length: {var_name}_len")
    except IOError as e:
        print(f"Error writing header file: {e}")
        sys.exit(1)

if __name__ == "__main__":
    if len(sys.argv) != 3:
        print("Usage: python generate_global_from_pem.py <VAR_NAME> <CERT_FILE_PATH>")
        print("Example: python3 generate_global_from_pem.py tls_iperf_ca_cert rootCA.pem")
        sys.exit(1)

    variable_name = sys.argv[1]
    certificate_file = sys.argv[2]

    generate_c_header(variable_name, certificate_file)
