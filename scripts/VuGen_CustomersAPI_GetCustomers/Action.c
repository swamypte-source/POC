#include "globals.h"

Action()
{
    int http_status;

    web_add_header("Accept", "application/json");
    web_reg_find("Text=customers", "Search=Body", LAST);
    web_url("GET_customers",
        "URL=http://127.0.0.1:8080/api/customers",
        "Resource=0",
        "RecContentType=application/json",
        "Mode=HTML",
        LAST);

    http_status = web_get_int_property(HTTP_INFO_RETURN_CODE);
    if (http_status != 200) {
        lr_error_message("GET /api/customers returned HTTP %d; expected 200", http_status);
        return -1;
    }

    return 0;
}