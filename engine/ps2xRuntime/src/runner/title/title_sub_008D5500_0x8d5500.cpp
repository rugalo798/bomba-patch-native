#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5500
// Address: 0x8d5500 - 0x8d5558
void title_sub_008D5500_0x8d5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5500_0x8d5500");
#endif

    switch (ctx->pc) {
        case 0x8d5538u: goto label_8d5538;
        case 0x8d5540u: goto label_8d5540;
        case 0x8d5548u: goto label_8d5548;
        default: break;
    }

    ctx->pc = 0x8d5500u;

    // 0x8d5500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d5500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d5504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d5504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d5508: 0x8c830868  lw          $v1, 0x868($a0)
    ctx->pc = 0x8d5508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2152)));
    // 0x8d550c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x8D550Cu;
    {
        const bool branch_taken_0x8d550c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d550c) {
            ctx->pc = 0x8D5540u;
            goto label_8d5540;
        }
    }
    ctx->pc = 0x8D5514u;
    // 0x8d5514: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x8D5514u;
    {
        const bool branch_taken_0x8d5514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5514) {
            ctx->pc = 0x8D5540u;
            goto label_8d5540;
        }
    }
    ctx->pc = 0x8D551Cu;
    // 0x8d551c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x8d551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8d5520: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D5520u;
    {
        const bool branch_taken_0x8d5520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5520u;
        // 0x8d5524: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5520) {
            ctx->pc = 0x8D5540u;
            goto label_8d5540;
        }
    }
    ctx->pc = 0x8D5528u;
    // 0x8d5528: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x8d5528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x8d552c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8d552cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x8d5530: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D5530u;
    SET_GPR_U32(ctx, 31, 0x8D5538u);
    ctx->pc = 0x8D5534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5530u;
    // 0x8d5534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D5530u, 0x8D5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5538u;
label_8d5538:
    // 0x8d5538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D5538u;
    {
        const bool branch_taken_0x8d5538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5538u;
        // 0x8d553c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5538) {
            ctx->pc = 0x8D554Cu;
            goto label_8d554c;
        }
    }
    ctx->pc = 0x8D5540u;
label_8d5540:
    // 0x8d5540: 0xc2354e2  jal         func_8D5388
    ctx->pc = 0x8D5540u;
    SET_GPR_U32(ctx, 31, 0x8D5548u);
    ctx->pc = 0x8D5544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5540u;
    // 0x8d5544: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5388u, 0x8D5540u, 0x8D5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5548u;
label_8d5548:
    // 0x8d5548: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d5548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8d554c:
    // 0x8d554c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D554Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D554Cu;
        // 0x8d5550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D554Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5554u;
    // 0x8d5554: 0x0  nop
    ctx->pc = 0x8d5554u;
    // NOP
    ctx->pc = 0x8d5558u;
}
