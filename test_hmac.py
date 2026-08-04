import hmac, hashlib, base64

key = b'<REDACTED_SINRIC_PRO_APP_SECRET>'
payload = b'{"action":"currentTemperature","cause":{"type":"PERIODIC_POLL"},"createdAt":0,"deviceId":"<REDACTED_SINRIC_PRO_DEVICE_ID>","replyToken":"d6d94995-b8a5-4963-9632-993de2e94d35","type":"event","value":{"humidity":22,"temperature":22}}'

sig = hmac.new(key, payload, hashlib.sha256).digest()
print("HMAC_B64:", base64.b64encode(sig).decode())
