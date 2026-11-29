#include "globals.h"

vuser_init()
{
    lr_log_message("Initializing Customers API Web HTTP/HTML virtual user");

    web_set_sockets_option("MAX_CONNECTIONS_PER_HOST", "6");

    return 0;
}
