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

// Function: sub_00227F60
// Address: 0x227f60 - 0x228040
void sub_00227F60_0x227f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227F60_0x227f60");
#endif

    switch (ctx->pc) {
        case 0x227f70u: goto label_227f70;
        case 0x228004u: goto label_228004;
        case 0x22800cu: goto label_22800c;
        case 0x228014u: goto label_228014;
        case 0x22801cu: goto label_22801c;
        default: break;
    }

    ctx->pc = 0x227f60u;

    // 0x227f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227f68: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227F68u;
    SET_GPR_U32(ctx, 31, 0x227F70u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227F68u, 0x227F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F70u;
label_227f70:
    // 0x227f70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227f74: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x227f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x227f78: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x227F78u;
    {
        const bool branch_taken_0x227f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f78) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227F80u;
    // 0x227f80: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x227f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x227f84: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x227F84u;
    {
        const bool branch_taken_0x227f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f84) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227F8Cu;
    // 0x227f8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x227f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x227f90: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x227F90u;
    {
        const bool branch_taken_0x227f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f90) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227F98u;
    // 0x227f98: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x227f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x227f9c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x227F9Cu;
    {
        const bool branch_taken_0x227f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f9c) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FA4u;
    // 0x227fa4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x227fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x227fa8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x227FA8u;
    {
        const bool branch_taken_0x227fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fa8) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FB0u;
    // 0x227fb0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x227fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x227fb4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x227FB4u;
    {
        const bool branch_taken_0x227fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fb4) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FBCu;
    // 0x227fbc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x227fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x227fc0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227FC0u;
    {
        const bool branch_taken_0x227fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fc0) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FC8u;
    // 0x227fc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x227fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x227fcc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227FCCu;
    {
        const bool branch_taken_0x227fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fcc) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FD4u;
    // 0x227fd4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x227fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x227fd8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227FD8u;
    {
        const bool branch_taken_0x227fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fd8) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FE0u;
    // 0x227fe0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x227fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x227fe4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227FE4u;
    {
        const bool branch_taken_0x227fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227fe4) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FECu;
    // 0x227fec: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x227fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x227ff0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227FF0u;
    {
        const bool branch_taken_0x227ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ff0) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FF8u;
    // 0x227ff8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x227ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x227ffc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227FFCu;
    {
        const bool branch_taken_0x227ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ffc) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x228004u;
label_228004:
    // 0x228004: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x228004u;
    {
        const bool branch_taken_0x228004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228004u;
        // 0x228008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228004) {
            ctx->pc = 0x228034u;
            goto label_228034;
        }
    }
    ctx->pc = 0x22800Cu;
label_22800c:
    // 0x22800c: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x22800Cu;
    SET_GPR_U32(ctx, 31, 0x228014u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x22800Cu, 0x228014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228014u;
label_228014:
    // 0x228014: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x228014u;
    SET_GPR_U32(ctx, 31, 0x22801Cu);
    ctx->pc = 0x228018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228014u;
    // 0x228018: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x228014u, 0x22801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22801Cu;
label_22801c:
    // 0x22801c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x22801Cu;
    {
        const bool branch_taken_0x22801c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22801c) {
            ctx->pc = 0x228020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22801Cu;
            // 0x228020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228034u;
            goto label_228034;
        }
    }
    ctx->pc = 0x228024u;
    // 0x228024: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x228024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x228028: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x228028u;
    {
        const bool branch_taken_0x228028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228028) {
            ctx->pc = 0x228004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228004;
        }
    }
    ctx->pc = 0x228030u;
    // 0x228030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228034:
    // 0x228034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x228034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228038: 0x3e00008  jr          $ra
    ctx->pc = 0x228038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228038u;
        // 0x22803c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228040u;
}
