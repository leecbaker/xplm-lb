#include <XPLMCamera.h>
#include <XPLMDataAccess.h>
#include <XPLMDefs.h>
#include <XPLMDisplay.h>
#include <XPLMGraphics.h>
// As of SDK 4.4.0, XPLMInstance.h is no longer wrapped in an XPLM200 guard, but
// still depends on XPLMObjectRef, which XPLMScenery.h only defines with XPLM200.
#if defined(XPLM200)
#include <XPLMInstance.h>
#endif
#include <XPLMMap.h>
#include <XPLMMenus.h>
#include <XPLMNavigation.h>
#include <XPLMPanelGraphics.h>
#include <XPLMPlanes.h>
#include <XPLMPlugin.h>
#include <XPLMProcessing.h>
#include <XPLMScenery.h>
#include <XPLMSound.h>
#include <XPLMUtilities.h>
#include <XPLMWeather.h>
