#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00159908
// Address: 0x159908 - 0x159920
void sub_00159908_0x159908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159908_0x159908");
#endif

    ctx->pc = 0x159908u;

    // 0x159908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15990c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159918: 0x8055a16  j           func_156858
    ctx->pc = 0x159918u;
    ctx->pc = 0x15991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159918u;
    // 0x15991c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159920u;
}
