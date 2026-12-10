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

// Function: sub_00145F30
// Address: 0x145f30 - 0x146010
void sub_00145F30_0x145f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F30_0x145f30");
#endif

    switch (ctx->pc) {
        case 0x145f54u: goto label_145f54;
        case 0x145f78u: goto label_145f78;
        case 0x145f8cu: goto label_145f8c;
        case 0x145f94u: goto label_145f94;
        case 0x145f9cu: goto label_145f9c;
        case 0x145fb0u: goto label_145fb0;
        case 0x145fc0u: goto label_145fc0;
        case 0x145fccu: goto label_145fcc;
        case 0x145fd8u: goto label_145fd8;
        case 0x145fe0u: goto label_145fe0;
        case 0x145fe8u: goto label_145fe8;
        case 0x145ff0u: goto label_145ff0;
        default: break;
    }

    ctx->pc = 0x145f30u;

    // 0x145f30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x145f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x145f34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x145f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x145f38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x145f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x145f3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x145f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x145f40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x145f40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x145f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x145f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145f4c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x145F4Cu;
    SET_GPR_U32(ctx, 31, 0x145F54u);
    ctx->pc = 0x145F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145F4Cu;
    // 0x145f50: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x145F4Cu, 0x145F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145F54u;
label_145f54:
    // 0x145f54: 0x9e720004  lwu         $s2, 0x4($s3)
    ctx->pc = 0x145f54u;
    SET_GPR_ZE32(ctx, 18, READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x145f58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x145f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x145f5c: 0x9e640008  lwu         $a0, 0x8($s3)
    ctx->pc = 0x145f5cu;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x145f60: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x145f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x145f64: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x145f64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x145f68: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x145F68u;
    {
        const bool branch_taken_0x145f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x145F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F68u;
        // 0x145f6c: 0x26710020  addiu       $s1, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f68) {
            ctx->pc = 0x145F94u;
            goto label_145f94;
        }
    }
    ctx->pc = 0x145F70u;
    // 0x145f70: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x145F70u;
    {
        const bool branch_taken_0x145f70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x145f70) {
            ctx->pc = 0x145F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F70u;
            // 0x145f74: 0x12283c  dsll32      $a1, $s2, 0 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145FCCu;
            goto label_145fcc;
        }
    }
    ctx->pc = 0x145F78u;
label_145f78:
    // 0x145f78: 0x12303c  dsll32      $a2, $s2, 0
    ctx->pc = 0x145f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 0));
    // 0x145f7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x145f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145f80: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x145f80u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x145f84: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x145F84u;
    SET_GPR_U32(ctx, 31, 0x145F8Cu);
    ctx->pc = 0x145F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145F84u;
    // 0x145f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x145F84u, 0x145F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145F8Cu;
label_145f8c:
    // 0x145f8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x145F8Cu;
    {
        const bool branch_taken_0x145f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F8Cu;
        // 0x145f90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f8c) {
            ctx->pc = 0x145FC4u;
            goto label_145fc4;
        }
    }
    ctx->pc = 0x145F94u;
label_145f94:
    // 0x145f94: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x145F94u;
    {
        const bool branch_taken_0x145f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x145f94) {
            ctx->pc = 0x145F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F94u;
            // 0x145f98: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145FE0u;
            goto label_145fe0;
        }
    }
    ctx->pc = 0x145F9Cu;
label_145f9c:
    // 0x145f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x145f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x145fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x145fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fa8: 0xc051878  jal         func_1461E0
    ctx->pc = 0x145FA8u;
    SET_GPR_U32(ctx, 31, 0x145FB0u);
    ctx->pc = 0x145FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FA8u;
    // 0x145fac: 0x27a70058  addiu       $a3, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461E0u, 0x145FA8u, 0x145FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FB0u;
label_145fb0:
    // 0x145fb0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x145fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x145fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x145fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fb8: 0xc041716  jal         func_105C58
    ctx->pc = 0x145FB8u;
    SET_GPR_U32(ctx, 31, 0x145FC0u);
    ctx->pc = 0x145FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FB8u;
    // 0x145fbc: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x145FB8u, 0x145FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FC0u;
label_145fc0:
    // 0x145fc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x145fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_145fc4:
    // 0x145fc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x145FC4u;
    {
        const bool branch_taken_0x145fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FC4u;
        // 0x145fc8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fc4) {
            ctx->pc = 0x145FF0u;
            goto label_145ff0;
        }
    }
    ctx->pc = 0x145FCCu;
label_145fcc:
    // 0x145fcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x145fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fd0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x145FD0u;
    SET_GPR_U32(ctx, 31, 0x145FD8u);
    ctx->pc = 0x145FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FD0u;
    // 0x145fd4: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x145FD0u, 0x145FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FD8u;
label_145fd8:
    // 0x145fd8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x145FD8u;
    {
        const bool branch_taken_0x145fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FD8u;
        // 0x145fdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fd8) {
            ctx->pc = 0x145F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145f78;
        }
    }
    ctx->pc = 0x145FE0u;
label_145fe0:
    // 0x145fe0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x145FE0u;
    SET_GPR_U32(ctx, 31, 0x145FE8u);
    ctx->pc = 0x145FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FE0u;
    // 0x145fe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x145FE0u, 0x145FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FE8u;
label_145fe8:
    // 0x145fe8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x145FE8u;
    {
        const bool branch_taken_0x145fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FE8u;
        // 0x145fec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fe8) {
            ctx->pc = 0x145F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145f9c;
        }
    }
    ctx->pc = 0x145FF0u;
label_145ff0:
    // 0x145ff0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x145ff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145ff4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x145ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145ffc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146000: 0x3e00008  jr          $ra
    ctx->pc = 0x146000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146000u;
        // 0x146004: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146008u;
    // 0x146008: 0x0  nop
    ctx->pc = 0x146008u;
    // NOP
    // 0x14600c: 0x0  nop
    ctx->pc = 0x14600cu;
    // NOP
    ctx->pc = 0x146010u;
}
