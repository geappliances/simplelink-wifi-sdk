
/* ******* Add NoRTOS to the configuration ********* */

/* UDID required by SimpleLink WiFi Toolbox 4.4.3 and later. The Programmer
 * GUI/CLI populate the real UDID at runtime.
 */
const ActionReq = scripting.addModule("/ti/vendorutils/Action/ActionReq");
ActionReq.udid = "0000-0000-0000-0000";
