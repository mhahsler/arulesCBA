#include <R.h>
#include <Rinternals.h>
#include <R_ext/Rdynload.h>
#include "arulesCBA.h"


void R_init_arulesCBA(DllInfo *dll) {

    const R_CallMethodDef CallEntries[] = {
	     {"R_stage1",   (DL_FUNC) stage1,   10},
	     {"R_stage2",   (DL_FUNC) stage2,    7},
	     {"R_stage3",   (DL_FUNC) stage3,   14},
       {"R_weighted", (DL_FUNC) weighted, 11},
	     {NULL, NULL, 0}
    };

    R_registerRoutines(dll, NULL, CallEntries, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);

    R_RegisterCCallable("arulesCBA", "R_stage1",   (DL_FUNC) stage1);
    R_RegisterCCallable("arulesCBA", "R_stage2",   (DL_FUNC) stage2);
    R_RegisterCCallable("arulesCBA", "R_stage3",   (DL_FUNC) stage3);
    R_RegisterCCallable("arulesCBA", "R_weighted", (DL_FUNC) weighted);
    
    R_forceSymbols(dll, TRUE);
}
