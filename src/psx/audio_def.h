#pragma once

#define XA_LENGTH(x) (((u64)(x) * 75) / 100 * IO_SECT_SIZE) //Centiseconds to sectors in bytes (w)

typedef struct
{
	XA_File file;
	u32 length;
} XA_TrackDef;

static const XA_TrackDef xa_tracks[] = {
	//MENU.XA
	{XA_Menu, XA_LENGTH(11295)}, //XA_GettinFreaky
	{XA_Menu, XA_LENGTH(3840)},  //XA_GameOver
	//WEEK1A.XA
	{XA_Week1A, XA_LENGTH(7685)}, //XA_Bopeebo
	{XA_Week1A, XA_LENGTH(8000)}, //XA_Fresh
	//WEEK1B.XA
	{XA_Week1B, XA_LENGTH(8667)}, //XA_Dadbattle
	{XA_Week1B, XA_LENGTH(6800)}, //XA_Tutorial
	//MK1.XA
	{XA_Mk1, XA_LENGTH(8085)}, //XA_Boy
	{XA_Mk1, XA_LENGTH(12908)}, //XA_AhHyuck
	//MK2.XA
	{XA_Mk2, XA_LENGTH(17381)}, //XA_DilanNoises
	{XA_Mk2, XA_LENGTH(15053)}, //XA_Krimah
	//MK3.XA
	{XA_Mk3, XA_LENGTH(26633)}, //XA_ChristmasHope
	{XA_Mk3, XA_LENGTH(15040)}, //XA_WaaHoo
	//MK4.XA
	{XA_Mk4, XA_LENGTH(16007)}, //XA_Yekom
};

static const char *xa_paths[] = {
	"\\SONGS\\MENU.MUS;1",   //XA_Menu
	"\\SONGS\\WEEK1A.MUS;1", //XA_Week1A
	"\\SONGS\\WEEK1B.MUS;1", //XA_Week1B
	"\\SONGS\\MK1.MUS;1", //XA_Mk1
	"\\SONGS\\MK2.MUS;1", //XA_Mk2
	"\\SONGS\\MK3.MUS;1", //XA_Mk3
	"\\SONGS\\MK4.MUS;1", //XA_Mk4
	NULL,
};
