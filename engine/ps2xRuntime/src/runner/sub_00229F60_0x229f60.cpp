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

// Function: sub_00229F60
// Address: 0x229f60 - 0x22a050
void sub_00229F60_0x229f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229F60_0x229f60");
#endif

    switch (ctx->pc) {
        case 0x229f88u: goto label_229f88;
        case 0x229fa0u: goto label_229fa0;
        case 0x229fa8u: goto label_229fa8;
        case 0x229fbcu: goto label_229fbc;
        case 0x229fc8u: goto label_229fc8;
        case 0x22a000u: goto label_22a000;
        case 0x22a008u: goto label_22a008;
        case 0x22a024u: goto label_22a024;
        case 0x22a034u: goto label_22a034;
        default: break;
    }

    ctx->pc = 0x229f60u;

    // 0x229f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x229f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x229f64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x229f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x229f68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x229f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x229f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x229f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x229f70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x229f70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229f78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x229f78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x229f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f80: 0xc088474  jal         func_2211D0
    ctx->pc = 0x229F80u;
    SET_GPR_U32(ctx, 31, 0x229F88u);
    ctx->pc = 0x229F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F80u;
    // 0x229f84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x229F80u, 0x229F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F88u;
label_229f88:
    // 0x229f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f8c: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x229F8Cu;
    {
        const bool branch_taken_0x229f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f8c) {
            ctx->pc = 0x229F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229F8Cu;
            // 0x229f90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229FD0u;
            goto label_229fd0;
        }
    }
    ctx->pc = 0x229F94u;
    // 0x229f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x229f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229f98: 0xc088314  jal         func_220C50
    ctx->pc = 0x229F98u;
    SET_GPR_U32(ctx, 31, 0x229FA0u);
    ctx->pc = 0x229F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F98u;
    // 0x229f9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x229F98u, 0x229FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229FA0u;
label_229fa0:
    // 0x229fa0: 0xc08a010  jal         func_228040
    ctx->pc = 0x229FA0u;
    SET_GPR_U32(ctx, 31, 0x229FA8u);
    ctx->pc = 0x229FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229FA0u;
    // 0x229fa4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229FA0u, 0x229FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229FA8u;
label_229fa8:
    // 0x229fa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229fac: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x229FACu;
    {
        const bool branch_taken_0x229fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x229fac) {
            ctx->pc = 0x229FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229FACu;
            // 0x229fb0: 0x26043cd6  addiu       $a0, $s0, 0x3CD6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 15574));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229FBCu;
            goto label_229fbc;
        }
    }
    ctx->pc = 0x229FB4u;
    // 0x229fb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x229FB4u;
    {
        const bool branch_taken_0x229fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FB4u;
        // 0x229fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229fb4) {
            ctx->pc = 0x229FCCu;
            goto label_229fcc;
        }
    }
    ctx->pc = 0x229FBCu;
label_229fbc:
    // 0x229fbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x229fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229fc0: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x229FC0u;
    SET_GPR_U32(ctx, 31, 0x229FC8u);
    ctx->pc = 0x229FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229FC0u;
    // 0x229fc4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x229FC0u, 0x229FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229FC8u;
label_229fc8:
    // 0x229fc8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x229fc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_229fcc:
    // 0x229fcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x229fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_229fd0:
    // 0x229fd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x229fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229fd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x229fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229fd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x229fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229fe0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x229FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FE4u;
        // 0x229fe8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229FECu;
    // 0x229fec: 0x0  nop
    ctx->pc = 0x229fecu;
    // NOP
    // 0x229ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x229ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x229ff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229ff8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x229FF8u;
    SET_GPR_U32(ctx, 31, 0x22A000u);
    ctx->pc = 0x229FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229FF8u;
    // 0x229ffc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x229FF8u, 0x22A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A000u;
label_22a000:
    // 0x22a000: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A000u;
    SET_GPR_U32(ctx, 31, 0x22A008u);
    ctx->pc = 0x22A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A000u;
    // 0x22a004: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A000u, 0x22A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A008u;
label_22a008:
    // 0x22a008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a00c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22A00Cu;
    {
        const bool branch_taken_0x22a00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a00c) {
            ctx->pc = 0x22A034u;
            goto label_22a034;
        }
    }
    ctx->pc = 0x22A014u;
    // 0x22a014: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A014u;
    {
        const bool branch_taken_0x22a014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a014) {
            ctx->pc = 0x22A034u;
            goto label_22a034;
        }
    }
    ctx->pc = 0x22A01Cu;
    // 0x22a01c: 0xc08b75c  jal         func_22DD70
    ctx->pc = 0x22A01Cu;
    SET_GPR_U32(ctx, 31, 0x22A024u);
    ctx->pc = 0x22DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DD70u, 0x22A01Cu, 0x22A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A024u;
label_22a024:
    // 0x22a024: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x22a024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22a028: 0x26050071  addiu       $a1, $s0, 0x71
    ctx->pc = 0x22a028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 113));
    // 0x22a02c: 0xc08a750  jal         func_229D40
    ctx->pc = 0x22A02Cu;
    SET_GPR_U32(ctx, 31, 0x22A034u);
    ctx->pc = 0x22A030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A02Cu;
    // 0x22a030: 0x26064ba6  addiu       $a2, $s0, 0x4BA6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 19366));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229D40u, 0x22A02Cu, 0x22A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A034u;
label_22a034:
    // 0x22a034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22a038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a03c: 0x3e00008  jr          $ra
    ctx->pc = 0x22A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A03Cu;
        // 0x22a040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A044u;
    // 0x22a044: 0x0  nop
    ctx->pc = 0x22a044u;
    // NOP
    // 0x22a048: 0x0  nop
    ctx->pc = 0x22a048u;
    // NOP
    // 0x22a04c: 0x0  nop
    ctx->pc = 0x22a04cu;
    // NOP
    ctx->pc = 0x22a050u;
}
