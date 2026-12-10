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

// Function: sub_0015DEA8
// Address: 0x15dea8 - 0x15ded8
void sub_0015DEA8_0x15dea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DEA8_0x15dea8");
#endif

    switch (ctx->pc) {
        case 0x15dec0u: goto label_15dec0;
        default: break;
    }

    ctx->pc = 0x15dea8u;

    // 0x15dea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15deac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15deacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15deb0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15deb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15deb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15deb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15deb8: 0x8054e94  j           func_153A50
    ctx->pc = 0x15DEB8u;
    ctx->pc = 0x15DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DEB8u;
    // 0x15debc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A50u;
    sub_00153A50_0x153a50(rdram, ctx, runtime); return;
    ctx->pc = 0x15DEC0u;
label_15dec0:
    // 0x15dec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dec8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15decc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15deccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ded0: 0x8054e92  j           func_153A48
    ctx->pc = 0x15DED0u;
    ctx->pc = 0x15DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DED0u;
    // 0x15ded4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A48u;
    sub_00153A48_0x153a48(rdram, ctx, runtime); return;
    ctx->pc = 0x15DED8u;
}
