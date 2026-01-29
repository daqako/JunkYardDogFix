////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 9.98
//https://mikero.bytex.digital/Downloads
//'now' is Sun Aug 24 23:13:20 2025 : 'file' last modified on Sun Aug 24 22:38:44 2025
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class JunkYardDogFix
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Scripts","JunkYardDogV4"};
	};
};
class CfgMods
{
	class JunkYardDogFix
	{
		dir = "JunkYardDogFix";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		name = "JunkYardDogFix";
		credits = "";
		author = "daqako";
		version = "1.0";
		type = "mod";
		dependencies[] = {"World"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"JunkYardDogFix/scripts/4_World"};
			};
		};
	};
};
