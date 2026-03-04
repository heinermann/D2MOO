#pragma once

#include <cstdint>

#pragma pack(1)

// Originally packets used a single byte for stat id, and prevented any stat with id > 255
// Set PACKETS_USE_16BITS_STATID to 1 if you want to support all stat ids.
#ifndef PACKETS_USE_16BITS_STATID
#define PACKETS_USE_16BITS_STATID 0
#endif

#if PACKETS_USE_16BITS_STATID
using PacketStatId = uint16_t;
#else
using PacketStatId = uint8_t;
#endif // PACKETS_USE_16BITS_STATID


enum SCMD {
	SCMD_GAMEINITDONE = 0x00,
	SCMD_NEWGAME = 0x01,
	SCMD_ACTINITDONE = 0x02,
	SCMD_NEWACT = 0x03,
	SCMD_STARTACT = 0x04,
	SCMD_ENDACT = 0x05,
	SCMD_ENDGAME = 0x06,
	SCMD_NEWROOM = 0x07,
	SCMD_REMOVEROOM = 0x08,
	SCMD_NEWUNIT = 0x09,
	SCMD_REMOVEUNIT = 0x0A,
	SCMD_UNITCTRL = 0x0B,
	SCMD_UNITCHANGE = 0x0C,
	SCMD_UNITCHANGE_XY = 0x0D,
	SCMD_UNITCHANGE_ID = 0x0E,
	SCMD_UNITCHANGE_XYPOS = 0x0F,
	SCMD_UNITCHANGE_IDPOS = 0x10,
	SCMD_UNIT_DOOVERLAY = 0x11,
	SCMD_UNITCHANGE_STATE = 0x12,
	SCMD_UNITCHANGE_STATE_VAL = 0x13,
	SCMD_UNITCHANGE_STATE_VAL_VAL = 0x14,
	SCMD_WARP_XY = 0x15,
	SCMD_UPDATE = 0x16,
	SCMD_UNITPATH = 0x17,
	SCMD_PLAYERCOMMONSTATCHANGE_BIG = 0x18,
	SCMD_STATCHANGE_CONTROL_GOLD_BYTE_DELTA = 0x19,
	SCMD_STATCHANGE_CONTROL_EXP_BYTE_DELTA = 0x1A,
	SCMD_STATCHANGE_CONTROL_EXP_WORD_DELTA = 0x1B,
	SCMD_STATCHANGE_CONTROL_EXP_DWORD = 0x1C,
	SCMD_STATCHANGE_CONTROL_BYTE = 0x1D,
	SCMD_STATCHANGE_CONTROL_WORD = 0x1E,
	SCMD_STATCHANGE_CONTROL_DWORD = 0x1F,
	SCMD_STATCHANGE_PLAYER = 0x20,
	SCMD_SETSKILLLEVEL = 0x21,
	SCMD_SETSKILLITEMREFS = 0x22,
	SCMD_SETSKILL = 0x23,
	SCMD_UNITCHANGE_MOVE_IN_DIRECTION = 0x24,
	SCMD_PRINTDEBUGSTRINGFORMATTED = 0x25,
	SCMD_CHATSTART = 0x26,
	SCMD_PRESETTALK = 0x27,
	SCMD_INTERACTION_ENABLE = 0x28,
	SCMD_GAMEQUESTRECORD = 0x29,
	SCMD_TRANSACTION_RESULTS = 0x2A,
	SCMD_CORRECT_PATH = 0x2B,
	SCMD_PLAY_SOUND = 0x2C,
	SCMD_ECHOCLOOP = 0x2D,
	SCMD_TRADEEVENT = 0x2E,
	SCMD_DROPITEMGROUND = 0x2F,
	SCMD_PLACEITEMGROUND = 0x30,
	SCMD_INSERTITEMINVGRID = 0x31,
	SCMD_REMOVEITEMINVGRID = 0x32,
	SCMD_INSERTITEMBODY = 0x33,
	SCMD_INSERTITEMBODYRMVOPP = 0x34,
	SCMD_REMOVEITEMBODY = 0x35,
	SCMD_SWAPITEMBODY = 0x36,
	SCMD_STACKITEM = 0x37,
	SCMD_INSERTITEMINVONLY = 0x38,
	SCMD_DESTROYITEMINVONLY = 0x39,
	SCMD_SWAPITEMGRID = 0x3A,
	SCMD_INSERTITEMBELT = 0x3B,
	SCMD_REMOVEITEMBELT = 0x3C,
	SCMD_SWAPITEMBELT = 0x3D,
	SCMD_ITEMUPDATESTAT = 0x3E,
	SCMD_SETSPELLICON = 0x3F,
	SCMD_ITEMSETFLAG = 0x40,
	SCMD_DSWAPOPPRMVINSERT = 0x41,
	SCMD_DESTROYHANDITEM = 0x42,
	SCMD_SETHANDITEM = 0x43,
	SCMD_INSERTITEMITEMINV = 0x44,
	SCMD_ITEMSTATTIMEDLIST = 0x45,
	SCMD_ITEMTRANSFERGRIDTOBODY = 0x46,
	SCMD_ITEMUPDATEMODIFIERS = 0x47,
	SCMD_ITEMUPDATEREQUIREMENTSMET = 0x48,
	SCMD_ITEMRECREATE = 0x49,
	SCMD_UNLOCK_ACHIEVEMENT = 0x4A,
	SCMD_ITEMCHECK = 0x4B,
	SCMD_SKILL_ID = 0x4C,
	SCMD_SKILL_XY = 0x4D,
	SCMD_ADDTOMERCENARYLIST = 0x4E,
	SCMD_INITMERCENARYLIST = 0x4F,
	SCMD_QUESTDATA = 0x50,
	SCMD_NEWOBJECT = 0x51,
	SCMD_QUESTSTATUS = 0x52,
	SCMD_ACTTIMEOFDAY = 0x53,
	SCMD_PRECIPITATION = 0x54,
	SCMD_NEWMONSTERUNIT = 0x55,
	SCMD_NEWMONSTERUNITEX = 0x56,
	SCMD_CHANGEMONSTERUNIT = 0x57,
	SCMD_ITEMACCEPT = 0x58,
	SCMD_NEWPLAYERUNIT = 0x59,
	SCMD_SYSTEMMSG = 0x5A,
	SCMD_NEWCLIENT = 0x5B,
	SCMD_REMOVECLIENT = 0x5C,
	SCMD_QUESTALERT = 0x5D,
	SCMD_QUESTPICKS = 0x5E,
	SCMD_PORTALFLAGS = 0x5F,
	SCMD_SETWARPDEST = 0x60,
	SCMD_VIDEOPLAY = 0x61,
	SCMD_INTERACTION_STOP = 0x62,
	SCMD_WAYPOINTLIST = 0x63,
	SCMD_VISIT_WAYPOINT_RESPONSE = 0x64,
	SCMD_SCORE_UPDATE = 0x65,
	SCMD_PARTYUPDATE = 0x66,
	SCMD_UNITCHANGE_MONSTERXYPATH = 0x67,
	SCMD_UNITCHANGE_MONSTERIDPATH = 0x68,
	SCMD_UNITCHANGE_MONSTERXYNOPATH = 0x69,
	SCMD_UNITCHANGE_MONSTERIDNOPATH = 0x6A,
	SCMD_UNITCHANGE_MONSTERXYPOSITION = 0x6B,
	SCMD_UNITCHANGE_MONSTERIDPOSITION = 0x6C,
	SCMD_UNITCHANGE_MONSTERNEUTRAL = 0x6D,
	SCMD_UNITCHANGE_MONSTERPH1 = 0x6E,
	SCMD_UNITCHANGE_MONSTERPH2 = 0x6F,
	SCMD_UNITCHANGE_MONSTERPH3 = 0x70,
	SCMD_SKILL_XYPATH = 0x71,
	SCMD_SKILL_IDPATH = 0x72,
	SCMD_CREATEMISSILE = 0x73,
	SCMD_SYNCHDEADBODY = 0x74,
	SCMD_UPDATEROSTER = 0x75,
	SCMD_CHATEND = 0x76,
	SCMD_TRADEREQUEST = 0x77,
	SCMD_TRADENAME = 0x78,
	SCMD_TRADEGOLD = 0x79,
	SCMD_UPDATEPET = 0x7A,
	SCMD_SYNCHOTKEYS = 0x7B,
	SCMD_SETITEMUNUSED = 0x7C,
	SCMD_SETITEMBROKEN = 0x7D,
	SCMD_POPULATESEED = 0x7E,
	SCMD_PARTYSTATUPDATE = 0x7F,
	SCMD_DEBUGUPDATEMISSILE = 0x80,
	SCMD_UPDATEPETPARAMS = 0x81,
	SCMD_LINKTOWNPORTAL = 0x82,
	SCMD_UNITLINKSHAREDSTASH = 0x83,
	SCMD_SEND_PLATFORM_SESSION_ID = 0x84,
	SCMD_MISSILEHIT = 0x85,
	SCMD_REMOVEMISSILE = 0x86,
	SCMD_GUILDPOSTSINGLE = 0x87,
	SCMD_GUILDROSTER = 0x88,
	SCMD_QUESTEVENTTRIGGER = 0x89,
	SCMD_NPCHAILSTART = 0x8A,
	SCMD_PLAYERBUTTON = 0x8B,
	SCMD_PLAYERFLAGS = 0x8C,
	SCMD_PLAYERPARTY = 0x8D,
	SCMD_LINKDEADBODY = 0x8E,
	SCMD_HEARTBEAT_PING = 0x8F,
	SCMD_PARTYLOCUPDATE = 0x90,
	SCMD_WELCOME_BACK = 0x91,
	SCMD_CLEARINVENTORY = 0x92,
	SCMD_DELTAALLSKILLS = 0x93,
	SCMD_SETALLSKILLS = 0x94,
	SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM = 0x95,
	SCMD_PLAYERCOMMONSTATCHANGE_SMALL = 0x96,
	SCMD_WEAPONSWAP = 0x97,
	SCMD_SETSPAWNERMONSTER = 0x98,
	SCMD_ITEM_SKILL_ID = 0x99,
	SCMD_ITEM_SKILL_XY = 0x9A,
	SCMD_DEAD_HIRELING = 0x9B,
	SCMD_ITEMEX = 0x9C,
	SCMD_ITEMUNITEX = 0x9D,
	SCMD_STATCHANGE_MONSTER_BYTE = 0x9E,
	SCMD_STATCHANGE_MONSTER_WORD = 0x9F,
	SCMD_STATCHANGE_MONSTER_DWORD = 0xA0,
	SCMD_STATCHANGE_MONSTER_BYTE_DELTA = 0xA1,
	SCMD_STATCHANGE_MONSTER_WORD_DELTA = 0xA2,
	SCMD_PROGRESSIVE_SKILL = 0xA3,
	SCMD_PRELOAD_MONSTER = 0xA4,
	SCMD_FORCESTOPSKILL = 0xA5,
	SCMD_DATATABLEUPDATE = 0xA6,
	SCMD_UNITSTATE_ON_EX = 0xA7,
	SCMD_UNITSTATE_ONVAL_EX = 0xA8,
	SCMD_UNITSTATE_OFF_EX = 0xA9,
	SCMD_UNITSTATE_ALL_EX = 0xAA,
	SCMD_HEALTH_UPDATE = 0xAB,
	SCMD_NEWMONSTER_EX = 0xAC,
	SCMD_ATTACK_RESULT = 0xAD,
	SCMD_WARDENDATA = 0xAE,
	D2SRVSYS_CONNECT = 0xAF,
	D2SRVSYS_DISCONNECT = 0xB0,
	D2SRVSYS_JOINLIST = 0xB1,
	D2SRVSYS_JOINENTRY = 0xB2,
	D2SRVSYS_OPENSAVE = 0xB3,
	D2SRVSYS_ERROR = 0xB4,
};

