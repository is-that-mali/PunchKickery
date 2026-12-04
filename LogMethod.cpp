#include "Log.h"
#include "Session.h"
#include <vector>
using namespace std;

void CTrainingLog::AddSession(SSession session)
{
	mSessions.push_back(session);
}

vector<SSession> CTrainingLog::GetAllSessions()
{
	return mSessions;
}

SSession CTrainingLog::GetSession(int i)
{
	return mSessions[i];
}

void CTrainingLog::RemoveSession(int i)
	{
		mSessions.erase(mSessions.begin() + i);
	}

int CTrainingLog::GetTotalSessions()
{
	return mSessions.size();
}

vector<SSession> CTrainingLog::GetSessionsByArt(string art)
{
	vector<SSession> filterSession;
	for (int i = 0; i < mSessions.size(); i++)
		{
			if (mSessions[i].art == art)
				{
				filterSession.push_back(mSessions[i]);
				}
		}
	return filterSession;
}
