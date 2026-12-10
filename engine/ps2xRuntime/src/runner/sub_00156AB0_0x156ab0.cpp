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

// Function: sub_00156AB0
// Address: 0x156ab0 - 0x156ad0
void sub_00156AB0_0x156ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156AB0_0x156ab0");
#endif

    ctx->pc = 0x156ab0u;

    // 0x156ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156ab4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x156ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x156ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x156abc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156ac4: 0x8041766  j           func_105D98
    ctx->pc = 0x156AC4u;
    ctx->pc = 0x156AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156AC4u;
    // 0x156ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    sub_00105D98_0x105d98(rdram, ctx, runtime); return;
    ctx->pc = 0x156ACCu;
    // 0x156acc: 0x0  nop
    ctx->pc = 0x156accu;
    // NOP
    ctx->pc = 0x156ad0u;
}
