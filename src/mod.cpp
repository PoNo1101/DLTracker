#include "d/actor/d_a_alink.h"
#include "dusk/hook.hpp"
#include "dusk/mod_api.h"

extern "C" {

static void on_posMove_post(void *args, void *ret) {
  daAlink_c *link = dusk::arg<daAlink_c *>(args, 0);
  dusk::g_api->log_info("New Y angle: %d", (int)link->shape_angle.y);
}

void mod_init(DuskModAPI *api) {
  dusk::init(api);
  dusk::hookAddPost<&daAlink_c::posMove>(on_posMove_post);
  api->log_info("DLTracker loaded");
}

void mod_tick(DuskModAPI *api) { (void)api; }

void mod_cleanup(DuskModAPI *api) { (void)api; }
}