enum CCMD {
	CCMD_NULL = 0,
	CCMD_WALKXY = 1,
	CCMD_WALKID = 2,
	CCMD_RUNXY = 3,
	CCMD_RUNID = 4,
	CCMD_LSKILLXY = 5,
	CCMD_LSTARTSKILLID = 6,
	CCMD_LSTARTSKILLIDSHIFT = 7,
	CCMD_LPATHSKILLXY = 8,
	CCMD_LPATHSKILLID = 9,
	CCMD_LPATHSKILLIDSHIFT = 0xA,
	CCMD_ATTACKSKILLXY = 0xB,
	CCMD_RSKILLXY = 0xC,
	CCMD_RSTARTSKILLID = 0xD,
	CCMD_RSTARTSKILLIDSHIFT = 0xE,
	CCMD_RPATHSKILLXY = 0xF,
	CCMD_RPATHSKILLID = 0x10,
	CCMD_RPATHSKILLIDSHIFT = 0x11,
	CCMD_ATTACKSKILLID = 0x12,
	CCMD_LOOTCORPSE = 0x13,
	CCMD_SWAPITEMSHAREDSTASH = 0x14,
	CCMD_DEBUGCHEAT = 0x15,
	CCMD_OPERATEITEM = 0x16,
	CCMD_DROPITEMGROUND = 0x17,
	CCMD_INSERTITEMINVGRID = 0x18,
	CCMD_REMOVEITEMINVGRID = 0x19,
	CCMD_INSERTITEMBODY = 0x1A,
	CCMD_INSERTRMVOPPITEMBODY = 0x1B,
	CCMD_REMOVEITEMBODY = 0x1C,
	CCMD_SWAPITEMBODY = 0x1D,
	CCMD_DOUBLESWAPITEMBODY = 0x1E,
	CCMD_SWAPITEMINVGRID = 0x1F,
	CCMD_TRANSMUTE = 0x20,
	CCMD_STACKITEM = 0x21,
	CCMD_DISPLACEITEMS = 0x22,
	CCMD_INSERTITEMBELT = 0x23,
	CCMD_REMOVEITEMBELT = 0x24,
	CCMD_SWAPITEMBELT = 0x25,
	CCMD_USEITEM = 0x26,
	CCMD_BANKGOLD = 0x27,
	CCMD_INSERTITEMITEMINV = 0x28,
	CCMD_INVADDSCROLLTOBOOK = 0x29,
	CCMD_INVTRANSMOGRIFYBOX = 0x2A,
	CCMD_TRADEOFFER = 0x2B,
	CCMD_TRADESETTING = 0x2C,
	CCMD_ATTACKSKILLIDSHIFT = 0x2D,
	CCMD_UPGRADEITEM = 0x2E,
	CCMD_GET_QUEST_DIALOG = 0x2F,
	CCMD_END_QUEST_DIALOG = 0x30,
	CCMD_QUEST_DIALOG = 0x31,
	CCMD_PURCHASE_TRANSACTION = 0x32,
	CCMD_SELL_TRANSACTION = 0x33,
	CCMD_IDENTIFY_TRANSACTION = 0x34,
	CCMD_REPAIR_TRANSACTION = 0x35,
	CCMD_HIRE_MERCENARY_TRANSACTION = 0x36,
	CCMD_TRAVEL = 0x37,
	CCMD_SUBSCRIBE_TO_VENDOR = 0x38,
	CCMD_RESPEC = 0x39,
	CCMD_STATCHANGE = 0x3A,
	CCMD_NEWSKILL = 0x3B,
	CCMD_SETSKILL = 0x3C,
	CCMD_PLAYSOUND = 0x3D,
	CCMD_REQUESTQUESTSTATUS = 0x3E,
	CCMD_RESTART = 0x3F,
	CCMD_OPERATE_WARP = 0x40,
	CCMD_OPERATE_OBJECT = 0x41,
	CCMD_MOVE_IN_DIRECTION = 0x42,
	CCMD_UNITREMOVEDBYCLIENT = 0x43,
	CCMD_HEARD_WELCOME = 0x44,
	CCMD_INSERTSHAREDSTASHITEM = 0x45,
	CCMD_REMOVESHAREDSTASHITEM = 0x46,
	CCMD_PLAYERDROPGOLD = 0x47,
	CCMD_SETHOTKEY = 0x48,
	CCMD_WALKTORUN = 0x49,
	CCMD_RUNTOWALK = 0x4A,
	CCMD_WARP_TO_WAYPOINT = 0x4B,
	CCMD_QUESTCOMPLETESEEN = 0x4C,
	CCMD_STOPNPCREQUEST = 0x4D,
	CCMD_REARRANGE_INVENTORY = 0x4E,
	CCMD_PARTYPARAM = 0x4F,
	CCMD_WEAPONSWAP = 0x50,
	CCMD_GIVETOHIREABLE = 0x51,
	CCMD_REZZ_MERCENARY_TRANSACTION = 0x52,
	CCMD_GRIDTOBELT = 0x53,
	CCMD_GRIDTOGRID = 0x54,
	CCMD_GRIDSHAREDSTASHTRANSACTION = 0x55,
	CCMD_GRIDTOBODY = 0x56,
	CCMD_GRIDTOBODYRMVOPP = 0x57,
	CCMD_BODYTOGRID = 0x58,
	CCMD_SWAPGRIDTOBODY = 0x59,
	CCMD_DOUBLESWAPGRIDTOBODY = 0x5A,
	CCMD_GRIDHIREABLETRANSACTION = 0x5B,
	CCMD_BODYORGRIDTOGROUND = 0x5C,
	CCMD_POPULATEBELT = 0x5D,
	CCMD_BELTTOGRIDORGROUND = 0x5E,
	CCMD_UNUSED_0X5F = 0x5F,
	CCMD_UNUSED_0X60 = 0x60,
	CCMD_UNUSED_0X61 = 0x61,
	CCMD_UNUSED_0X62 = 0x62,
	CCMD_UNUSED_0X63 = 0x63,
	CCMD_UNUSED_0X64 = 0x64,
	CCMD_UNUSED_0X65 = 0x65,
	CCMD_UNUSED_0X66 = 0x66,
	D2CLTSYS_NEWGAME = 0x67,
	D2CLTSYS_JOINGAME = 0x68,
	D2CLTSYS_ENDGAME = 0x69,
	D2CLTSYS_UNUSED_0X6A = 0x6A,
	D2CLTSYS_UNUSED_0X6B = 0x6B,
	D2CLTSYS_OPENCHAR = 0x6C,
	D2CLTSYS_HEARTBEAT = 0x6D,
	D2CLTSYS_UNUSED_0X6E = 0x6E,
	D2CLTSYS_CLOOP = 0x6F,
	D2CLTSYS_QSDISCONNECTCALLBACK = 0x70,
};


