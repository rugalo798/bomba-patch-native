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

// Function: sub_002879C0
// Address: 0x2879c0 - 0x287ac0
void sub_002879C0_0x2879c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002879C0_0x2879c0");
#endif

    switch (ctx->pc) {
        case 0x2879ecu: goto label_2879ec;
        case 0x2879fcu: goto label_2879fc;
        case 0x287a0cu: goto label_287a0c;
        case 0x287a1cu: goto label_287a1c;
        case 0x287a2cu: goto label_287a2c;
        case 0x287a3cu: goto label_287a3c;
        case 0x287a4cu: goto label_287a4c;
        case 0x287a5cu: goto label_287a5c;
        case 0x287a6cu: goto label_287a6c;
        case 0x287a7cu: goto label_287a7c;
        case 0x287a8cu: goto label_287a8c;
        case 0x287a9cu: goto label_287a9c;
        case 0x287aacu: goto label_287aac;
        default: break;
    }

    ctx->pc = 0x2879c0u;

    // 0x2879c0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2879c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2879c4: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x2879c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2879c8: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x2879C8u;
    {
        const bool branch_taken_0x2879c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2879c8) {
            ctx->pc = 0x287AACu;
            goto label_287aac;
        }
    }
    ctx->pc = 0x2879D0u;
    // 0x2879d0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2879d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2879d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2879d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2879d8: 0x2463ac90  addiu       $v1, $v1, -0x5370
    ctx->pc = 0x2879d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945936));
    // 0x2879dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2879dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2879e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2879e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2879e4: 0x400008  jr          $v0
    ctx->pc = 0x2879E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2879ECu: goto label_2879ec;
            case 0x2879FCu: goto label_2879fc;
            case 0x287A0Cu: goto label_287a0c;
            case 0x287A1Cu: goto label_287a1c;
            case 0x287A2Cu: goto label_287a2c;
            case 0x287A3Cu: goto label_287a3c;
            case 0x287A4Cu: goto label_287a4c;
            case 0x287A5Cu: goto label_287a5c;
            case 0x287A6Cu: goto label_287a6c;
            case 0x287A7Cu: goto label_287a7c;
            case 0x287A8Cu: goto label_287a8c;
            case 0x287A9Cu: goto label_287a9c;
            case 0x287AACu: goto label_287aac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2879E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2879ECu;
label_2879ec:
    // 0x2879ec: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x2879ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2879f0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2879f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2879f4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2879F4u;
    {
        const bool branch_taken_0x2879f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2879F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2879F4u;
        // 0x2879f8: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2879f4) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x2879FCu;
label_2879fc:
    // 0x2879fc: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x2879fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x287a00: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a04: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x287A04u;
    {
        const bool branch_taken_0x287a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A04u;
        // 0x287a08: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a04) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A0Cu;
label_287a0c:
    // 0x287a0c: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x287a0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287a10: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a14: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x287A14u;
    {
        const bool branch_taken_0x287a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A14u;
        // 0x287a18: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a14) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A1Cu;
label_287a1c:
    // 0x287a1c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x287a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x287a20: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a24: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x287A24u;
    {
        const bool branch_taken_0x287a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A24u;
        // 0x287a28: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a24) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A2Cu;
label_287a2c:
    // 0x287a2c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x287a2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287a30: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a34: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x287A34u;
    {
        const bool branch_taken_0x287a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A34u;
        // 0x287a38: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a34) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A3Cu;
label_287a3c:
    // 0x287a3c: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x287a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287a40: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a44: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x287A44u;
    {
        const bool branch_taken_0x287a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A44u;
        // 0x287a48: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a44) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A4Cu;
label_287a4c:
    // 0x287a4c: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x287a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287a50: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a54: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x287A54u;
    {
        const bool branch_taken_0x287a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A54u;
        // 0x287a58: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a54) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A5Cu;
label_287a5c:
    // 0x287a5c: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x287a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287a60: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x287A64u;
    {
        const bool branch_taken_0x287a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A64u;
        // 0x287a68: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a64) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A6Cu;
label_287a6c:
    // 0x287a6c: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x287a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287a70: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a74: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x287A74u;
    {
        const bool branch_taken_0x287a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A74u;
        // 0x287a78: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a74) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A7Cu;
label_287a7c:
    // 0x287a7c: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x287a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287a80: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a84: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x287A84u;
    {
        const bool branch_taken_0x287a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A84u;
        // 0x287a88: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a84) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A8Cu;
label_287a8c:
    // 0x287a8c: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x287a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287a90: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287a94: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x287A94u;
    {
        const bool branch_taken_0x287a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287A94u;
        // 0x287a98: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287a94) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287A9Cu;
label_287a9c:
    // 0x287a9c: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x287a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x287aa0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x287aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x287aa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287AA4u;
    {
        const bool branch_taken_0x287aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287AA4u;
        // 0x287aa8: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287aa4) {
            ctx->pc = 0x287AB0u;
            goto label_287ab0;
        }
    }
    ctx->pc = 0x287AACu;
label_287aac:
    // 0x287aac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287ab0:
    // 0x287ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x287AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287AB8u;
    // 0x287ab8: 0x0  nop
    ctx->pc = 0x287ab8u;
    // NOP
    // 0x287abc: 0x0  nop
    ctx->pc = 0x287abcu;
    // NOP
    ctx->pc = 0x287ac0u;
}
