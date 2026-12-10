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

// Function: sub_002A0AB0
// Address: 0x2a0ab0 - 0x2a0b30
void sub_002A0AB0_0x2a0ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0AB0_0x2a0ab0");
#endif

    switch (ctx->pc) {
        case 0x2a0b00u: goto label_2a0b00;
        case 0x2a0b1cu: goto label_2a0b1c;
        case 0x2a0b28u: goto label_2a0b28;
        default: break;
    }

    ctx->pc = 0x2a0ab0u;

    // 0x2a0ab0: 0x8c860048  lw          $a2, 0x48($a0)
    ctx->pc = 0x2a0ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2a0ab4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2a0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a0ab8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a0ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a0abc: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x2a0abcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x2a0ac0: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0AC0u;
    {
        const bool branch_taken_0x2a0ac0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a0ac0) {
            ctx->pc = 0x2A0AD0u;
            goto label_2a0ad0;
        }
    }
    ctx->pc = 0x2A0AC8u;
    // 0x2a0ac8: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x2a0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a0acc: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x2a0accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_2a0ad0:
    // 0x2a0ad0: 0x8c860048  lw          $a2, 0x48($a0)
    ctx->pc = 0x2a0ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2a0ad4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2a0ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a0ad8: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x2a0ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a0adc: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x2a0adcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2a0ae0: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2A0AE0u;
    {
        const bool branch_taken_0x2a0ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ae0) {
            ctx->pc = 0x2A0AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0AE0u;
            // 0x2a0ae4: 0x90e60000  lbu         $a2, 0x0($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0B1Cu;
            goto label_2a0b1c;
        }
    }
    ctx->pc = 0x2A0AE8u;
    // 0x2a0ae8: 0x50c00004  beql        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0AE8u;
    {
        const bool branch_taken_0x2a0ae8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ae8) {
            ctx->pc = 0x2A0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0AE8u;
            // 0x2a0aec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0AFCu;
            goto label_2a0afc;
        }
    }
    ctx->pc = 0x2A0AF0u;
    // 0x2a0af0: 0x90e6fffc  lbu         $a2, -0x4($a3)
    ctx->pc = 0x2a0af0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294967292)));
    // 0x2a0af4: 0x90e3fffd  lbu         $v1, -0x3($a3)
    ctx->pc = 0x2a0af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294967293)));
    // 0x2a0af8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2a0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2a0afc:
    // 0x2a0afc: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2a0afcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a0b00:
    // 0x2a0b00: 0x90e60001  lbu         $a2, 0x1($a3)
    ctx->pc = 0x2a0b00u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2a0b04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a0b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a0b08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a0b0c: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2a0b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a0b10: 0xa0e40001  sb          $a0, 0x1($a3)
    ctx->pc = 0x2a0b10u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a0b14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B14u;
    {
        const bool branch_taken_0x2a0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B14u;
        // 0x2a0b18: 0xac65004c  sw          $a1, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b14) {
            ctx->pc = 0x2A0B28u;
            goto label_2a0b28;
        }
    }
    ctx->pc = 0x2A0B1Cu;
label_2a0b1c:
    // 0x2a0b1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2a0b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2a0b20: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2A0B20u;
    {
        const bool branch_taken_0x2a0b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B20u;
        // 0x2a0b24: 0xc31821  addu        $v1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b20) {
            ctx->pc = 0x2A0B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0b00;
        }
    }
    ctx->pc = 0x2A0B28u;
label_2a0b28:
    // 0x2a0b28: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0B30u;
}