//Sub-Structs
struct D2MessageStrc		//sizeof 0x04
{
	uint8_t nMenu;				//0x00
	uint8_t pad0x01;			//0x01
	uint16_t nStringId;			//0x02
};

struct D2MessageListStrc	//sizeof 0x22
{
	uint8_t nCount;			//0x00
	uint8_t pad0x01;			//0x01
	D2MessageStrc pMessages[8];	//0x02
};



struct D2GSPacketClt01		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt02		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt03		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt04		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt05		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt06		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt07		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt08		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt09		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt0A		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt0B		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt0C		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt0D		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt0E		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt0F		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint16_t nPosX;				//0x01
	uint16_t nPosY;				//0x03
};

struct D2GSPacketClt10		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt11		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt12		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt13		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketClt14		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nMessageType;		//0x01
	uint8_t nLang;				//0x02
	char szMessage[256];	//0x03
};

struct D2GSPacketClt15		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nMessageType;		//0x01
	uint8_t nLang;				//0x02
	//union
	//{
	//	char szMessage[256];//0x03

	//	//struct
	//	//{
	//	//	uint8_t nPlayerId;	//0x03
	//	//	int32_t nItemId;	//0x04
	//	//	char pExtraData[251];
	//	//};
	//};
	char szMessage[256];		//0x03
	char szName[16];			//0x103
};

struct D2GSPacketClt16		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitType;		//0x01
	uint32_t dwUnitGUID;		//0x05
	uint32_t bCursor;			//0x09
};

struct D2GSPacketClt17		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t dwItemGUID;		//0x01
};

struct D2GSPacketClt18		//size of 0x11
{
	uint8_t nHeader;			//0x00
	uint32_t dwItemGUID;		//0x01
	uint32_t dwPosX;			//0x05
	uint32_t dwPosY;			//0x09
	uint32_t dwInvPage;		//0x0D
};

struct D2GSPacketClt19		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t dwItemGUID;		//0x01
};

//TODO: 0x1A - 0x1F

struct D2GSPacketClt20		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	int32_t nItemGUID;			//0x01
	int32_t nPosX;				//0x05
	int32_t nPosY;				//0x09
};

//TODO: 0x21 - 0x22

struct D2GSPacketClt23		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01;			//0x01
	int32_t nBeltSlotId;		//0x05
};

//TODO: 0x24 - 0x25

struct D2GSPacketClt26		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	int32_t nItemGUID;			//0x01
	uint32_t bUseOnMerc;		//0x05
	int32_t unk0x09;			//0x09
};

struct D2GSPacketClt27		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t nTargetItemGUID;	//0x01
	int32_t nUseItemGUID;		//0x05
};

//TODO: 0x28

struct D2GSPacketClt29		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t nScrollGUID;		//0x01
	int32_t nBookGUID;			//0x05
};

struct D2GSPacketClt2A		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwItemGUID;		//0x01
	uint32_t dwCubeGUID;		//0x05
};

//CUSTOM - Unused in Vanilla
struct D2GSPacketClt2B		//size of 0x23
{
	uint8_t nHeader;			//0x00
	int32_t nUnitGUID;			//0x01
	uint8_t nOptionValues[39];	//0x05
};

//Unused: 0x2C - 0x2D

//struct D2GSPacketClt2E	//size of 0x05
//{
//	uint8_t nHeader;		//0x00
//	uint32_t dwType;		//0x01
//};

//TODO: 0x2F - 0x30

struct D2GSPacketClt31		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01[2];			//0x01
};

struct D2GSPacketClt32		//size of 0x11
{
	uint8_t nHeader;						//0x00
	int32_t dwNpcGUID;						//0x01
	int32_t dwItemGUID;						//0x05
	uint16_t nTransactionType;				//0x09
	struct {								//0x0B
		uint16_t nItemMode : 15;
		uint16_t bMultibuy : 1;
	};
	int32_t dwCost;							//0x0D
};

struct D2GSPacketClt33		//size of 0x11
{
	uint8_t nHeader;			//0x00
	uint32_t dwMonGUID;		//0x01
	uint32_t dwItemGUID;		//0x05
	uint16_t nTab;				//0x09
	uint16_t unk0x0B;			//0x0B
	uint32_t dwGold;			//0x0D
};

//TODO: 0x34 - 0x37

struct D2GSPacketClt38		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint32_t nAction;			//0x01
	int32_t nNpcGUID;			//0x05
	int32_t nItemGUID;			//0x09
};

//TODO: 0x39

struct D2GSPacketClt3A		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint16_t nStat;				//0x01
	int32_t nPoints;			//0x03 ???
};

struct D2GSPacketClt3B		//size of 0x03
{
	uint8_t nHeader;			//0x00
	uint16_t nSkill;			//0x01
};

struct D2GSPacketClt3C		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint16_t nSkill;			//0x01
	uint16_t nMode;				//0x03
	uint32_t dwFlags;			//0x04
};

struct D2GSPacketClt3D		//size of 0x05
{
	uint8_t nHeader;			//0x00
	int32_t nDoorGUID;			//0x01
};

