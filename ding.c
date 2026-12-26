/*

	ding
	AUTHOR Marc-Daniel DALEBA
	DATE 2026-12-06
	DESC
		This tiny program takes a command to execute
		as input, executes it and plays a ding once
		it is done.
	
	Creative Commons CC0 1.0
	Public Domain

*/
#include <stdio.h>
#include <windows.h>
#include <mmsystem.h>

int APIENTRY WinMain(HINSTANCE hInst, HINSTANCE hInstPrev, LPSTR lpCmd, int nShow)
{
	STARTUPINFO si;
    PROCESS_INFORMATION pi;
	
	ZeroMemory(&si, sizeof(si));
    si.cb = sizeof(si);
	ZeroMemory(&pi, sizeof(pi));
	
	if (CreateProcess(
		NULL, lpCmd,
		NULL, NULL, TRUE, 0,
		NULL, NULL, &si, &pi))
	{
		WaitForSingleObject(pi.hProcess, INFINITE);
		PlaySound("ding.wav", NULL, SND_FILENAME | SND_SYNC);
		CloseHandle(pi.hThread);
		CloseHandle(pi.hProcess);
    } else {
		printf("ding: error: CreateProcess() failed. %d\n", GetLastError());
	}
	return 0;
}
