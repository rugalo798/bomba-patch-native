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

// Function: sub_00106EA8
// Address: 0x106ea8 - 0x106ee0
void sub_00106EA8_0x106ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106EA8_0x106ea8");
#endif

    switch (ctx->pc) {
        case 0x106ec0u: goto label_106ec0;
        case 0x106ed0u: goto label_106ed0;
        default: break;
    }

    ctx->pc = 0x106ea8u;

    // 0x106ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106eac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x106eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106eb0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x106EB0u;
    {
        const bool branch_taken_0x106eb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x106EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EB0u;
        // 0x106eb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106eb0) {
            ctx->pc = 0x106ED0u;
            goto label_106ed0;
        }
    }
    ctx->pc = 0x106EB8u;
    // 0x106eb8: 0xc041b70  jal         func_106DC0
    ctx->pc = 0x106EB8u;
    SET_GPR_U32(ctx, 31, 0x106EC0u);
    ctx->pc = 0x106EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106EB8u;
    // 0x106ebc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DC0u, 0x106EB8u, 0x106EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106EC0u;
label_106ec0:
    // 0x106ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106ec4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x106ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106ec8: 0x8041b70  j           func_106DC0
    ctx->pc = 0x106EC8u;
    ctx->pc = 0x106ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106EC8u;
    // 0x106ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DC0u;
    sub_00106DC0_0x106dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x106ED0u;
label_106ed0:
    // 0x106ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106ed4: 0x8041b70  j           func_106DC0
    ctx->pc = 0x106ED4u;
    ctx->pc = 0x106ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106ED4u;
    // 0x106ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DC0u;
    sub_00106DC0_0x106dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x106EDCu;
    // 0x106edc: 0x0  nop
    ctx->pc = 0x106edcu;
    // NOP
    ctx->pc = 0x106ee0u;
}
