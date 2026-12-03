

/* ******* Add FreeRTOS to the configuration ********* */

/*eslint-disable no-unused-vars*/

/* ================ Kernel (FreeRTOS) configuration ================ */

const FreeRTOS = scripting.addModule("/freertos/FreeRTOS");

const POSIX = scripting.addModule("/ti/posix/freertos/Settings");

/* UDID required by SimpleLink WiFi Toolbox 4.4.3 and later. The Programmer
 * GUI/CLI populate the real UDID at runtime.
 */
const ActionReq = scripting.addModule("/ti/vendorutils/Action/ActionReq");
ActionReq.udid = "0000-0000-0000-0000";

/*eslint-enable no-unused-vars*/