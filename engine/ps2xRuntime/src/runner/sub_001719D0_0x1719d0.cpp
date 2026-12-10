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

// Function: sub_001719D0
// Address: 0x1719d0 - 0x171ac8
void sub_001719D0_0x1719d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001719D0_0x1719d0");
#endif

    switch (ctx->pc) {
        case 0x171a00u: goto label_171a00;
        case 0x171a84u: goto label_171a84;
        case 0x171a98u: goto label_171a98;
        case 0x171aacu: goto label_171aac;
        case 0x171ab4u: goto label_171ab4;
        default: break;
    }

    ctx->pc = 0x1719d0u;

    // 0x1719d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1719d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1719d4: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x1719d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x1719d8: 0x24c236d8  addiu       $v0, $a2, 0x36D8
    ctx->pc = 0x1719d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 14040));
    // 0x1719dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1719dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1719e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1719e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1719e4: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1719e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1719e8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1719e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1719ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1719f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3736DCu));
    // 0x1719f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1719F4u;
    {
        const bool branch_taken_0x1719f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1719F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719F4u;
        // 0x1719f8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1719f4) {
            ctx->pc = 0x171A24u;
            goto label_171a24;
        }
    }
    ctx->pc = 0x1719FCu;
    // 0x1719fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1719fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_171a00:
    // 0x171a00: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x171a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x171a04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x171A04u;
    {
        const bool branch_taken_0x171a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A04u;
        // 0x171a08: 0x24630024  addiu       $v1, $v1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171a04) {
            ctx->pc = 0x171A24u;
            goto label_171a24;
        }
    }
    ctx->pc = 0x171A0Cu;
    // 0x171a0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x171a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x171a10: 0x0  nop
    ctx->pc = 0x171a10u;
    // NOP
    // 0x171a14: 0x0  nop
    ctx->pc = 0x171a14u;
    // NOP
    // 0x171a18: 0x0  nop
    ctx->pc = 0x171a18u;
    // NOP
    // 0x171a1c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x171A1Cu;
    {
        const bool branch_taken_0x171a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171a1c) {
            ctx->pc = 0x171A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171A1Cu;
            // 0x171a20: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171a00;
        }
    }
    ctx->pc = 0x171A24u;
label_171a24:
    // 0x171a24: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x171a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x171a28: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x171A28u;
    {
        const bool branch_taken_0x171a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x171A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A28u;
        // 0x171a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171a28) {
            ctx->pc = 0x171A88u;
            goto label_171a88;
        }
    }
    ctx->pc = 0x171A30u;
    // 0x171a30: 0x480c0  sll         $s0, $a0, 3
    ctx->pc = 0x171a30u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x171a34: 0x24c236d8  addiu       $v0, $a2, 0x36D8
    ctx->pc = 0x171a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 14040));
    // 0x171a38: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x171a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x171a3c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x171a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x171a40: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x171a40u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x171a44: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x171a44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x171a48: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x171a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x171a4c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x171a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x171a50: 0x246336a0  addiu       $v1, $v1, 0x36A0
    ctx->pc = 0x171a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13984));
    // 0x171a54: 0x24c6e280  addiu       $a2, $a2, -0x1D80
    ctx->pc = 0x171a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    // 0x171a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171a5c: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x171a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x171a60: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x171a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x171a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x171a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x171a6c: 0xae080014  sw          $t0, 0x14($s0)
    ctx->pc = 0x171a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 8));
    // 0x171a70: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x171a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
    // 0x171a74: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x171a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x171a78: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x171a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x171a7c: 0xc05c730  jal         func_171CC0
    ctx->pc = 0x171A7Cu;
    SET_GPR_U32(ctx, 31, 0x171A84u);
    ctx->pc = 0x171A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A7Cu;
    // 0x171a80: 0xae100020  sw          $s0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171CC0u, 0x171A7Cu, 0x171A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A84u;
label_171a84:
    // 0x171a84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x171a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171a88:
    // 0x171a88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171a88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171a8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171a90: 0x3e00008  jr          $ra
    ctx->pc = 0x171A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A90u;
        // 0x171a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171A98u;
label_171a98:
    // 0x171a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171a9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171aa0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171aa4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x171AA4u;
    SET_GPR_U32(ctx, 31, 0x171AACu);
    ctx->pc = 0x171AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171AA4u;
    // 0x171aa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171AA4u, 0x171AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171AACu;
label_171aac:
    // 0x171aac: 0xc05c6b2  jal         func_171AC8
    ctx->pc = 0x171AACu;
    SET_GPR_U32(ctx, 31, 0x171AB4u);
    ctx->pc = 0x171AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171AACu;
    // 0x171ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171AC8u, 0x171AACu, 0x171AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171AB4u;
label_171ab4:
    // 0x171ab4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171ab4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171ab8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171abc: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x171ABCu;
    ctx->pc = 0x171AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171ABCu;
    // 0x171ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171AC4u;
    // 0x171ac4: 0x0  nop
    ctx->pc = 0x171ac4u;
    // NOP
    ctx->pc = 0x171ac8u;
}
