LoadRunner Web HTTP/HTML Script: Customers API

Target API:
GET http://127.0.0.1:8080/api/customers

Open this folder in VuGen, set protocol to "Web - HTTP/HTML", then use:
- vuser_init.c for initialization
- Action.c for the request and validation
- vuser_end.c for cleanup

The script checks:
- HTTP status is 200
- Response body contains "customers"

LoadRunner records "localhost" and target host accessibility from the load generator.
Use the load generator to run the script, and make sure port 8080 is reachable.
