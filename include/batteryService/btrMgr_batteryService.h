#include "btrMgr_Types.h"

#define BTRMGR_UUID_STR_LEN_MAX             64

/* BATTERY SERVICE UUIDs */
#define BTRMGR_UUID_BATTERY_LEVEL               "00002a19-0000-1000-8000-00805f9b34fb"
#define BTRMGR_UUID_BATTERY_ERROR_VALUES        "327e5c2c-a2a2-4510-892c-73015b971fce"
#define BTRMGR_UUID_BATTERY_FLAGS               "1917392e-d7f8-4dbe-985e-4d859122bd16"

typedef unsigned long long int BTRMgrDeviceHandle;
typedef void* tBTRMgrBatteryHdl;

typedef struct _stBTRMgrBatteryNotifyChar {
    char BatteryLevel[BTRMGR_UUID_STR_LEN_MAX];
    char ErrorStatus[BTRMGR_UUID_STR_LEN_MAX];
    char BatteryFlags[BTRMGR_UUID_STR_LEN_MAX];
} stBTRMgrBatteryNotifyChar;

/* TODO:Expand the structure to store all the battery related info */
typedef struct _stBTRMgrBatteryHdl {
    stBTRMgrBatteryNotifyChar         stBtrMgrNotifyUuidList;
    int batteryLevel;
} stBTRMgrBatteryHdl;



eBTRMgrRet BTRMgr_BatteryModInit (tBTRMgrBatteryHdl* phBTRMgrBatteryHdl);
eBTRMgrRet BTRMgr_BatteryStartNotifyChar (stBTRMgrBatteryHdl* BatteryInfo, char *uuid);
eBTRMgrRet BTRMgr_TriggerBatteryStartNotify (BTRMgrDeviceHandle ahBTRMgrDevHdl,stBTRMgrBatteryHdl* BatteryInfo,tBTRCoreHandle ghBTRCoreHdl);
