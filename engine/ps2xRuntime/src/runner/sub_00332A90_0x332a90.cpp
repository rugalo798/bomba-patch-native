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

// Function: sub_00332A90
// Address: 0x332a90 - 0x332ba0
void sub_00332A90_0x332a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332A90_0x332a90");
#endif

    switch (ctx->pc) {
        case 0x332abcu: goto label_332abc;
        case 0x332ac4u: goto label_332ac4;
        case 0x332aecu: goto label_332aec;
        case 0x332b10u: goto label_332b10;
        case 0x332b34u: goto label_332b34;
        case 0x332b38u: goto label_332b38;
        case 0x332b44u: goto label_332b44;
        case 0x332b88u: goto label_332b88;
        case 0x332b90u: goto label_332b90;
        default: break;
    }

    ctx->pc = 0x332a90u;

    // 0x332a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x332a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x332a94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x332a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x332a98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x332a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x332a9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x332a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x332aa0: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x332AA0u;
    {
        const bool branch_taken_0x332aa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x332AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332AA0u;
        // 0x332aa4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332aa0) {
            ctx->pc = 0x332B10u;
            goto label_332b10;
        }
    }
    ctx->pc = 0x332AA8u;
    // 0x332aa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x332aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332aac: 0x50a20003  beql        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x332AACu;
    {
        const bool branch_taken_0x332aac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x332aac) {
            ctx->pc = 0x332AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332AACu;
            // 0x332ab0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332ABCu;
            goto label_332abc;
        }
    }
    ctx->pc = 0x332AB4u;
    // 0x332ab4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x332AB4u;
    {
        const bool branch_taken_0x332ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332AB4u;
        // 0x332ab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332ab4) {
            ctx->pc = 0x332B3Cu;
            goto label_332b3c;
        }
    }
    ctx->pc = 0x332ABCu;
label_332abc:
    // 0x332abc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x332ABCu;
    SET_GPR_U32(ctx, 31, 0x332AC4u);
    ctx->pc = 0x332AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332ABCu;
    // 0x332ac0: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x332ABCu, 0x332AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332AC4u;
label_332ac4:
    // 0x332ac4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x332ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x332ac8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x332ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x332acc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x332accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x332ad0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x332ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x332ad4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x332ad4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x332ad8: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x332AD8u;
    {
        const bool branch_taken_0x332ad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x332ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332AD8u;
        // 0x332adc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332ad8) {
            ctx->pc = 0x332B44u;
            goto label_332b44;
        }
    }
    ctx->pc = 0x332AE0u;
    // 0x332ae0: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x332ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x332ae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x332ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332ae8: 0x2484a640  addiu       $a0, $a0, -0x59C0
    ctx->pc = 0x332ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944320));
label_332aec:
    // 0x332aec: 0xa0830009  sb          $v1, 0x9($a0)
    ctx->pc = 0x332aecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x332af0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x332af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x332af4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x332af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x332af8: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x332af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x332afc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x332afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x332b00: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x332B00u;
    {
        const bool branch_taken_0x332b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332b00) {
            ctx->pc = 0x332AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332aec;
        }
    }
    ctx->pc = 0x332B08u;
    // 0x332b08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x332B08u;
    {
        const bool branch_taken_0x332b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x332b08) {
            ctx->pc = 0x332B44u;
            goto label_332b44;
        }
    }
    ctx->pc = 0x332B10u;
label_332b10:
    // 0x332b10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x332b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x332b14: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x332b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x332b18: 0xa382a198  sb          $v0, -0x5E68($gp)
    ctx->pc = 0x332b18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943128), (uint8_t)GPR_U32(ctx, 2));
    // 0x332b1c: 0x24846ea0  addiu       $a0, $a0, 0x6EA0
    ctx->pc = 0x332b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28320));
    // 0x332b20: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x332b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x332b24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x332b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x332b28: 0xa380a1a0  sb          $zero, -0x5E60($gp)
    ctx->pc = 0x332b28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943136), (uint8_t)GPR_U32(ctx, 0));
    // 0x332b2c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x332B2Cu;
    SET_GPR_U32(ctx, 31, 0x332B34u);
    ctx->pc = 0x332B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332B2Cu;
    // 0x332b30: 0xa380a19c  sb          $zero, -0x5E64($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943132), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x332B2Cu, 0x332B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332B34u;
label_332b34:
    // 0x332b34: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x332b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_332b38:
    // 0x332b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x332b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_332b3c:
    // 0x332b3c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x332B3Cu;
    {
        const bool branch_taken_0x332b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B3Cu;
        // 0x332b40: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332b3c) {
            ctx->pc = 0x332B90u;
            goto label_332b90;
        }
    }
    ctx->pc = 0x332B44u;
label_332b44:
    // 0x332b44: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x332b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x332b48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x332b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x332b4c: 0xac406eb0  sw          $zero, 0x6EB0($v0)
    ctx->pc = 0x332b4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F6EB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F6EB0u, _value); } while (0);
    // 0x332b50: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x332b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x332b54: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x332b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x332b58: 0x24846ea0  addiu       $a0, $a0, 0x6EA0
    ctx->pc = 0x332b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28320));
    // 0x332b5c: 0xac406eb4  sw          $zero, 0x6EB4($v0)
    ctx->pc = 0x332b5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F6EB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F6EB4u, _value); } while (0);
    // 0x332b60: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x332b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x332b64: 0xa383a198  sb          $v1, -0x5E68($gp)
    ctx->pc = 0x332b64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943128), (uint8_t)GPR_U32(ctx, 3));
    // 0x332b68: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x332b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x332b6c: 0xa383a194  sb          $v1, -0x5E6C($gp)
    ctx->pc = 0x332b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943124), (uint8_t)GPR_U32(ctx, 3));
    // 0x332b70: 0xa380a1a0  sb          $zero, -0x5E60($gp)
    ctx->pc = 0x332b70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943136), (uint8_t)GPR_U32(ctx, 0));
    // 0x332b74: 0xa380a19c  sb          $zero, -0x5E64($gp)
    ctx->pc = 0x332b74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943132), (uint8_t)GPR_U32(ctx, 0));
    // 0x332b78: 0xa380a190  sb          $zero, -0x5E70($gp)
    ctx->pc = 0x332b78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943120), (uint8_t)GPR_U32(ctx, 0));
    // 0x332b7c: 0xa380a154  sb          $zero, -0x5EAC($gp)
    ctx->pc = 0x332b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943060), (uint8_t)GPR_U32(ctx, 0));
    // 0x332b80: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x332B80u;
    SET_GPR_U32(ctx, 31, 0x332B88u);
    ctx->pc = 0x332B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332B80u;
    // 0x332b84: 0xa780a18c  sh          $zero, -0x5E74($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943116), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x332B80u, 0x332B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332B88u;
label_332b88:
    // 0x332b88: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x332B88u;
    {
        const bool branch_taken_0x332b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x332b88) {
            ctx->pc = 0x332B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332b38;
        }
    }
    ctx->pc = 0x332B90u;
label_332b90:
    // 0x332b90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332b94: 0x3e00008  jr          $ra
    ctx->pc = 0x332B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B94u;
        // 0x332b98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332B9Cu;
    // 0x332b9c: 0x0  nop
    ctx->pc = 0x332b9cu;
    // NOP
    ctx->pc = 0x332ba0u;
}
