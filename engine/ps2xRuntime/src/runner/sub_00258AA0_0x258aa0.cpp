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

// Function: sub_00258AA0
// Address: 0x258aa0 - 0x258b80
void sub_00258AA0_0x258aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258AA0_0x258aa0");
#endif

    switch (ctx->pc) {
        case 0x258ae4u: goto label_258ae4;
        case 0x258b10u: goto label_258b10;
        case 0x258b3cu: goto label_258b3c;
        default: break;
    }

    ctx->pc = 0x258aa0u;

    // 0x258aa0: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258aa4: 0x2cc10009  sltiu       $at, $a2, 0x9
    ctx->pc = 0x258aa4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x258aa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258aac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x258aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x258ab0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x258ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x258ab4: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258ab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258ab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258abc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258ac0: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x258AC0u;
    {
        const bool branch_taken_0x258ac0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AC0u;
        // 0x258ac4: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ac0) {
            ctx->pc = 0x258B64u;
            goto label_258b64;
        }
    }
    ctx->pc = 0x258AC8u;
    // 0x258ac8: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x258ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x258acc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x258accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x258ad0: 0x24a59fe0  addiu       $a1, $a1, -0x6020
    ctx->pc = 0x258ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942688));
    // 0x258ad4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x258ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x258ad8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x258ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258adc: 0x600008  jr          $v1
    ctx->pc = 0x258ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258AE4u: goto label_258ae4;
            case 0x258B10u: goto label_258b10;
            case 0x258B3Cu: goto label_258b3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258ADCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258AE4u;
label_258ae4:
    // 0x258ae4: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258ae8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x258ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x258aec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x258aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258af0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258af4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258af8: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x258af8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x258afc: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258b04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258b08: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x258B08u;
    {
        const bool branch_taken_0x258b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B08u;
        // 0x258b0c: 0xac650018  sw          $a1, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258b08) {
            ctx->pc = 0x258B64u;
            goto label_258b64;
        }
    }
    ctx->pc = 0x258B10u;
label_258b10:
    // 0x258b10: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258b10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b14: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x258b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x258b18: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x258b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x258b1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258b20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258b24: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x258b24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x258b28: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258b28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258b34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x258B34u;
    {
        const bool branch_taken_0x258b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B34u;
        // 0x258b38: 0xac650018  sw          $a1, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258b34) {
            ctx->pc = 0x258B64u;
            goto label_258b64;
        }
    }
    ctx->pc = 0x258B3Cu;
label_258b3c:
    // 0x258b3c: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258b3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b40: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x258b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x258b44: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x258b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258b48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258b4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258b50: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x258b50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x258b54: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258b54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258b5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x258b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x258b60: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x258b60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
label_258b64:
    // 0x258b64: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x258b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258b68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x258b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x258b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x258B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B6Cu;
        // 0x258b70: 0xa0830020  sb          $v1, 0x20($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258B74u;
    // 0x258b74: 0x0  nop
    ctx->pc = 0x258b74u;
    // NOP
    // 0x258b78: 0x0  nop
    ctx->pc = 0x258b78u;
    // NOP
    // 0x258b7c: 0x0  nop
    ctx->pc = 0x258b7cu;
    // NOP
    ctx->pc = 0x258b80u;
}
