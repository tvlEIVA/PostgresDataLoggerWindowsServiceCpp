#include "../PostgresAccess/DataAccess.h"

int main()
{
    DataAccess da("host=localhost port=5432 dbname=NaviEditPG user=postgres password=test");
    // Start service logic here (StartServiceCtrlDispatcher if converting to service)

	// Write to database
	int folderId = da.DBSaveFolder("TestFolderCpp", -1);
	printf("Created folder with ID: %d\n", folderId);
	int blockId = da.DBSaveBlockMinimal("TestBlockCpp", folderId);
	printf("Created block with ID: %d\n", blockId);
	float rollValue = rand() % 360; // Random roll value for demonstration
	da.DBSaveRoll(1625079600, rollValue, blockId, 1); // Example timestamp and seq
	printf("Saved roll value: %.2f in blockId: %d\n", rollValue, blockId);

	// Read from database
	RollDataModel rollData = da.GetFirstRoll(blockId);
	printf("Retrieved roll data - Time: %ld, Roll: %.2f, Seq: %d, blockId: %d\n", rollData.m_TimeEditData.m_Time, rollData.m_Roll, rollData.m_TimeEditData.m_Seq, rollData.m_TimeEditData.m_BlockID);

    return 0;
}