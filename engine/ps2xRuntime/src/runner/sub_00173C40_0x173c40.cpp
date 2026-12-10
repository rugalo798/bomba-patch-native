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

// Function: sub_00173C40
// Address: 0x173c40 - 0x173d38
void sub_00173C40_0x173c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173C40_0x173c40");
#endif

    switch (ctx->pc) {
        case 0x173c88u: goto label_173c88;
        case 0x173ca0u: goto label_173ca0;
        default: break;
    }

    ctx->pc = 0x173c40u;

    // 0x173c40: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x173c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x173c44: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x173c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x173c48: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x173c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x173c4c: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x173c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x173c50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x173c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x173c54: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x173c54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x173c58: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x173c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x173c5c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x173c5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x173c60: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x173C60u;
    {
        const bool branch_taken_0x173c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173c60) {
            ctx->pc = 0x173C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173C60u;
            // 0x173c64: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173C74u;
            goto label_173c74;
        }
    }
    ctx->pc = 0x173C68u;
    // 0x173c68: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x173c68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x173c6c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x173c6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c70: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x173c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_173c74:
    // 0x173c74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x173c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173c78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173C78u;
    {
        const bool branch_taken_0x173c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C78u;
        // 0x173c7c: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c78) {
            ctx->pc = 0x173C88u;
            goto label_173c88;
        }
    }
    ctx->pc = 0x173C80u;
    // 0x173c80: 0x3e00008  jr          $ra
    ctx->pc = 0x173C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C80u;
        // 0x173c84: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C88u;
label_173c88:
    // 0x173c88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x173c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x173c8c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x173c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x173c90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173c94: 0x3e00008  jr          $ra
    ctx->pc = 0x173C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C94u;
        // 0x173c98: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C9Cu;
    // 0x173c9c: 0x0  nop
    ctx->pc = 0x173c9cu;
    // NOP
label_173ca0:
    // 0x173ca0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x173ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x173ca4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x173ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173ca8: 0x246387f8  addiu       $v1, $v1, -0x7808
    ctx->pc = 0x173ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936568));
    // 0x173cac: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173cacu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173cb4: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x173cb4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x173cb8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x173cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173cc0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173cc0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173cc4: 0xa0a60006  sb          $a2, 0x6($a1)
    ctx->pc = 0x173cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x173cc8: 0x3086000f  andi        $a2, $a0, 0xF
    ctx->pc = 0x173cc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173ccc: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x173cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x173cd0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173cd0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173cd4: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x173cd4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x173cd8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x173cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173cdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173ce0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173ce0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173ce4: 0xa0a70005  sb          $a3, 0x5($a1)
    ctx->pc = 0x173ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x173ce8: 0x3088000f  andi        $t0, $a0, 0xF
    ctx->pc = 0x173ce8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173cec: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x173cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x173cf0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173cf0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173cf4: 0x90c90000  lbu         $t1, 0x0($a2)
    ctx->pc = 0x173cf4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x173cf8: 0x3087000f  andi        $a3, $a0, 0xF
    ctx->pc = 0x173cf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173cfc: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x173cfcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x173d00: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x173d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x173d04: 0xa0a90004  sb          $t1, 0x4($a1)
    ctx->pc = 0x173d04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x173d08: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x173d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x173d0c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x173d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x173d10: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x173d10u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x173d14: 0xa0a60003  sb          $a2, 0x3($a1)
    ctx->pc = 0x173d14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x173d18: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x173d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x173d1c: 0xa0a20002  sb          $v0, 0x2($a1)
    ctx->pc = 0x173d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x173d20: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x173d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x173d24: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x173d24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x173d28: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x173d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x173d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x173D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D2Cu;
        // 0x173d30: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173D34u;
    // 0x173d34: 0x0  nop
    ctx->pc = 0x173d34u;
    // NOP
    ctx->pc = 0x173d38u;
}
