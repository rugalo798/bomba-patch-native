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

// Function: title_sub_008CFD50
// Address: 0x8cfd50 - 0x8cfe48
void title_sub_008CFD50_0x8cfd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFD50_0x8cfd50");
#endif

    switch (ctx->pc) {
        case 0x8cfd9cu: goto label_8cfd9c;
        case 0x8cfdb0u: goto label_8cfdb0;
        case 0x8cfdd0u: goto label_8cfdd0;
        case 0x8cfdd8u: goto label_8cfdd8;
        case 0x8cfdf0u: goto label_8cfdf0;
        case 0x8cfe00u: goto label_8cfe00;
        case 0x8cfe14u: goto label_8cfe14;
        default: break;
    }

    ctx->pc = 0x8cfd50u;

    // 0x8cfd50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8cfd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8cfd54: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cfd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cfd58: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8cfd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8cfd5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cfd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd60: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cfd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cfd64: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cfd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cfd68: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cfd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cfd6c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cfd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cfd70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cfd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cfd74: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x8cfd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x8cfd78: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CFD78u;
    {
        const bool branch_taken_0x8cfd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cfd78) {
            ctx->pc = 0x8CFD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CFD78u;
            // 0x8cfd7c: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CFD9Cu;
            goto label_8cfd9c;
        }
    }
    ctx->pc = 0x8CFD80u;
    // 0x8cfd80: 0x8e220194  lw          $v0, 0x194($s1)
    ctx->pc = 0x8cfd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
    // 0x8cfd84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CFD84u;
    {
        const bool branch_taken_0x8cfd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFD84u;
        // 0x8cfd88: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfd84) {
            ctx->pc = 0x8CFDA8u;
            goto label_8cfda8;
        }
    }
    ctx->pc = 0x8CFD8Cu;
    // 0x8cfd8c: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x8cfd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x8cfd90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cfd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cfd94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CFD94u;
    {
        const bool branch_taken_0x8cfd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFD94u;
        // 0x8cfd98: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfd94) {
            ctx->pc = 0x8CFDB8u;
            goto label_8cfdb8;
        }
    }
    ctx->pc = 0x8CFD9Cu;
label_8cfd9c:
    // 0x8cfd9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cfda0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CFDA0u;
    {
        const bool branch_taken_0x8cfda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cfda0) {
            ctx->pc = 0x8CFDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CFDA0u;
            // 0x8cfda4: 0x8e220194  lw          $v0, 0x194($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CFDB0u;
            goto label_8cfdb0;
        }
    }
    ctx->pc = 0x8CFDA8u;
label_8cfda8:
    // 0x8cfda8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CFDA8u;
    {
        const bool branch_taken_0x8cfda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFDA8u;
        // 0x8cfdac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfda8) {
            ctx->pc = 0x8CFDB8u;
            goto label_8cfdb8;
        }
    }
    ctx->pc = 0x8CFDB0u;
label_8cfdb0:
    // 0x8cfdb0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x8cfdb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cfdb4: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x8cfdb4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_8cfdb8:
    // 0x8cfdb8: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CFDB8u;
    {
        const bool branch_taken_0x8cfdb8 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x8CFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFDB8u;
        // 0x8cfdbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfdb8) {
            ctx->pc = 0x8CFE20u;
            goto label_8cfe20;
        }
    }
    ctx->pc = 0x8CFDC0u;
    // 0x8cfdc0: 0x2635019c  addiu       $s5, $s1, 0x19C
    ctx->pc = 0x8cfdc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    // 0x8cfdc4: 0x263401a8  addiu       $s4, $s1, 0x1A8
    ctx->pc = 0x8cfdc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 424));
    // 0x8cfdc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cfdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfdcc: 0x0  nop
    ctx->pc = 0x8cfdccu;
    // NOP
label_8cfdd0:
    // 0x8cfdd0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFDD0u;
    SET_GPR_U32(ctx, 31, 0x8CFDD8u);
    ctx->pc = 0x8CFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFDD0u;
    // 0x8cfdd4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFDD0u, 0x8CFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFDD8u;
label_8cfdd8:
    // 0x8cfdd8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x8cfdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x8cfddc: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x8cfddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x8cfde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cfde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfde4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8cfde4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x8cfde8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFDE8u;
    SET_GPR_U32(ctx, 31, 0x8CFDF0u);
    ctx->pc = 0x8CFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFDE8u;
    // 0x8cfdec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFDE8u, 0x8CFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFDF0u;
label_8cfdf0:
    // 0x8cfdf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8cfdf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8cfdf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cfdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfdf8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFDF8u;
    SET_GPR_U32(ctx, 31, 0x8CFE00u);
    ctx->pc = 0x8CFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFDF8u;
    // 0x8cfdfc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFDF8u, 0x8CFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFE00u;
label_8cfe00:
    // 0x8cfe00: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x8cfe00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x8cfe04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cfe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfe08: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8cfe08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8cfe0c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFE0Cu;
    SET_GPR_U32(ctx, 31, 0x8CFE14u);
    ctx->pc = 0x8CFE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFE0Cu;
    // 0x8cfe10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFE0Cu, 0x8CFE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFE14u;
label_8cfe14:
    // 0x8cfe14: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x8cfe14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cfe18: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x8CFE18u;
    {
        const bool branch_taken_0x8cfe18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CFE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFE18u;
        // 0x8cfe1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfe18) {
            ctx->pc = 0x8CFDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cfdd0;
        }
    }
    ctx->pc = 0x8CFE20u;
label_8cfe20:
    // 0x8cfe20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x8cfe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cfe24: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cfe24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cfe28: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cfe28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cfe2c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cfe2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cfe30: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cfe30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cfe34: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cfe34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cfe38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cfe38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cfe3c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFE3Cu;
        // 0x8cfe40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFE44u;
    // 0x8cfe44: 0x0  nop
    ctx->pc = 0x8cfe44u;
    // NOP
    ctx->pc = 0x8cfe48u;
}
