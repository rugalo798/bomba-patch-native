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

// Function: sub_00332BA0
// Address: 0x332ba0 - 0x332c70
void sub_00332BA0_0x332ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332BA0_0x332ba0");
#endif

    switch (ctx->pc) {
        case 0x332bb8u: goto label_332bb8;
        case 0x332bfcu: goto label_332bfc;
        case 0x332c04u: goto label_332c04;
        case 0x332c0cu: goto label_332c0c;
        case 0x332c14u: goto label_332c14;
        case 0x332c1cu: goto label_332c1c;
        case 0x332c40u: goto label_332c40;
        case 0x332c4cu: goto label_332c4c;
        default: break;
    }

    ctx->pc = 0x332ba0u;

    // 0x332ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x332ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x332ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x332ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x332ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x332ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x332bac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x332bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x332bb0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x332BB0u;
    SET_GPR_U32(ctx, 31, 0x332BB8u);
    ctx->pc = 0x332BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BB0u;
    // 0x332bb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x332BB0u, 0x332BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BB8u;
label_332bb8:
    // 0x332bb8: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x332bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x332bbc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x332bbcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x332bc0: 0x1810  mfhi        $v1
    ctx->pc = 0x332bc0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x332bc4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x332bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x332bc8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x332BC8u;
    {
        const bool branch_taken_0x332bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332bc8) {
            ctx->pc = 0x332C28u;
            goto label_332c28;
        }
    }
    ctx->pc = 0x332BD0u;
    // 0x332bd0: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x332bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x332bd4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x332BD4u;
    {
        const bool branch_taken_0x332bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332bd4) {
            ctx->pc = 0x332C28u;
            goto label_332c28;
        }
    }
    ctx->pc = 0x332BDCu;
    // 0x332bdc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x332bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x332be0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x332BE0u;
    {
        const bool branch_taken_0x332be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332be0) {
            ctx->pc = 0x332C28u;
            goto label_332c28;
        }
    }
    ctx->pc = 0x332BE8u;
    // 0x332be8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x332be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x332bec: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x332BECu;
    {
        const bool branch_taken_0x332bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332bec) {
            ctx->pc = 0x332C28u;
            goto label_332c28;
        }
    }
    ctx->pc = 0x332BF4u;
    // 0x332bf4: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x332BF4u;
    SET_GPR_U32(ctx, 31, 0x332BFCu);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x332BF4u, 0x332BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BFCu;
label_332bfc:
    // 0x332bfc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x332BFCu;
    {
        const bool branch_taken_0x332bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332bfc) {
            ctx->pc = 0x332C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332BFCu;
            // 0x332c00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332C0Cu;
            goto label_332c0c;
        }
    }
    ctx->pc = 0x332C04u;
label_332c04:
    // 0x332c04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x332C04u;
    {
        const bool branch_taken_0x332c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332C04u;
        // 0x332c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332c04) {
            ctx->pc = 0x332C54u;
            goto label_332c54;
        }
    }
    ctx->pc = 0x332C0Cu;
label_332c0c:
    // 0x332c0c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x332C0Cu;
    SET_GPR_U32(ctx, 31, 0x332C14u);
    ctx->pc = 0x332C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332C0Cu;
    // 0x332c10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x332C0Cu, 0x332C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C14u;
label_332c14:
    // 0x332c14: 0xc0bcec8  jal         func_2F3B20
    ctx->pc = 0x332C14u;
    SET_GPR_U32(ctx, 31, 0x332C1Cu);
    ctx->pc = 0x332C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332C14u;
    // 0x332c18: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B20u, 0x332C14u, 0x332C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C1Cu;
label_332c1c:
    // 0x332c1c: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x332c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x332c20: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x332C20u;
    {
        const bool branch_taken_0x332c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332c20) {
            ctx->pc = 0x332C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332c04;
        }
    }
    ctx->pc = 0x332C28u;
label_332c28:
    // 0x332c28: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x332c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x332c2c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x332c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x332c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x332c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332c34: 0x24a533d0  addiu       $a1, $a1, 0x33D0
    ctx->pc = 0x332c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13264));
    // 0x332c38: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x332C38u;
    SET_GPR_U32(ctx, 31, 0x332C40u);
    ctx->pc = 0x332C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332C38u;
    // 0x332c3c: 0x24c66cb8  addiu       $a2, $a2, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x332C38u, 0x332C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C40u;
label_332c40:
    // 0x332c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x332c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332c44: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x332C44u;
    SET_GPR_U32(ctx, 31, 0x332C4Cu);
    ctx->pc = 0x332C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332C44u;
    // 0x332c48: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x332C44u, 0x332C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332C4Cu;
label_332c4c:
    // 0x332c4c: 0xa380a1a4  sb          $zero, -0x5E5C($gp)
    ctx->pc = 0x332c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943140), (uint8_t)GPR_U32(ctx, 0));
    // 0x332c50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x332c50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_332c54:
    // 0x332c54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x332c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x332c58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x332c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x332c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332c60: 0x3e00008  jr          $ra
    ctx->pc = 0x332C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332C60u;
        // 0x332c64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332C68u;
    // 0x332c68: 0x0  nop
    ctx->pc = 0x332c68u;
    // NOP
    // 0x332c6c: 0x0  nop
    ctx->pc = 0x332c6cu;
    // NOP
    ctx->pc = 0x332c70u;
}
