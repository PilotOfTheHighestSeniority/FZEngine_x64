#include "PlatformPrivate.h"

namespace Inspired
{
	std::shared_ptr<MT::TaskScheduler> scheduler;
	void InitPlatformCode()
	{
		if (!scheduler.get())
			MessageBox(0, "TaskScheduler init failed", "[Platform] Error", 0);
	}
}