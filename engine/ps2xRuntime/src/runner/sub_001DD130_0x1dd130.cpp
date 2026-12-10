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

// Function: sub_001DD130
// Address: 0x1dd130 - 0x1dd1e0
void sub_001DD130_0x1dd130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD130_0x1dd130");
#endif

    switch (ctx->pc) {
        case 0x1dd170u: goto label_1dd170;
        case 0x1dd17cu: goto label_1dd17c;
        case 0x1dd194u: goto label_1dd194;
        case 0x1dd19cu: goto label_1dd19c;
        case 0x1dd1a4u: goto label_1dd1a4;
        case 0x1dd1acu: goto label_1dd1ac;
        case 0x1dd1b8u: goto label_1dd1b8;
        case 0x1dd1c4u: goto label_1dd1c4;
        default: break;
    }

    ctx->pc = 0x1dd130u;

    // 0x1dd130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dd130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dd134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dd134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dd138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dd13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd140: 0x52000020  beql        $s0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DD140u;
    {
        const bool branch_taken_0x1dd140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd140) {
            ctx->pc = 0x1DD144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD140u;
            // 0x1dd144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD1C4u;
            goto label_1dd1c4;
        }
    }
    ctx->pc = 0x1DD148u;
    // 0x1dd148: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x1dd148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1dd14c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dd150: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x1dd150u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dd154: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd158: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DD158u;
    {
        const bool branch_taken_0x1dd158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd158) {
            ctx->pc = 0x1DD15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD158u;
            // 0x1dd15c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD1C4u;
            goto label_1dd1c4;
        }
    }
    ctx->pc = 0x1DD160u;
    // 0x1dd160: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1dd160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dd164: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DD164u;
    {
        const bool branch_taken_0x1dd164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD164u;
        // 0x1dd168: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd164) {
            ctx->pc = 0x1DD1ACu;
            goto label_1dd1ac;
        }
    }
    ctx->pc = 0x1DD16Cu;
    // 0x1dd16c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1dd16cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_1dd170:
    // 0x1dd170: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DD170u;
    {
        const bool branch_taken_0x1dd170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd170) {
            ctx->pc = 0x1DD1B8u;
            goto label_1dd1b8;
        }
    }
    ctx->pc = 0x1DD178u;
    // 0x1dd178: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dd178u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1dd17c:
    // 0x1dd17c: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x1dd17cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1dd180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dd180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd184: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD184u;
    {
        const bool branch_taken_0x1dd184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd184) {
            ctx->pc = 0x1DD194u;
            goto label_1dd194;
        }
    }
    ctx->pc = 0x1DD18Cu;
    // 0x1dd18c: 0xc050284  jal         func_140A10
    ctx->pc = 0x1DD18Cu;
    SET_GPR_U32(ctx, 31, 0x1DD194u);
    ctx->pc = 0x1DD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD18Cu;
    // 0x1dd190: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1DD18Cu, 0x1DD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD194u;
label_1dd194:
    // 0x1dd194: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD194u;
    SET_GPR_U32(ctx, 31, 0x1DD19Cu);
    ctx->pc = 0x1DD198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD194u;
    // 0x1dd198: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD194u, 0x1DD19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD19Cu;
label_1dd19c:
    // 0x1dd19c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD19Cu;
    SET_GPR_U32(ctx, 31, 0x1DD1A4u);
    ctx->pc = 0x1DD1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD19Cu;
    // 0x1dd1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD19Cu, 0x1DD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1A4u;
label_1dd1a4:
    // 0x1dd1a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD1A4u;
    {
        const bool branch_taken_0x1dd1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1A4u;
        // 0x1dd1a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1a4) {
            ctx->pc = 0x1DD1C4u;
            goto label_1dd1c4;
        }
    }
    ctx->pc = 0x1DD1ACu;
label_1dd1ac:
    // 0x1dd1ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd1b0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DD1B0u;
    {
        const bool branch_taken_0x1dd1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1B0u;
        // 0x1dd1b4: 0xac43abb0  sw          $v1, -0x5450($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945712), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1b0) {
            ctx->pc = 0x1DD170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd170;
        }
    }
    ctx->pc = 0x1DD1B8u;
label_1dd1b8:
    // 0x1dd1b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd1bc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DD1BCu;
    {
        const bool branch_taken_0x1dd1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1BCu;
        // 0x1dd1c0: 0xac44abb4  sw          $a0, -0x544C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945716), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1bc) {
            ctx->pc = 0x1DD17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd17c;
        }
    }
    ctx->pc = 0x1DD1C4u;
label_1dd1c4:
    // 0x1dd1c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dd1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd1c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1CCu;
        // 0x1dd1d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD1D4u;
    // 0x1dd1d4: 0x0  nop
    ctx->pc = 0x1dd1d4u;
    // NOP
    // 0x1dd1d8: 0x0  nop
    ctx->pc = 0x1dd1d8u;
    // NOP
    // 0x1dd1dc: 0x0  nop
    ctx->pc = 0x1dd1dcu;
    // NOP
    ctx->pc = 0x1dd1e0u;
}
