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

// Function: sub_001CE080
// Address: 0x1ce080 - 0x1ce140
void sub_001CE080_0x1ce080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE080_0x1ce080");
#endif

    switch (ctx->pc) {
        case 0x1ce0d8u: goto label_1ce0d8;
        case 0x1ce114u: goto label_1ce114;
        case 0x1ce11cu: goto label_1ce11c;
        case 0x1ce12cu: goto label_1ce12c;
        default: break;
    }

    ctx->pc = 0x1ce080u;

    // 0x1ce080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ce080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ce084: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ce084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ce088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce08c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce090: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce094: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1CE094u;
    {
        const bool branch_taken_0x1ce094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce094) {
            ctx->pc = 0x1CE12Cu;
            goto label_1ce12c;
        }
    }
    ctx->pc = 0x1CE09Cu;
    // 0x1ce09c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ce09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ce0a0: 0x14a30022  bne         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE0A0u;
    {
        const bool branch_taken_0x1ce0a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0A0u;
        // 0x1ce0a4: 0xa20500a8  sb          $a1, 0xA8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0a0) {
            ctx->pc = 0x1CE12Cu;
            goto label_1ce12c;
        }
    }
    ctx->pc = 0x1CE0A8u;
    // 0x1ce0a8: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CE0A8u;
    {
        const bool branch_taken_0x1ce0a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0A8u;
        // 0x1ce0ac: 0x8611004e  lh          $s1, 0x4E($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0a8) {
            ctx->pc = 0x1CE12Cu;
            goto label_1ce12c;
        }
    }
    ctx->pc = 0x1CE0B0u;
    // 0x1ce0b0: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x1ce0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ce0b4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1ce0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1ce0b8: 0x8604004e  lh          $a0, 0x4E($s0)
    ctx->pc = 0x1ce0b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x1ce0bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce0bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce0c0: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CE0C0u;
    {
        const bool branch_taken_0x1ce0c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ce0c0) {
            ctx->pc = 0x1CE12Cu;
            goto label_1ce12c;
        }
    }
    ctx->pc = 0x1CE0C8u;
    // 0x1ce0c8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1ce0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce0cc: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1ce0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ce0d0: 0xc072cf4  jal         func_1CB3D0
    ctx->pc = 0x1CE0D0u;
    SET_GPR_U32(ctx, 31, 0x1CE0D8u);
    ctx->pc = 0x1CE0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0D0u;
    // 0x1ce0d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3D0u, 0x1CE0D0u, 0x1CE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0D8u;
label_1ce0d8:
    // 0x1ce0d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CE0D8u;
    {
        const bool branch_taken_0x1ce0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce0d8) {
            ctx->pc = 0x1CE124u;
            goto label_1ce124;
        }
    }
    ctx->pc = 0x1CE0E0u;
    // 0x1ce0e0: 0xa611004e  sh          $s1, 0x4E($s0)
    ctx->pc = 0x1ce0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 17));
    // 0x1ce0e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0e8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1ce0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1ce0ec: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ce0ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce0f0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x1ce0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce0f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ce0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce0f8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ce0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ce0fc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1ce0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ce100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce104: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ce104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce108: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1ce108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1ce10c: 0xc07398c  jal         func_1CE630
    ctx->pc = 0x1CE10Cu;
    SET_GPR_U32(ctx, 31, 0x1CE114u);
    ctx->pc = 0x1CE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE10Cu;
    // 0x1ce110: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE630u, 0x1CE10Cu, 0x1CE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE114u;
label_1ce114:
    // 0x1ce114: 0xc073900  jal         func_1CE400
    ctx->pc = 0x1CE114u;
    SET_GPR_U32(ctx, 31, 0x1CE11Cu);
    ctx->pc = 0x1CE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE114u;
    // 0x1ce118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE400u, 0x1CE114u, 0x1CE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE11Cu;
label_1ce11c:
    // 0x1ce11c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce120: 0xa20200a6  sb          $v0, 0xA6($s0)
    ctx->pc = 0x1ce120u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
label_1ce124:
    // 0x1ce124: 0xc0731b4  jal         func_1CC6D0
    ctx->pc = 0x1CE124u;
    SET_GPR_U32(ctx, 31, 0x1CE12Cu);
    ctx->pc = 0x1CE128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE124u;
    // 0x1ce128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC6D0u, 0x1CE124u, 0x1CE12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE12Cu;
label_1ce12c:
    // 0x1ce12c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ce12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce134: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce138: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE138u;
        // 0x1ce13c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE140u;
}
