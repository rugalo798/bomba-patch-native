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

// Function: sub_00220060
// Address: 0x220060 - 0x220160
void sub_00220060_0x220060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220060_0x220060");
#endif

    switch (ctx->pc) {
        case 0x220088u: goto label_220088;
        case 0x220098u: goto label_220098;
        case 0x2200a8u: goto label_2200a8;
        case 0x2200b8u: goto label_2200b8;
        case 0x2200c8u: goto label_2200c8;
        case 0x2200d8u: goto label_2200d8;
        case 0x2200e8u: goto label_2200e8;
        case 0x2200f8u: goto label_2200f8;
        case 0x220108u: goto label_220108;
        case 0x220118u: goto label_220118;
        case 0x220128u: goto label_220128;
        case 0x220138u: goto label_220138;
        case 0x220148u: goto label_220148;
        default: break;
    }

    ctx->pc = 0x220060u;

    // 0x220060: 0x2ca1000d  sltiu       $at, $a1, 0xD
    ctx->pc = 0x220060u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x220064: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x220064u;
    {
        const bool branch_taken_0x220064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220064) {
            ctx->pc = 0x220148u;
            goto label_220148;
        }
    }
    ctx->pc = 0x22006Cu;
    // 0x22006c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22006cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x220070: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x220070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x220074: 0x24638d50  addiu       $v1, $v1, -0x72B0
    ctx->pc = 0x220074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937936));
    // 0x220078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22007c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22007cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220080: 0x400008  jr          $v0
    ctx->pc = 0x220080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x220088u: goto label_220088;
            case 0x220098u: goto label_220098;
            case 0x2200A8u: goto label_2200a8;
            case 0x2200B8u: goto label_2200b8;
            case 0x2200C8u: goto label_2200c8;
            case 0x2200D8u: goto label_2200d8;
            case 0x2200E8u: goto label_2200e8;
            case 0x2200F8u: goto label_2200f8;
            case 0x220108u: goto label_220108;
            case 0x220118u: goto label_220118;
            case 0x220128u: goto label_220128;
            case 0x220138u: goto label_220138;
            case 0x220148u: goto label_220148;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220080u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x220088u;
label_220088:
    // 0x220088: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x220088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x22008c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22008cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220090: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x220090u;
    {
        const bool branch_taken_0x220090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220090u;
        // 0x220094: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220090) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220098u;
label_220098:
    // 0x220098: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x220098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x22009c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22009cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200a0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2200A0u;
    {
        const bool branch_taken_0x2200a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200A0u;
        // 0x2200a4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200a0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200A8u;
label_2200a8:
    // 0x2200a8: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2200a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2200ac: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2200B0u;
    {
        const bool branch_taken_0x2200b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200B0u;
        // 0x2200b4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200b0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200B8u;
label_2200b8:
    // 0x2200b8: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x2200b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2200bc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200c0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2200C0u;
    {
        const bool branch_taken_0x2200c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200C0u;
        // 0x2200c4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200c0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200C8u;
label_2200c8:
    // 0x2200c8: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x2200c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2200cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200d0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2200D0u;
    {
        const bool branch_taken_0x2200d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200D0u;
        // 0x2200d4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200d0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200D8u;
label_2200d8:
    // 0x2200d8: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x2200d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2200dc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200e0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2200E0u;
    {
        const bool branch_taken_0x2200e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200E0u;
        // 0x2200e4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200e0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200E8u;
label_2200e8:
    // 0x2200e8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x2200e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2200ec: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2200f0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2200F0u;
    {
        const bool branch_taken_0x2200f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2200F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200F0u;
        // 0x2200f4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200f0) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x2200F8u;
label_2200f8:
    // 0x2200f8: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2200f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2200fc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2200fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220100: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x220100u;
    {
        const bool branch_taken_0x220100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220100u;
        // 0x220104: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220100) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220108u;
label_220108:
    // 0x220108: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x220108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x22010c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22010cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220110: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x220110u;
    {
        const bool branch_taken_0x220110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220110u;
        // 0x220114: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220110) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220118u;
label_220118:
    // 0x220118: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x220118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x22011c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220120: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x220120u;
    {
        const bool branch_taken_0x220120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220120u;
        // 0x220124: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220120) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220128u;
label_220128:
    // 0x220128: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x220128u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x22012c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22012cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220130u;
    {
        const bool branch_taken_0x220130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220130u;
        // 0x220134: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220130) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220138u;
label_220138:
    // 0x220138: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x220138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x22013c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22013cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x220140u;
    {
        const bool branch_taken_0x220140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220140u;
        // 0x220144: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220140) {
            ctx->pc = 0x22014Cu;
            goto label_22014c;
        }
    }
    ctx->pc = 0x220148u;
label_220148:
    // 0x220148: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x220148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22014c:
    // 0x22014c: 0x3e00008  jr          $ra
    ctx->pc = 0x22014Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22014Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220154u;
    // 0x220154: 0x0  nop
    ctx->pc = 0x220154u;
    // NOP
    // 0x220158: 0x0  nop
    ctx->pc = 0x220158u;
    // NOP
    // 0x22015c: 0x0  nop
    ctx->pc = 0x22015cu;
    // NOP
    ctx->pc = 0x220160u;
}