//TODO: 0x3E - 0x40

struct D2GSPacketClt41		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt42		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	char szVersion[10];		//0x01
};

//TODO: 0x43

struct D2GSPacketClt44		//size of 0x11
{
	uint8_t nHeader;			//0x00
	int32_t nPlayerGUID;		//0x01
	int32_t nAnvilInteractGUID;	//0x05
	int32_t nItemGUID;			//0x09
	short nState;			//0x0D
	short unk0x0F;			//0x0F
};

struct D2GSPacketClt45		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t nPortalGUID;		//0x01
	int32_t nLevelId;			//0x05
};

//TODO: 0x46 - 0x48

struct D2GSPacketClt49		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t nWaypointGUID;			//0x01
	int32_t nLevelId;			//0x05
};

//TODO: 0x4A - 0x4E

struct D2GSPacketClt4F		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint16_t nButtonId;			//0x01
	union
	{
		struct
		{
			uint16_t nParams[2];//0x03
		};

		int32_t nItemGUID;		//0x03
	};
};

//TODO: 0x50

struct D2GSPacketClt51
{
	uint8_t nHeader;			//0x00
	int32_t nSkillId;			//0x01
	int32_t nOwnerGUID;			//0x05
};

// TODO: 0x52 - 0x57

struct D2GSPacketClt58		//size of 0x03
{
	uint8_t nHeader;			//0x00
	uint16_t nQuest;			//0x01
};

struct D2GSPacketClt59		//size of 0x11
{
	uint8_t nHeader;			//0x00
	uint32_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x05
	uint32_t dwTargetX;			//0x09
	uint32_t dwTargetY;			//0x0D
};

//TODO: 0x5A - 0x5C

struct D2GSPacketClt5D		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint8_t nType;				//0x01
	uint8_t nToggle;			//0x02
	uint32_t dwPlayerGUID;		//0x03
};

struct D2GSPacketClt5E		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nType;				//0x01
	int32_t dwPlayerGUID;		//0x02
};

struct D2GSPacketClt5F
{
	uint8_t nHeader;			//0x00
	uint16_t nX;				//0x01
	uint16_t nY;				//0x02
};

//TODO: 0x60 - 0x62

struct D2GSPacketClt63		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t dwItemGUID;		//0x01
};

struct D2GSPacketClt64		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01[2];			//0x01
};

struct D2GSPacketClt65		//size of 0x11
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01[4];			//0x01
};

struct D2GSPacketClt66		//size of 0x2E
{
	uint8_t nHeader;			//0x00
	char szGameName[16];		//0x01
	uint8_t nGameType;			//0x11
	uint8_t nPlayerClass;		//0x12
	int8_t nTemplate;			//0x13
	int8_t nDifficulty ;		//0x14
	char szClientName[16];		//0x15
	int16_t wArena;				//0x25
	uint32_t nGameFlags;		//0x27
	int8_t unk0x2B;				//0x2B
	int8_t unk0x2C;				//0x2C
	int8_t nLocale;				//0x2D
};

struct D2GSPacketClt67		//size of 0x1D
{
	uint8_t nHeader;			//0x00
	int32_t nTokenId;			//0x01
	uint16_t nGameId;			//0x05
	uint8_t nPlayerClass;		//0x07
	int32_t unk0x08;			//0x08
	uint8_t nLocale;			//0x0C
	char szClientName[16];		//0x0D
};

struct D2GSPacketClt68		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt69		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt6A		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt6B
{
	uint8_t nHeader;			//0x00
	uint8_t nSize;				//0x01
	uint32_t nTotalSize;		//0x02
	uint8_t saveData[8192];		//0x06
	//...
};

struct D2GSPacketClt6C		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01;			//0x01
	int32_t unk0x05;			//0x05
};

struct D2GSPacketClt6D		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketClt6F		//size of 0x01
{
	uint8_t nHeader;			//0x00
};



struct D2GSPacketSrv00		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv01		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t nDifficulty;		//0x01
	uint32_t dwArenaFlags;		//0x02
	uint8_t nExpansion;		//0x06
	uint8_t nLadder;			//0x07
};

struct D2GSPacketSrv02		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv03		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint8_t nAct;				//0x01
	uint32_t dwGameSeed;		//0x02
	uint16_t nTownLevelId;		//0x06
	uint32_t nObjectSeed;		//0x08
};

struct D2GSPacketSrv04		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv05		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv06		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv07		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint16_t nX;				//0x01
	uint16_t nY;				//0x03
	uint8_t nLevelId;			//0x05
};

struct D2GSPacketSrv08		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint16_t nX;				//0x01
	uint16_t nY;				//0x03
	uint8_t nLevelId;			//0x04
};

struct D2GSPacketSrv09		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t unk0x06;			//0x06
	uint16_t nPosX;				//0x07
	uint16_t nPosY;				//0x09
	//uint16_t nWarp;				//0x0A
};

struct D2GSPacketSrv0A		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
};

struct D2GSPacketSrv0B		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
};

struct D2GSPacketSrv0C		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t unk0x06;			//0x06
	uint8_t nHitClass;			//0x07
	uint8_t nLife;				//0x08
};

struct D2GSPacketSrv0D		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t nHitClass;			//0x06
	uint16_t nX;				//0x07
	uint16_t nY;				//0x09
	uint8_t nHitType;			//0x0B
	uint8_t nUnitLifePct;		//0x0C
};

struct D2GSPacketSrv0E		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t unk0x06;			//0x06
	uint8_t unk0x07;			//0x07
	uint32_t unk0x08;			//0x08
};

struct D2GSPacketSrv0F		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t nFlags;			//0x06
	uint16_t nDestPosX;			//0x07
	uint16_t nDestPosY;			//0x09
	uint8_t unk0x00B;				//0x0B
	uint16_t nCurrentPosX;		//0x0C
	uint16_t nCurrentPosY;		//0x0E
};

struct D2GSPacketSrv10		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t nFlags;			//0x06
	uint8_t nTargetType;		//0x07
	uint32_t dwTargetGUID;		//0x08
	uint16_t nCurrentPosX;		//0x0C
	uint16_t nCurrentPosY;		//0x0E
};

struct D2GSPacketSrv11		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint16_t unk0x006;				//0x06
};

struct D2GSPacketSrv12		//size of 0x1A
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[25];			//0x01
};

struct D2GSPacketSrv13		//size of 0x0E
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[13];			//0x01
};

struct D2GSPacketSrv14		//size of 0x12
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[17];			//0x01
};

struct D2GSPacketSrv15		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint16_t nPosX;				//0x06
	uint16_t nPosY;				//0x08
	uint8_t unk0x00A;				//0x0A
};

struct D2ClientUnitUpdateStrc
{
	uint8_t nUnitType;							//0x00
	int32_t nUnitGUID;							//0x01
	uint16_t nX;								//0x05
	uint16_t nY;								//0x07
};

struct D2GSPacketSrv16		//variable size
{
	uint8_t nHeader;			//0x00
	uint16_t nSize;				//0x01
	uint8_t nNumUpdates;		//0x03
	D2ClientUnitUpdateStrc unitUpdate[55];//0x04
};

struct D2GSPacketSrv17		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv18		//size of 0x0F
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[14];			//0x01
};

struct D2GSPacketSrv19		//size of 0x02
{
	uint8_t nHeader;			//0x00
	uint8_t nGold;				//0x01
};

struct D2GSPacketSrv1A		//size of 0x02
{
	uint8_t nHeader;			//0x00
	uint8_t nExperience;		//0x01
};

struct D2GSPacketSrv1B		//size of 0x03
{
	uint8_t nHeader;			//0x00
	uint16_t nExperience;		//0x01
};

struct D2GSPacketSrv1C		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t nExperience;		//0x01
};

