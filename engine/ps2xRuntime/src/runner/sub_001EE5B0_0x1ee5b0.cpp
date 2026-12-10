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

// Function: sub_001EE5B0
// Address: 0x1ee5b0 - 0x1ee690
void sub_001EE5B0_0x1ee5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE5B0_0x1ee5b0");
#endif

    switch (ctx->pc) {
        case 0x1ee5e8u: goto label_1ee5e8;
        case 0x1ee600u: goto label_1ee600;
        case 0x1ee608u: goto label_1ee608;
        case 0x1ee614u: goto label_1ee614;
        case 0x1ee630u: goto label_1ee630;
        case 0x1ee640u: goto label_1ee640;
        case 0x1ee64cu: goto label_1ee64c;
        case 0x1ee670u: goto label_1ee670;
        default: break;
    }

    ctx->pc = 0x1ee5b0u;

    // 0x1ee5b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ee5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ee5b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ee5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ee5b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee5bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee5c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee5c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ee5c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee5c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee5cc: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1EE5CCu;
    {
        const bool branch_taken_0x1ee5cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5CCu;
        // 0x1ee5d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee5cc) {
            ctx->pc = 0x1EE670u;
            goto label_1ee670;
        }
    }
    ctx->pc = 0x1EE5D4u;
    // 0x1ee5d4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1ee5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ee5d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE5D8u;
    {
        const bool branch_taken_0x1ee5d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee5d8) {
            ctx->pc = 0x1EE5E8u;
            goto label_1ee5e8;
        }
    }
    ctx->pc = 0x1EE5E0u;
    // 0x1ee5e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EE5E0u;
    SET_GPR_U32(ctx, 31, 0x1EE5E8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EE5E0u, 0x1EE5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE5E8u;
label_1ee5e8:
    // 0x1ee5e8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1ee5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1ee5ec: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1ee5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ee5f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1ee5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee5f4: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE5F4u;
    {
        const bool branch_taken_0x1ee5f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee5f4) {
            ctx->pc = 0x1EE608u;
            goto label_1ee608;
        }
    }
    ctx->pc = 0x1EE5FCu;
    // 0x1ee5fc: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x1ee5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_1ee600:
    // 0x1ee600: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1EE600u;
    {
        const bool branch_taken_0x1ee600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE600u;
        // 0x1ee604: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee600) {
            ctx->pc = 0x1EE674u;
            goto label_1ee674;
        }
    }
    ctx->pc = 0x1EE608u;
label_1ee608:
    // 0x1ee608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ee608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee60c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1EE60Cu;
    SET_GPR_U32(ctx, 31, 0x1EE614u);
    ctx->pc = 0x1EE610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE60Cu;
    // 0x1ee610: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1EE60Cu, 0x1EE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE614u;
label_1ee614:
    // 0x1ee614: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x1ee614u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x1ee618: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ee618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee61c: 0x8e520014  lw          $s2, 0x14($s2)
    ctx->pc = 0x1ee61cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ee620: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1ee620u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ee624: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EE624u;
    {
        const bool branch_taken_0x1ee624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE624u;
        // 0x1ee628: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee624) {
            ctx->pc = 0x1EE670u;
            goto label_1ee670;
        }
    }
    ctx->pc = 0x1EE62Cu;
    // 0x1ee62c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee630:
    // 0x1ee630: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ee630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ee634: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ee634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ee638: 0xc0772d0  jal         func_1DCB40
    ctx->pc = 0x1EE638u;
    SET_GPR_U32(ctx, 31, 0x1EE640u);
    ctx->pc = 0x1EE63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE638u;
    // 0x1ee63c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB40u, 0x1EE638u, 0x1EE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE640u;
label_1ee640:
    // 0x1ee640: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1ee640u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1ee644: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1EE644u;
    SET_GPR_U32(ctx, 31, 0x1EE64Cu);
    ctx->pc = 0x1EE648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE644u;
    // 0x1ee648: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1EE644u, 0x1EE64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE64Cu;
label_1ee64c:
    // 0x1ee64c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ee64cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x1ee650: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ee650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ee654: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ee654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee658: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ee658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ee65c: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x1ee65cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ee660: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1EE660u;
    {
        const bool branch_taken_0x1ee660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE660u;
        // 0x1ee664: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee660) {
            ctx->pc = 0x1EE630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee630;
        }
    }
    ctx->pc = 0x1EE668u;
    // 0x1ee668: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1EE668u;
    {
        const bool branch_taken_0x1ee668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee668) {
            ctx->pc = 0x1EE600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee600;
        }
    }
    ctx->pc = 0x1EE670u;
label_1ee670:
    // 0x1ee670: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ee670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ee674:
    // 0x1ee674: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ee674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee67c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee680: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee684: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE684u;
        // 0x1ee688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE68Cu;
    // 0x1ee68c: 0x0  nop
    ctx->pc = 0x1ee68cu;
    // NOP
    ctx->pc = 0x1ee690u;
}
