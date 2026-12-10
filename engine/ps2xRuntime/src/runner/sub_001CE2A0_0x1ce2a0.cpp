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

// Function: sub_001CE2A0
// Address: 0x1ce2a0 - 0x1ce370
void sub_001CE2A0_0x1ce2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE2A0_0x1ce2a0");
#endif

    switch (ctx->pc) {
        case 0x1ce2c4u: goto label_1ce2c4;
        case 0x1ce2e8u: goto label_1ce2e8;
        case 0x1ce324u: goto label_1ce324;
        case 0x1ce32cu: goto label_1ce32c;
        default: break;
    }

    ctx->pc = 0x1ce2a0u;

    // 0x1ce2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ce2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ce2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ce2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ce2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce2ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce2b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2b4: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CE2B4u;
    {
        const bool branch_taken_0x1ce2b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2B4u;
        // 0x1ce2b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce2b4) {
            ctx->pc = 0x1CE354u;
            goto label_1ce354;
        }
    }
    ctx->pc = 0x1CE2BCu;
    // 0x1ce2bc: 0xc072d18  jal         func_1CB460
    ctx->pc = 0x1CE2BCu;
    SET_GPR_U32(ctx, 31, 0x1CE2C4u);
    ctx->pc = 0x1CE2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE2BCu;
    // 0x1ce2c0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB460u, 0x1CE2BCu, 0x1CE2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2C4u;
label_1ce2c4:
    // 0x1ce2c4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CE2C4u;
    {
        const bool branch_taken_0x1ce2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce2c4) {
            ctx->pc = 0x1CE354u;
            goto label_1ce354;
        }
    }
    ctx->pc = 0x1CE2CCu;
    // 0x1ce2cc: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x1ce2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
    // 0x1ce2d0: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1ce2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x1ce2d4: 0x8611004e  lh          $s1, 0x4E($s0)
    ctx->pc = 0x1ce2d4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x1ce2d8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1ce2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce2dc: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1ce2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ce2e0: 0xc072cf4  jal         func_1CB3D0
    ctx->pc = 0x1CE2E0u;
    SET_GPR_U32(ctx, 31, 0x1CE2E8u);
    ctx->pc = 0x1CE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE2E0u;
    // 0x1ce2e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3D0u, 0x1CE2E0u, 0x1CE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2E8u;
label_1ce2e8:
    // 0x1ce2e8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CE2E8u;
    {
        const bool branch_taken_0x1ce2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce2e8) {
            ctx->pc = 0x1CE334u;
            goto label_1ce334;
        }
    }
    ctx->pc = 0x1CE2F0u;
    // 0x1ce2f0: 0xa611004e  sh          $s1, 0x4E($s0)
    ctx->pc = 0x1ce2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 17));
    // 0x1ce2f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2f8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1ce2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1ce2fc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ce2fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce300: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x1ce300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce304: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ce304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce308: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ce308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ce30c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1ce30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ce310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce314: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ce314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce318: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1ce318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1ce31c: 0xc07398c  jal         func_1CE630
    ctx->pc = 0x1CE31Cu;
    SET_GPR_U32(ctx, 31, 0x1CE324u);
    ctx->pc = 0x1CE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE31Cu;
    // 0x1ce320: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE630u, 0x1CE31Cu, 0x1CE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE324u;
label_1ce324:
    // 0x1ce324: 0xc073900  jal         func_1CE400
    ctx->pc = 0x1CE324u;
    SET_GPR_U32(ctx, 31, 0x1CE32Cu);
    ctx->pc = 0x1CE328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE324u;
    // 0x1ce328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE400u, 0x1CE324u, 0x1CE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE32Cu;
label_1ce32c:
    // 0x1ce32c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce330: 0xa20300a6  sb          $v1, 0xA6($s0)
    ctx->pc = 0x1ce330u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 3));
label_1ce334:
    // 0x1ce334: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE334u;
    {
        const bool branch_taken_0x1ce334 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce334) {
            ctx->pc = 0x1CE340u;
            goto label_1ce340;
        }
    }
    ctx->pc = 0x1CE33Cu;
    // 0x1ce33c: 0xa20000a8  sb          $zero, 0xA8($s0)
    ctx->pc = 0x1ce33cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 0));
label_1ce340:
    // 0x1ce340: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE340u;
    {
        const bool branch_taken_0x1ce340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce340) {
            ctx->pc = 0x1CE34Cu;
            goto label_1ce34c;
        }
    }
    ctx->pc = 0x1CE348u;
    // 0x1ce348: 0xa20000a7  sb          $zero, 0xA7($s0)
    ctx->pc = 0x1ce348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 167), (uint8_t)GPR_U32(ctx, 0));
label_1ce34c:
    // 0x1ce34c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce350: 0xa20300a6  sb          $v1, 0xA6($s0)
    ctx->pc = 0x1ce350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 3));
label_1ce354:
    // 0x1ce354: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ce354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce358: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce35c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce360: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE360u;
        // 0x1ce364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE368u;
    // 0x1ce368: 0x0  nop
    ctx->pc = 0x1ce368u;
    // NOP
    // 0x1ce36c: 0x0  nop
    ctx->pc = 0x1ce36cu;
    // NOP
    ctx->pc = 0x1ce370u;
}