//struct D2GSPacketSrv1D		//size of 0x03
//{
//	uint8_t nHeader;			//0x00
//	uint8_t nStat;				//0x01
//	uint8_t nValue;			//0x02
//};
//
//struct D2GSPacketSrv1E		//size of 0x04
//{
//	uint8_t nHeader;			//0x00
//	uint8_t nStat;				//0x01
//	uint16_t nValue;			//0x02
//};
//
//struct D2GSPacketSrv1F		//size of 0x06
//{
//	uint8_t nHeader;			//0x00
//	uint8_t nStat;				//0x01
//	int32_t nValue;				//0x02
//};
//
//struct D2GSPacketSrv20	//size of 0x0A
//{
//	uint8_t nHeader;			//0x00
//	uint32_t dwUnitGUID;		//0x01
//	uint8_t nStat;				//0x05
//	int32_t nValue;				//0x06
//};

struct D2GSPacketSrvStat	//size of 0x04 (originally 0x03)
{
	uint8_t nHeader;		//0x00
	PacketStatId nStat;		//0x01 
	uint8_t nValue;			//0x03 (Originally 0x02)
};
using D2GSPacketSrv1D = D2GSPacketSrvStat;
using D2GSPacketSrv1E = D2GSPacketSrvStat;
using D2GSPacketSrv1F = D2GSPacketSrvStat;


struct D2GSPacketSrv20		//size of 0x0B (originally 0x0A)
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitGUID;		//0x01
	PacketStatId nStat;			//0x05
	int32_t nValue;				//0x07 (Originally 0x06)
};

struct D2GSPacketSrv21		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint8_t unk0x02;			//0x02
	uint32_t nUnitGUID;			//0x03
	uint16_t nSkillId;			//0x07
	uint8_t nSkillLevel;		//0x09
	uint8_t nBonusSkillLevel;	//0x0A
	uint8_t unk0x0B;			//0x0B
};

struct D2GSPacketSrv22		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint8_t unk0x02;			//0x02
	int32_t nUnitGUID;			//0x03
	uint16_t nSkillId;			//0x07
	uint8_t nQuantity;			//0x09
	uint8_t unk0x0A;			//0x0A
	uint8_t bIsCorpse;			//0x0B
};

struct D2GSPacketSrv23		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t nPosition;			//0x06
	uint16_t nSkill;			//0x07
	uint32_t unk0x009;			//0x09
};

struct D2GSPacketSrv24		//size of 0x5A
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[89];			//0x01
};

struct D2GSPacketSrv25		//size of 0x5A
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[89];			//0x01
};

struct D2GSPacketSrv26		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nMessageType;		//0x01
	uint8_t nLang;				//0x02
	uint8_t nUnitType;			//0x03
	uint32_t dwUnitGUID;		//0x04
	uint8_t nMessageColor;		//0x08
	uint8_t nNameColor;		//0x09
	char szName[16];		//0x0A
	char szMessage[256];	//0x1A
};

struct D2GSPacketSrv26Args
{
	D2GSPacketSrv26* pPacket26;		//0x00
	D2GSPacketClt15* pPacket15;		//0x04
	int32_t nUnitId;				//0x08
};

struct D2GSPacketSrv27		//size of 0x28
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	D2MessageListStrc pMessageList;	//0x06
};

struct D2GSPacketSrv28		//size of 0x67
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint32_t unk0x02;			//0x02
	uint8_t unk0x06;			//0x06
	uint8_t pData[96];			//0x07
};

struct D2GSPacketSrv29		//size of 0x61
{
	uint8_t nHeader;			//0x00
	uint8_t pData[96];			//0x01
};

struct D2GSPacketSrv2A		//size of 0x0F
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint8_t unk0x02;			//0x02
	uint32_t unk0x03;			//0x03
	uint32_t unk0x07;			//0x07
	uint32_t unk0x0B;			//0x0B
};

//Unused: 0x2B
struct D2GSPacketSrv2B		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint32_t dwSkill;			//0x01
	uint32_t dwFrame;			//0x05
};

struct D2GSPacketSrv2C		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint16_t nSoundEvent;		//0x06
};

//Unused: 0x2D - 0x3D
//struct D2GSPacketSrv2D		//size of 0x01
//{
//	uint8_t nHeader;					//0x00
//	uint8_t nUnitType;					//0x01
//	uint32_t dwUnitGUID;				//0x02
//	uint32_t dwRecords[3];				//0x06
//	uint32_t dwData[3];				//0x12
//	BOOL bCompleted[3];				//0x1E
//	uint32_t dwCompletionCount[3];		//0x2A
//};
//
//struct D2GSPacketSrv2E		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv2F		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv30		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv31		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv32		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv33		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv34		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv35		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv36		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv37		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv38		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv39		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
struct D2GSPacketSrv3A		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv3B		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

//struct D2GSPacketSrv3C		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv3D		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv3E		//size of 0x22
{
	uint8_t nHeader;			//0x00
	uint8_t nSize;				//0x01
	uint8_t pBuffer[32];		//0x02
};

struct D2GSPacketSrv3F		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t nCursor;			//0x01
	uint32_t dwItemId;			//0x02
	uint16_t nSkill;			//0x06
};

struct D2GSPacketSrv40		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[12];			//0x01
};

//struct D2GSPacketSrv41		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv42		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
};

//struct D2GSPacketSrv43		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv44		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv45		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[12];			//0x01
};

//struct D2GSPacketSrv46		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv47		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint8_t unk0x02;			//0x02
	uint32_t nUnitGUID;			//0x03
	uint32_t unk0x07;			//0x07
};

struct D2GSPacketSrv48		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint8_t unk0x02;			//0x02
	uint32_t nUnitGUID;			//0x03
	uint32_t unk0x07;			//0x07
};

//struct D2GSPacketSrv49		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv4A		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv4B		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv4C		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[15];			//0x01
};

struct D2GSPacketSrv4D		//size of 0x11
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint32_t unk0x02;			//0x02
	uint32_t unk0x06;			//0x06
	uint8_t unk0x0A;			//0x0A
	uint16_t unk0x0B;			//0x0B
	uint16_t unk0x0D;			//0x0D
	uint16_t unk0x0F;			//0x0F
};

struct D2GSPacketSrv4E		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint16_t nMercName;			//0x01
	uint32_t nSeed;				//0x03
};

struct D2GSPacketSrv4F		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv50		//size of 0x0F
{
	uint8_t nHeader;			//0x00
	uint16_t nQuestId;			//0x01

	union
	{
		struct
		{
			uint16_t nMonstersToBeKilled;	//0x03
			uint16_t nStaffTombLevelOffset;	//0x05
			uint16_t nBarbsToBeRescued;		//0x07
			uint8_t field_9;				//0x09
			uint8_t field_A;				//0x0A
			uint8_t field_B;				//0x0B
			uint16_t field_C;				//0x0C
			uint8_t field_E;				//0x0E
		} QuestsStatusPayload; // Used with QuestId = QUEST_A1Q1_DENOFEVIL(1)

		struct
		{
			uint16_t nHireling;				//0x03
			uint16_t padding0x05[5];		//0x05
		} HirelingPayload; // Used with QuestId = QUEST_A1Q2_BLOODRAVEN(2)

		struct
		{
			uint16_t nStaffTombLevelOffset; //0x03
			uint16_t padding0x05[5];		//0x05
		} TombOffsetPayload; // Used with QuestId = QUEST_A2Q6_DURIEL(13)

		struct
		{
			uint16_t nStoneOrder[5];	//0x03
			uint16_t padding0x0D;		//0x0D
		} A1Q4_CainPayload; // Used with QuestId = 4 (QUEST_A1Q4_CAIN)

		struct 
		{
			uint16_t nZooMonsterId;		//0x03
			uint16_t padding0x05[5];	//0x05
		} A5Q6_BaalPayload; // Used with QuestId = 36 (QUEST_A5Q6_BAAL)
	};
};

