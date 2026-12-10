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

// Function: sub_001E2990
// Address: 0x1e2990 - 0x1e2a50
void sub_001E2990_0x1e2990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2990_0x1e2990");
#endif

    switch (ctx->pc) {
        case 0x1e29c0u: goto label_1e29c0;
        case 0x1e29d0u: goto label_1e29d0;
        case 0x1e2a04u: goto label_1e2a04;
        default: break;
    }

    ctx->pc = 0x1e2990u;

    // 0x1e2990: 0x5080002a  beql        $a0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E2990u;
    {
        const bool branch_taken_0x1e2990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2990) {
            ctx->pc = 0x1E2994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2990u;
            // 0x1e2994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A3Cu;
            goto label_1e2a3c;
        }
    }
    ctx->pc = 0x1E2998u;
    // 0x1e2998: 0x50c00028  beql        $a2, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E2998u;
    {
        const bool branch_taken_0x1e2998 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2998) {
            ctx->pc = 0x1E299Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2998u;
            // 0x1e299c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A3Cu;
            goto label_1e2a3c;
        }
    }
    ctx->pc = 0x1E29A0u;
    // 0x1e29a0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1e29a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e29a4: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x1e29a4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1e29a8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1e29a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e29ac: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x1e29acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x1e29b0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E29B0u;
    {
        const bool branch_taken_0x1e29b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29B0u;
        // 0x1e29b4: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29b0) {
            ctx->pc = 0x1E29C0u;
            goto label_1e29c0;
        }
    }
    ctx->pc = 0x1E29B8u;
    // 0x1e29b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E29B8u;
    {
        const bool branch_taken_0x1e29b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29B8u;
        // 0x1e29bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29b8) {
            ctx->pc = 0x1E29D0u;
            goto label_1e29d0;
        }
    }
    ctx->pc = 0x1E29C0u;
label_1e29c0:
    // 0x1e29c0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E29C0u;
    {
        const bool branch_taken_0x1e29c0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e29c0) {
            ctx->pc = 0x1E29D0u;
            goto label_1e29d0;
        }
    }
    ctx->pc = 0x1E29C8u;
    // 0x1e29c8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E29C8u;
    {
        const bool branch_taken_0x1e29c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29C8u;
        // 0x1e29cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29c8) {
            ctx->pc = 0x1E29D0u;
            goto label_1e29d0;
        }
    }
    ctx->pc = 0x1E29D0u;
label_1e29d0:
    // 0x1e29d0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1e29d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e29d4: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x1e29d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1e29d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e29d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e29dc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e29dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e29e0: 0x2442abf0  addiu       $v0, $v0, -0x5410
    ctx->pc = 0x1e29e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945776));
    // 0x1e29e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e29e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e29e8: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1e29e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e29ec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1e29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1e29f0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E29F0u;
    {
        const bool branch_taken_0x1e29f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e29f0) {
            ctx->pc = 0x1E29F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E29F0u;
            // 0x1e29f4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A04u;
            goto label_1e2a04;
        }
    }
    ctx->pc = 0x1E29F8u;
    // 0x1e29f8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x1e29f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x1e29fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E29FCu;
    {
        const bool branch_taken_0x1e29fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29FCu;
        // 0x1e2a00: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29fc) {
            ctx->pc = 0x1E2A10u;
            goto label_1e2a10;
        }
    }
    ctx->pc = 0x1E2A04u;
label_1e2a04:
    // 0x1e2a04: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x1e2a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x1e2a08: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x1e2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1e2a0c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1e2a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_1e2a10:
    // 0x1e2a10: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x1e2a10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x1e2a14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2a18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e2a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2a1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e2a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2a20: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1e2a20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1e2a24: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1e2a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2a28: 0x8cc5001c  lw          $a1, 0x1C($a2)
    ctx->pc = 0x1e2a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1e2a2c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1e2a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e2a30: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x1e2a30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
    // 0x1e2a34: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1e2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1e2a38: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x1e2a38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
label_1e2a3c:
    // 0x1e2a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2A44u;
    // 0x1e2a44: 0x0  nop
    ctx->pc = 0x1e2a44u;
    // NOP
    // 0x1e2a48: 0x0  nop
    ctx->pc = 0x1e2a48u;
    // NOP
    // 0x1e2a4c: 0x0  nop
    ctx->pc = 0x1e2a4cu;
    // NOP
    ctx->pc = 0x1e2a50u;
}
