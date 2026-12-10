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

// Function: sub_0024BBB0
// Address: 0x24bbb0 - 0x24bbf0
void sub_0024BBB0_0x24bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BBB0_0x24bbb0");
#endif

    switch (ctx->pc) {
        case 0x24bbb0u: goto label_24bbb0;
        case 0x24bbb4u: goto label_24bbb4;
        case 0x24bbb8u: goto label_24bbb8;
        case 0x24bbbcu: goto label_24bbbc;
        case 0x24bbc0u: goto label_24bbc0;
        case 0x24bbc4u: goto label_24bbc4;
        case 0x24bbc8u: goto label_24bbc8;
        case 0x24bbccu: goto label_24bbcc;
        case 0x24bbd0u: goto label_24bbd0;
        case 0x24bbd4u: goto label_24bbd4;
        case 0x24bbd8u: goto label_24bbd8;
        case 0x24bbdcu: goto label_24bbdc;
        case 0x24bbe0u: goto label_24bbe0;
        case 0x24bbe4u: goto label_24bbe4;
        case 0x24bbe8u: goto label_24bbe8;
        case 0x24bbecu: goto label_24bbec;
        default: break;
    }

    ctx->pc = 0x24bbb0u;

label_24bbb0:
    // 0x24bbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24bbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24bbb4:
    // 0x24bbb4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24bbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
label_24bbb8:
    // 0x24bbb8: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x24bbb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
label_24bbbc:
    // 0x24bbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24bbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24bbc0:
    // 0x24bbc0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_24bbc4:
    if (ctx->pc == 0x24BBC4u) {
        ctx->pc = 0x24BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBC0u;
        // 0x24bbc4: 0x24a5c7a0  addiu       $a1, $a1, -0x3860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BBC8u;
        goto label_24bbc8;
    }
    ctx->pc = 0x24BBC0u;
    {
        const bool branch_taken_0x24bbc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBC0u;
        // 0x24bbc4: 0x24a5c7a0  addiu       $a1, $a1, -0x3860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbc0) {
            ctx->pc = 0x24BBE4u;
            goto label_24bbe4;
        }
    }
    ctx->pc = 0x24BBC8u;
label_24bbc8:
    // 0x24bbc8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24bbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_24bbcc:
    // 0x24bbcc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x24bbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_24bbd0:
    // 0x24bbd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24bbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24bbd4:
    // 0x24bbd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_24bbd8:
    if (ctx->pc == 0x24BBD8u) {
        ctx->pc = 0x24BBDCu;
        goto label_24bbdc;
    }
    ctx->pc = 0x24BBD4u;
    {
        const bool branch_taken_0x24bbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bbd4) {
            ctx->pc = 0x24BBE4u;
            goto label_24bbe4;
        }
    }
    ctx->pc = 0x24BBDCu;
label_24bbdc:
    // 0x24bbdc: 0x60f809  jalr        $v1
label_24bbe0:
    if (ctx->pc == 0x24BBE0u) {
        ctx->pc = 0x24BBE4u;
        goto label_24bbe4;
    }
    ctx->pc = 0x24BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x24BBE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BBDCu, 0x24BBE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BBE4u;
label_24bbe4:
    // 0x24bbe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24bbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24bbe8:
    // 0x24bbe8: 0x3e00008  jr          $ra
label_24bbec:
    if (ctx->pc == 0x24BBECu) {
        ctx->pc = 0x24BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBE8u;
        // 0x24bbec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BBF0u;
        goto label_fallthrough_0x24bbe8;
    }
    ctx->pc = 0x24BBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBE8u;
        // 0x24bbec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24bbe8:
    ctx->pc = 0x24BBF0u;
}