struct D2GSPacketSrv51		//size of 0x0E
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint16_t nObject;			//0x06
	uint16_t nPosX;				//0x08
	uint16_t nPosY;				//0x0A
	uint8_t unk0x0C[2];			//0x0C
};

struct D2GSPacketSrv52			//size of 0x2A
{
	uint8_t nHeader;			//0x00
	uint8_t pQuestList[41];		//0x01 count:NUM_QUESTS
};

struct D2GSPacketSrv53		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01;			//0x01
	int32_t unk0x05;			//0x05
	uint8_t unk0x09;			//0x09
};

struct D2GSPacketSrv54		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[9];			//0x01
};

struct D2GSPacketSrv55		//size of 0x03
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[2];			//0x01
};

//struct D2GSPacketSrv56		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv57		//size of 0x0E
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint8_t unk0x05;			//0x05
	uint16_t unk0x06;			//0x06
	uint16_t unk0x08;			//0x08
	uint16_t unk0x0A;			//0x0A
	uint16_t unk0x0C;			//0x0C
};

struct D2GSPacketSrv58		//size of 0x0E
{
	uint8_t nHeader;			//0x00
	int32_t nUnitId;			//0x01
	//uint8_t unk0x05[9];		//0x05
	uint8_t unk0x05;			//0x05
	uint8_t unk0x06;			//0x06
};

struct D2GSPacketSrv59		//size of 0x1A
{
	uint8_t nHeader;			//0x00
	uint32_t dwGUID;			//0x01
	uint8_t nClass;			//0x05
	char szName[16];		//0x06
	uint16_t nPosX;				//0x16
	uint16_t nPosY;				//0x18
};

struct D2GSPacketSrv5A		//size of 0x28
{
	uint8_t nHeader;			//0x00
	uint8_t nType;				//0x01
	union
	{
		struct //nType < 0x13
		{
			uint8_t nColor;			//0x02
			uint32_t dwParam;			//0x03
			uint8_t nParam;			//0x07
			union
			{
				char szText[32];	//0x08
				char szTextData[2][16];	//0x08
			};	
		};

		struct	//nType 0x13
		{
			uint32_t dwSkill;			//0x02
			uint32_t dwEndFrame;		//0x06
			uint8_t nExtraData2[30];	//0x0A
		};

		struct	//nType 0x14
		{
			uint8_t nGroup;			//0x02
			uint32_t dwGroupEndFrame;	//0x03
			uint8_t nExtraData3[33];	//0x07
		};

		struct //nType 0x16
		{
			int32_t nItemId;			//0x02
			int32_t nPlayerId;			//0x06
			uint8_t nExtraData4[30];	//0x0A
		};

		struct //nType 0x17
		{
			uint8_t nDamageColor;		//0x02
			uint32_t dwDamage;			//0x03
			int32_t nDefenderGUID;		//0x07
			int32_t nDefenderType;		//0x0B
			uint8_t nExtraData5[25];	//0x0F
		};

		struct //nType 0x18
		{
			uint8_t nUnitType;			//0x02
			int32_t nItemGUID;			//0x03
			uint8_t nAction;			//0x07
			int32_t nPosX;				//0x08
			int32_t nPosY;				//0x0C
			uint8_t nExtraData6[24];	//0x10
		};

		struct //nType 0x19
		{
			uint8_t nDefenderUnitType;	//0x02
			int32_t nDefenderUnitGUID;	//0x03
			uint8_t nAttackerUnitType;	//0x07
			int32_t nAttackerUnitGUID;	//0x08
			uint8_t nAttackMessageColor;//0x0C
			uint8_t nExtraData7[27];	//0x0D
		};

		struct //nType 0x1A
		{
			int32_t nFrames;			//0x02
			uint8_t nExtraData8[34];	//0x06
		};

		struct //nType 0x1B
		{
			int32_t nCount;			//0x02
			uint8_t nExtraData9[34];	//0x06
		};
	};
};

struct D2GSPacketSrv5B		//variable size
{
	uint8_t nHeader;			//0x00
	uint16_t nPacketLen;		//0x01
	uint32_t nUnitGUID;			//0x03
	uint8_t nClass;				//0x07
	char szName[16];			//0x08
	uint16_t nLevel;			//0x18
	uint16_t nPartyId;			//0x1A
	uint16_t unk0x1C;			//0x1C
	uint16_t nPartyFlags;		//0x1E
	uint16_t unk0x20;			//0x20
	char unk0x22[256];			//0x22
};

struct D2GSPacketSrv5C		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t dwPlayerGUID;		//0x01
};

struct D2GSPacketSrv5D		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nQuestId;			//0x01
	uint8_t nFlags;			//0x02
	uint8_t nState;			//0x03
	uint16_t field_4;			//0x04
};

struct D2GSPacketSrv5E		//size of 0x26
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[37];			//0x01
};

struct D2GSPacketSrv5F		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[4];			//0x01
};

struct D2GSPacketSrv60		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint8_t nFlags;			//0x01
	uint8_t nLevel;			//0x02
	uint32_t dwUnitGUID;		//0x03
};

struct D2GSPacketSrv61		//size of 0x02
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001;				//0x01
};

struct D2GSPacketSrv62		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nUnitId;			//0x02
	uint8_t unk0x06;			//0x06
};

struct D2GSPacketSrv63		//variable size
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitId;			//0x01
	uint16_t pData[8];			//0x05
};

//struct D2GSPacketSrv64		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

////TODO: Other Structure
//struct D2GSPacketSrv65		//size of 0x09
//{
//	uint8_t nHeader;			//0x00
//	uint8_t nUpdateTeamScore;	//0x01
//	uint32_t dwPlayerGUID;		//0x02
//	uint32_t dwScore;			//0x06
//	uint32_t dwTeamScore;		//0x0A
//};

struct D2GSPacketSrv65			//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitId;			//0x01
	uint16_t unk0x05;			//0x05
};

struct D2GSPacketSrv66		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[6];			//0x01
};

struct D2GSPacketSrv67		//size of 0x10
{
	uint8_t nHeader;			//0x00
	int32_t nUnitGUID;			//0x01
	uint8_t unk0x05;			//0x05
	int16_t nX;					//0x06
	int16_t nY;					//0x08
	int8_t unk0x0A;				//0x0A
	int8_t unk0x0B;				//0x0B
	int8_t nPathType;			//0x0C
	int16_t nVelocity;			//0x0D
	int8_t unk0x0F;				//0x0F
};

struct D2GSPacketSrv68		//size of 0x15
{
	uint8_t nHeader;			//0x00
	int32_t nUnitGUID;			//0x01
	uint8_t unk0x05;			//0x05
	int16_t nX;					//0x06
	int16_t nY;					//0x08
	int8_t unk0x0A;				//0x0A
	int32_t unk0x0B;			//0x0B
	int8_t unk0x0F;				//0x0F
	int8_t unk0x10;				//0x10
	int8_t nPathType;			//0x11
	int16_t nVelocity;			//0x12
	int8_t unk0x14;				//0x14
};

struct D2GSPacketSrv69		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint8_t unk0x05;			//0x05
	uint16_t unk0x06;			//0x06
	uint16_t unk0x08;			//0x08
	uint8_t unk0x0A;			//0x0A
	uint8_t unk0x0B;			//0x0B
};

struct D2GSPacketSrv6A		//size of 0x0C
{
	uint8_t nHeader;			//0x00
	uint32_t nUnitGUID;			//0x01
	uint8_t unk0x05;			//0x05
	uint8_t nTargetUnitType;	//0x06
	uint32_t nTargetUnitGuid;	//0x07
	uint8_t nDirection;			//0x0B
};

struct D2GSPacketSrv6B		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint8_t unk0x05;			//0x05
	uint16_t unk0x06;			//0x06
	uint16_t unk0x08;			//0x08
	uint8_t unk0x0A;			//0x0A
	uint8_t unk0x0B;			//0x0B
	uint16_t unk0x0C;			//0x0C
	uint16_t unk0x0E;			//0x0E
};

