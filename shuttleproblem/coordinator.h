#ifndef _COORDINATOR_
#define _COORDINATOR_
#include "shuttle.h"
#include "String.h"
#include "darray.h"
#include "pass.h"
class coordinator{
  DArray<shuttle*> fleet{};
public:
  void addShuttle(shuttle& s);
  bool boarding_request(const String& shuttleID, pass& Pass, const String& currentDate);
  shuttle * findshuttle(const String & id);
  int get_count()const;
};
#endif