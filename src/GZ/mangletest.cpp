#include "cTSUserTool.h"

struct TA { long x; void M(const TA* p); };
struct TB { long x; private: void M(const TB* p); };
struct TC { long x; protected: void M(const TC* p); };
struct TD { long x; virtual void M(const TD* p); };
struct TE { long x; static void M(const TE* p); };
struct TF { long x; protected: virtual void M(const TF* p); };
struct TG { long x; private: virtual void M(const TG* p); };

void TA::M(const TA* p) { x = p->x; }
void TB::M(const TB* p) { x = p->x; }
void TC::M(const TC* p) { x = p->x; }
void TD::M(const TD* p) { x = p->x; }
void TE::M(const TE* p) { (void)p; }
void TF::M(const TF* p) { x = p->x; }
void TG::M(const TG* p) { x = p->x; }