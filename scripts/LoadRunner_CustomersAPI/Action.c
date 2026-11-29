#include "globals.h"

Action()
{
    int httpStatus;

    lr_start_transaction("T01_Get_Customers");

    web_add_header("Accept", "application/json");
    web_add_header("Cache-Control", "no-cache");

    web_reg_find(
        "Search=Body",
        "Fail=NotFound",
        "Text=customers",
        LAST);

    web_url("Customers_API",
        "URL=http://127.0.0.1:8080/api/customers",
        "Resource=0",
        "RecContentType=application/json",
        "Referer=",
        "Snapshot=t1.inf",
        "Mode=HTML",
        LAST);

    httpStatus = web_get_int_property(HTTP_INFO_RETURN_CODE);

    if (httpStatus == 200)
    {
        lr_log_message("PASS: Customers API returned HTTP 200 OK");
        lr_end_transaction("T01_Get_Customers", LR_PASS);
    }
    else
    {
        lr_error_message("FAIL: Customers API returned HTTP %d", httpStatus);
        lr_end_transaction("T01_Get_Customers", LR_FAIL);
    }

    return 0;
}