struct D2GSPacketSrv6C		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint8_t unk0x05;			//0x05
	uint8_t unk0x06;			//0x06
	uint32_t unk0x07;			//0x07
	uint8_t unk0x0B;			//0x0B
	uint16_t unk0x0C;			//0x0C
	uint16_t unk0x0E;			//0x0E
};

struct D2GSPacketSrv6D		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint16_t unk0x05;			//0x05
	uint16_t unk0x07;			//0x07
	uint8_t unk0x09;			//0x09
};

struct D2GSPacketSrv6E		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv6F		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv70		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv71		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv72		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv73		//size of 0x20
{
	uint8_t nHeader;            //0x00
	int32_t unk0x01;            //0x01
	int16_t nMissileId;         //0x05
	int32_t nX;                 //0x07
	int32_t nY;                 //0x0B
	int32_t nFirstX;            //0x0F
	int32_t nFirstY;            //0x13
	int16_t nCurrentFrame;      //0x17
	uint8_t nUnitType;          //0x19
	int32_t nUnitGUID;          //0x1A
	uint8_t nLevel;             //0x1E
	uint8_t nPierce;            //0x1F
};

struct D2GSPacketSrv74		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	int32_t unk0x02;			//0x02
	int32_t unk0x06;			//0x06
};

struct D2GSPacketSrv75		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint32_t nUnitGUID;			//0x01
	uint16_t nPartyId;			//0x05
	uint16_t nLevel;			//0x07
	uint16_t nFlags;			//0x09
	uint16_t unk0x0B;			//0x0B
};

struct D2GSPacketSrv76		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
};

struct D2GSPacketSrv77		//size of 0x02
{
	uint8_t nHeader;			//0x00
	uint8_t nAction;			//0x01
};

struct D2GSPacketSrv78		//size of 0x15
{
	uint8_t nHeader;			//0x00
	char szName[16];		//0x01
	uint32_t dwPlayerGUID;		//0x11
};

struct D2GSPacketSrv79		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nOwnerGUID;		//0x01
	uint32_t dwGold;			//0x02
};

struct D2GSPacketSrv7A		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint8_t unk0x02;			//0x02
	uint16_t unk0x03;			//0x03
	uint32_t unk0x05;			//0x05
	uint32_t unk0x09;			//0x09
};

struct D2GSPacketSrv7B		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t nSlot;				//0x01
	struct {					//0x02
		uint16_t nSkill : 12;
		uint16_t nHand : 4;
	};
	uint32_t nItemGUID;			//0x04
};

struct D2GSPacketSrv7C		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nItemGUID;			//0x02
};

struct D2GSPacketSrv7D		//size of 0x12
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t nUnitGUID1;		//0x02
	uint32_t nUnitGUID2;		//0x06
	uint32_t unk0x0A;			//0x0A
	uint32_t unk0x0E;			//0x0E
};

struct D2GSPacketSrv7E		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[4];			//0x01
};

struct D2GSPacketSrv7F		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	uint8_t bIsPlayer;			//0x01
	uint16_t nLifePercentage;	//0x02
	int32_t nUnitGUID;			//0x04
	uint16_t nLevelId;			//0x08
};

//struct D2GSPacketSrv80		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv81		//size of 0x14
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint16_t unk0x02;			//0x02
	uint32_t unk0x04;			//0x04
	uint32_t unk0x08;			//0x08
	uint32_t unk0x0C;			//0x0C
	uint32_t unk0x10;			//0x10
};

struct D2GSPacketSrv82		//size of 0x1D
{
	uint8_t nHeader;			//0x00
	uint32_t dwOwnerGUID;		//0x01
	char szOwnerName[16];	//0x05
	uint32_t dwPortalGUID[2];	//0x15
};

//struct D2GSPacketSrv83		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv84		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv85		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv86		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv87		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};
//
//struct D2GSPacketSrv88		//size of 0x01
//{
//	uint8_t nHeader;			//0x00
//};

struct D2GSPacketSrv89		//size of 0x02
{
	uint8_t nHeader;			//0x00
	uint8_t nEvent;			//0x01
};

struct D2GSPacketSrv8A		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x05
};

struct D2GSPacketSrv8B		//size of 0x06
{
	uint8_t nHeader;			//0x00
	int32_t nUnitGUID;			//0x01
	uint8_t bParty;				//0x05
};

struct D2GSPacketSrv8C		//size of 0x0B
{
	uint8_t nHeader;			//0x00
	uint32_t dwPlayerGUID[2];	//0x01
	uint16_t nFlags;			//0x09
};

struct D2GSPacketSrv8D		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint32_t dwPlayerGUID;		//0x01
	uint16_t nPartyGUID;		//0x05
};

struct D2GSPacketSrv8E		//size of 0x0A
{
	uint8_t nHeader;			//0x00
	uint8_t nType;				//0x01
	uint32_t dwPlayerGUID;		//0x02
	uint32_t dwCorpseGUID;		//0x06
};

struct D2GSPacketSrv8F		//size of 0x21
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[32];			//0x01
};

struct D2GSPacketSrv90		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint32_t dwGUID;			//0x01
	uint32_t dwPosX;			//0x05
	uint32_t dwPosY;			//0x09
};

struct D2GSPacketSrv91		//size of 0x1A
{
	uint8_t nHeader;			//0x00
	uint8_t nAct;				//0x01
	uint16_t pNPCFlags[12];		//0x02
};

struct D2GSPacketSrv92		//size of 0x06
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[5];			//0x01
};

struct D2GSPacketSrv93		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x001[7];			//0x01
};

struct D2GSPacketSrv94		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nSkills;			//0x01
	uint32_t dwUnitGUID;		//0x02
	struct SkillInfo			//0x06
	{
		uint16_t nSkill;
		uint8_t nSkillLevel;
	} Skills[255];
};

struct D2GSPacketSrv95		//size of 0x0D
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01[12];		//0x01
	//uint32_t dwLife;			//0x01
	//uint32_t dwMana;			//0x05
	//uint32_t dwStamina;		//0x09
	//uint16_t nPosX;				//0x0D
	//uint16_t nPosY;				//0x0F
	//uint16_t unk0x011;				//0x11
};

struct D2GSPacketSrv96		//size of 0x09
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01[8];			//0x01
};

struct D2GSPacketSrv97		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrv98		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint32_t unk0x01;			//0x01
	uint16_t unk0x05;			//0x05
};

struct D2GSPacketSrv99		//size of 0x10
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint32_t unk0x02;			//0x02
	uint16_t unk0x06;			//0x06
	uint8_t unk0x08;			//0x08
	uint8_t nUnitType;			//0x09
	int32_t nUnitGUID;			//0x0A
	uint16_t unk0x0E;			//0x0E
};

// Same as D2GSPacketSrv4D
struct D2GSPacketSrv9A		//size of 0x11
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint32_t unk0x02;			//0x02
	uint32_t unk0x06;			//0x06
	uint8_t unk0x0A;			//0x0A
	uint16_t nX;				//0x0B
	uint16_t nY;				//0x0D
	uint16_t unk0x0F;			//0x0F
};

struct D2GSPacketSrv9B		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint16_t unk0x01;			//0x01
	uint32_t unk0x03;			//0x03
};

struct D2GSPacketSrv9C		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nAction;			//0x01
	uint8_t nPacketSize;		//0x02
	uint8_t nComponent;		//0x03
	int32_t nItemId;			//0x04
	uint8_t pBitstream[244];	//0x08

							//variable data
};

struct D2GSPacketSrv9D		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nAction;			//0x01
	uint8_t nPacketSize;		//0x02
	uint8_t nComponent;		//0x03
	int32_t nItemId;			//0x04
	uint8_t nUnitType;			//0x08
	int32_t nUnitId;			//0x09
	uint8_t pBitstream[244];	//0x0D

							//variable data
};

