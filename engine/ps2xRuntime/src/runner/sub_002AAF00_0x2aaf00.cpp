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

// Function: sub_002AAF00
// Address: 0x2aaf00 - 0x2aaf70
void sub_002AAF00_0x2aaf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AAF00_0x2aaf00");
#endif

    switch (ctx->pc) {
        case 0x2aaf18u: goto label_2aaf18;
        case 0x2aaf3cu: goto label_2aaf3c;
        case 0x2aaf44u: goto label_2aaf44;
        case 0x2aaf4cu: goto label_2aaf4c;
        case 0x2aaf54u: goto label_2aaf54;
        default: break;
    }

    ctx->pc = 0x2aaf00u;

    // 0x2aaf00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2aaf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2aaf04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aaf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aaf08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aaf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aaf0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2aaf0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaf10: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AAF10u;
    SET_GPR_U32(ctx, 31, 0x2AAF18u);
    ctx->pc = 0x2AAF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF10u;
    // 0x2aaf14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AAF10u, 0x2AAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF18u;
label_2aaf18:
    // 0x2aaf18: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2aaf18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aaf1c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2aaf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2aaf20: 0x5083000a  beql        $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2AAF20u;
    {
        const bool branch_taken_0x2aaf20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2aaf20) {
            ctx->pc = 0x2AAF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AAF20u;
            // 0x2aaf24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AAF4Cu;
            goto label_2aaf4c;
        }
    }
    ctx->pc = 0x2AAF28u;
    // 0x2aaf28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2aaf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aaf2c: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAF2Cu;
    {
        const bool branch_taken_0x2aaf2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2aaf2c) {
            ctx->pc = 0x2AAF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AAF2Cu;
            // 0x2aaf30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AAF3Cu;
            goto label_2aaf3c;
        }
    }
    ctx->pc = 0x2AAF34u;
    // 0x2aaf34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AAF34u;
    {
        const bool branch_taken_0x2aaf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAF34u;
        // 0x2aaf38: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaf34) {
            ctx->pc = 0x2AAF58u;
            goto label_2aaf58;
        }
    }
    ctx->pc = 0x2AAF3Cu;
label_2aaf3c:
    // 0x2aaf3c: 0xc2ff3e4  jal         func_BFCF90
    ctx->pc = 0x2AAF3Cu;
    SET_GPR_U32(ctx, 31, 0x2AAF44u);
    ctx->pc = 0xBFCF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCF90u, 0x2AAF3Cu, 0x2AAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF44u;
label_2aaf44:
    // 0x2aaf44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAF44u;
    {
        const bool branch_taken_0x2aaf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aaf44) {
            ctx->pc = 0x2AAF54u;
            goto label_2aaf54;
        }
    }
    ctx->pc = 0x2AAF4Cu;
label_2aaf4c:
    // 0x2aaf4c: 0xc2ff39c  jal         func_BFCE70
    ctx->pc = 0x2AAF4Cu;
    SET_GPR_U32(ctx, 31, 0x2AAF54u);
    ctx->pc = 0xBFCE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCE70u, 0x2AAF4Cu, 0x2AAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF54u;
label_2aaf54:
    // 0x2aaf54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aaf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2aaf58:
    // 0x2aaf58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aaf58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aaf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAF5Cu;
        // 0x2aaf60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAF64u;
    // 0x2aaf64: 0x0  nop
    ctx->pc = 0x2aaf64u;
    // NOP
    // 0x2aaf68: 0x0  nop
    ctx->pc = 0x2aaf68u;
    // NOP
    // 0x2aaf6c: 0x0  nop
    ctx->pc = 0x2aaf6cu;
    // NOP
    ctx->pc = 0x2aaf70u;
}
