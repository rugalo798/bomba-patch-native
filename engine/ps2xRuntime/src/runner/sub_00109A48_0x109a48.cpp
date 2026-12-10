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

// Function: sub_00109A48
// Address: 0x109a48 - 0x109ac8
void sub_00109A48_0x109a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109A48_0x109a48");
#endif

    switch (ctx->pc) {
        case 0x109a64u: goto label_109a64;
        case 0x109a6cu: goto label_109a6c;
        case 0x109a88u: goto label_109a88;
        case 0x109aacu: goto label_109aac;
        default: break;
    }

    ctx->pc = 0x109a48u;

    // 0x109a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x109a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x109a4c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x109a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x109a50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109a54: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x109a54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x109a58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x109a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x109a5c: 0xc042676  jal         func_1099D8
    ctx->pc = 0x109A5Cu;
    SET_GPR_U32(ctx, 31, 0x109A64u);
    ctx->pc = 0x109A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A5Cu;
    // 0x109a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1099D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1099D8u, 0x109A5Cu, 0x109A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A64u;
label_109a64:
    // 0x109a64: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x109A64u;
    SET_GPR_U32(ctx, 31, 0x109A6Cu);
    ctx->pc = 0x109A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A64u;
    // 0x109a68: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x109A64u, 0x109A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A6Cu;
label_109a6c:
    // 0x109a6c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x109a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x109a70: 0x2465ed00  addiu       $a1, $v1, -0x1300
    ctx->pc = 0x109a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962432));
    // 0x109a74: 0x24a30200  addiu       $v1, $a1, 0x200
    ctx->pc = 0x109a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
    // 0x109a78: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x109a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x109a7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x109A7Cu;
    {
        const bool branch_taken_0x109a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A7Cu;
        // 0x109a80: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109a7c) {
            ctx->pc = 0x109AA4u;
            goto label_109aa4;
        }
    }
    ctx->pc = 0x109A84u;
    // 0x109a84: 0x0  nop
    ctx->pc = 0x109a84u;
    // NOP
label_109a88:
    // 0x109a88: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x109a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x109a8c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x109a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x109a90: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x109a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x109a94: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x109a94u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x109a98: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x109a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x109a9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x109A9Cu;
    {
        const bool branch_taken_0x109a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109a9c) {
            ctx->pc = 0x109A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109a88;
        }
    }
    ctx->pc = 0x109AA4u;
label_109aa4:
    // 0x109aa4: 0xc0414e0  jal         func_105380
    ctx->pc = 0x109AA4u;
    SET_GPR_U32(ctx, 31, 0x109AACu);
    ctx->pc = 0x109AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109AA4u;
    // 0x109aa8: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x109AA4u, 0x109AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109AACu;
label_109aac:
    // 0x109aac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x109aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109ab0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x109ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109ab4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x109ab4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109ab8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109ab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109abc: 0x3e00008  jr          $ra
    ctx->pc = 0x109ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109ABCu;
        // 0x109ac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109AC4u;
    // 0x109ac4: 0x0  nop
    ctx->pc = 0x109ac4u;
    // NOP
    ctx->pc = 0x109ac8u;
}