//struct D2GSPacketSrv9E	//size of 0x07
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nStat;			//0x01
//	uint32_t dwGUID;		//0x02
//	uint8_t nValue;		//0x06
//};
//
//struct D2GSPacketSrv9F	//size of 0x08
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nStat;			//0x01
//	uint32_t dwGUID;		//0x02
//	uint16_t nValue;		//0x06
//};
//
//struct D2GSPacketSrvA0	//size of 0x0A
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nStat;			//0x01
//	uint32_t dwGUID;		//0x02
//	uint32_t nValue;		//0x06
//};
//
//struct D2GSPacketSrvA1	//size of 0x07
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nStat;			//0x01
//	uint32_t dwGUID;		//0x02
//	uint8_t nValue;		//0x06
//};
//
//struct D2GSPacketSrvA2	//size of 0x08
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nStat;			//0x01
//	uint32_t dwGUID;		//0x02
//	uint16_t nValue;		//0x06
//};


struct D2GSPacketSrvStatAndGuid	//size of 0x08 (originally 0x07)
{
	uint8_t nHeader;			//0x00
	PacketStatId nStat;			//0x01
	uint32_t dwGUID;			//0x03 (Originally 0x02)
	uint8_t nValue;				//0x07 (Originally 0x06)
};

using D2GSPacketSrv9E = D2GSPacketSrvStatAndGuid;
using D2GSPacketSrv9F = D2GSPacketSrvStatAndGuid;
using D2GSPacketSrvA0 = D2GSPacketSrvStatAndGuid;
using D2GSPacketSrvA1 = D2GSPacketSrvStatAndGuid;
using D2GSPacketSrvA2 = D2GSPacketSrvStatAndGuid;

struct D2GSPacketSrvA3		//size of 0x18
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	uint16_t unk0x02;			//0x02
	uint16_t unk0x04;			//0x04
	uint8_t unk0x06;			//0x06
	uint32_t unk0x07;			//0x07
	uint8_t unk0x0B;			//0x0B
	uint32_t unk0x0C;			//0x0C
	uint32_t unk0x10;			//0x10
	uint32_t unk0x14;			//0x14
};

struct D2GSPacketSrvA4		//size of 0x03
{
	uint8_t nHeader;			//0x00
	uint16_t unk0x01;			//0x01
};

struct D2GSPacketSrvA5		//size of 0x08
{
	uint8_t nHeader;			//0x00
	uint8_t unk0x01;			//0x01
	int32_t unk0x02;			//0x02
	uint16_t unk0x06;			//0x06
};

struct D2GSPacketSrvA6		//variable size
{
	uint8_t nHeader;			//0x00

							//variable data
};

struct D2GSPacketSrvA7		//size of 0x08 (originally 0x07)
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nUnitId;			//0x02
	uint16_t nState;			//0x06
};

struct D2GSPacketSrvA8		//Variable Size
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nUnitId;			//0x02
	uint8_t nSize;				//0x06
	uint16_t nState;			//0x07 - originally a uint8_t
	uint8_t pStream[512];		//0x09
};

//struct D2GSPacketSrvA7	//size of 0x07
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nUnitType;		//0x01
//	int32_t nUnitId;		//0x02
//	uint8_t nState;		//0x06
//};
//
//struct D2GSPacketSrvA8	//Variable Size
//{
//	uint8_t nHeader;			//0x00
//	uint8_t nUnitType;			//0x01
//	int32_t nUnitId;			//0x02
//	uint8_t nSize;				//0x06
//	uint8_t nState;			//0x07
//	uint8_t pStream[512];		//0x08
//};
//
//struct D2GSPacketSrvA9	//size of 0x07
//{
//	uint8_t nHeader;		//0x00
//	uint8_t nUnitType;		//0x01
//	int32_t nUnitId;		//0x02
//	uint8_t nState;		//0x06
//};

struct D2GSPacketSrvA9		//size of 0x08 (originally 0x07)
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nUnitId;			//0x02
	uint16_t nState;			//0x06
};

struct D2GSPacketSrvAA		//variable size
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	int32_t nUnitId;			//0x02
	uint8_t nSize;				//0x06
	uint8_t pStream[512];		//0x07
};

struct D2GSPacketSrvAB		//size of 0x07
{
	uint8_t nHeader;			//0x00
	uint8_t nUnitType;			//0x01
	uint32_t dwUnitGUID;		//0x02
	uint8_t nLife;				//0x06
};

struct D2GSPacketSrvAC		//variable size
{
	uint8_t nHeader;			//0x00
	uint32_t dwUnitGUID;		//0x01
	uint16_t nUnitIndex;		//0x05
	uint16_t nPosX;				//0x07
	uint16_t nPosY;				//0x09
	uint8_t nLifePct;			//0x0B
	uint8_t nPacketLength;		//0x0C
	uint8_t bitstream[244];		//0x0D
							//variable data bitstream
};

struct D2GSPacketSrvAD		//size of 0x09
{
	uint8_t nHeader;			//0x00
	int32_t unk0x01;			//0x01
	int32_t unk0x05;			//0x05
};

struct D2GSPacketSrvAE		//variable size
{
	uint8_t nHeader;			//0x00

							//variable data
};

struct D2GSPacketSrvAF		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrvB0		//size of 0x01
{
	uint8_t nHeader;			//0x00
};

struct D2GSPacketSrvB1		//size of 0x35
{
	uint8_t nHeader;			//0x00
	char szGameName[48];		//0x01
	uint16_t nClientCount;		//0x31
	uint16_t nGameId;			//0x33
};

struct D2GSPacketSrvB2		//variable size
{
	uint8_t nHeader;			//0x00

							//variable data
};

struct D2GSPacketSrvB3		//size of 0x05
{
	uint8_t nHeader;			//0x00
	uint32_t nErrorCode;		//0x01
};

struct D2GSPacketSrvB4		//variable size
{
	uint8_t nHeader;			//0x00
	uint32_t dwType;			//0x01
};

struct D2GameServerInfoStrc
{
	int32_t field_0x0;
	int32_t field_0x4;
	int32_t field_0x8;
	int32_t field_0xc;
	int32_t field_0x10;
	int32_t field_0x14;
	int32_t field_0x18;
	int32_t field_0x1c;
	int32_t field_0x20;
	int32_t field_0x24;
	char szCompilationData[128];
	int32_t field_0xa8;
	int32_t field_0xac;
	int32_t field_0xb0;
	int32_t field_0xb4;
	int32_t field_0xb8;
};

struct D2GameServerInfoExStrc : D2GameServerInfoStrc
{
	uint32_t dwords0xBC[6];
	uint16_t word0xD4;
	char szUnk0xD6[20];
	uint16_t word0xEA;
	uint32_t dwords0xD8;
	uint32_t dwords0xF0[8];
	uint32_t dwords0x110;
};

struct D2GSPacketSrvFFFD {
	uint8_t nPacketSubType;				//0x00
	D2GameServerInfoStrc tServerInfo;	//0x01
};



struct D2GSPacketSrvFF01 {
	uint8_t nPacketSubType;				//0x00
	D2GameServerInfoStrc tServerInfo;	//0x01
	int32_t field_0xbd;
	int32_t aSomeInts[8];
	int32_t field_0xe1;
	int32_t field_0xe5;
	int32_t field_0xe9;
	int32_t field_0xed;
	int32_t field_0xf1;
	int16_t field_0xf5;
	char field_0xf6[20];
	int32_t field_0x10b;
	int32_t field_0x10f;
	int32_t field_0x113;
	int32_t field_0x117;
	char nZeroed[74];
};

struct ClientPacketSaveHeaderPart // sizeof(0x107) 1.10f nHeaderID: 0xB2
{
	uint8_t nHeaderId;			  // 0x00
	uint8_t nPartDataSize;		  // 0x01
	uint8_t bFirstPart;			  // 0x02
	uint32_t nSaveHeaderSize;	  // 0x03
	uint8_t aData[256];			  // 0x07
};

#pragma pack()
