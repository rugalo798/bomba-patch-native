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

// Function: sub_00287AC0
// Address: 0x287ac0 - 0x288230
void sub_00287AC0_0x287ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287AC0_0x287ac0");
#endif

    switch (ctx->pc) {
        case 0x287aecu: goto label_287aec;
        case 0x287b0cu: goto label_287b0c;
        case 0x287b50u: goto label_287b50;
        case 0x287b98u: goto label_287b98;
        case 0x287bf4u: goto label_287bf4;
        case 0x287c50u: goto label_287c50;
        case 0x287cc0u: goto label_287cc0;
        case 0x287d30u: goto label_287d30;
        case 0x287db4u: goto label_287db4;
        case 0x287e4cu: goto label_287e4c;
        case 0x287ed0u: goto label_287ed0;
        case 0x287f40u: goto label_287f40;
        case 0x287fc4u: goto label_287fc4;
        case 0x28801cu: goto label_28801c;
        case 0x28803cu: goto label_28803c;
        case 0x288044u: goto label_288044;
        case 0x28804cu: goto label_28804c;
        case 0x288054u: goto label_288054;
        case 0x28805cu: goto label_28805c;
        case 0x288064u: goto label_288064;
        case 0x28806cu: goto label_28806c;
        case 0x288074u: goto label_288074;
        case 0x28807cu: goto label_28807c;
        case 0x288084u: goto label_288084;
        case 0x28808cu: goto label_28808c;
        case 0x288094u: goto label_288094;
        case 0x28809cu: goto label_28809c;
        case 0x2880d8u: goto label_2880d8;
        case 0x2880e4u: goto label_2880e4;
        case 0x288150u: goto label_288150;
        case 0x288184u: goto label_288184;
        case 0x288198u: goto label_288198;
        case 0x2881acu: goto label_2881ac;
        case 0x2881e0u: goto label_2881e0;
        case 0x2881f4u: goto label_2881f4;
        default: break;
    }

    ctx->pc = 0x287ac0u;

label_287ac0:
    // 0x287ac0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x287ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x287ac4: 0x2c61000d  sltiu       $at, $v1, 0xD
    ctx->pc = 0x287ac4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x287ac8: 0x10200154  beqz        $at, . + 4 + (0x154 << 2)
    ctx->pc = 0x287AC8u;
    {
        const bool branch_taken_0x287ac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x287ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287AC8u;
        // 0x287acc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ac8) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287AD0u;
    // 0x287ad0: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x287ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x287ad4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x287ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x287ad8: 0x24a5acd0  addiu       $a1, $a1, -0x5330
    ctx->pc = 0x287ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946000));
    // 0x287adc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x287adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x287ae0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x287ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x287ae4: 0x600008  jr          $v1
    ctx->pc = 0x287AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x287AECu: goto label_287aec;
            case 0x287B0Cu: goto label_287b0c;
            case 0x287B50u: goto label_287b50;
            case 0x287B98u: goto label_287b98;
            case 0x287BF4u: goto label_287bf4;
            case 0x287C50u: goto label_287c50;
            case 0x287CC0u: goto label_287cc0;
            case 0x287D30u: goto label_287d30;
            case 0x287DB4u: goto label_287db4;
            case 0x287E4Cu: goto label_287e4c;
            case 0x287ED0u: goto label_287ed0;
            case 0x287F40u: goto label_287f40;
            case 0x287FC4u: goto label_287fc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287AE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x287AECu;
label_287aec:
    // 0x287aec: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x287aecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x287af0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287af4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287af8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287afc: 0x14600147  bnez        $v1, . + 4 + (0x147 << 2)
    ctx->pc = 0x287AFCu;
    {
        const bool branch_taken_0x287afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287afc) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B04u;
    // 0x287b04: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x287B04u;
    {
        const bool branch_taken_0x287b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B04u;
        // 0x287b08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287b04) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B0Cu;
label_287b0c:
    // 0x287b0c: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x287b0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x287b10: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b14: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b18: 0x14600148  bnez        $v1, . + 4 + (0x148 << 2)
    ctx->pc = 0x287B18u;
    {
        const bool branch_taken_0x287b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B18u;
        // 0x287b1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287b18) {
            ctx->pc = 0x28803Cu;
            goto label_28803c;
        }
    }
    ctx->pc = 0x287B20u;
    // 0x287b20: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x287b20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287b24: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b28: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b2c: 0x5460013b  bnel        $v1, $zero, . + 4 + (0x13B << 2)
    ctx->pc = 0x287B2Cu;
    {
        const bool branch_taken_0x287b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287b2c) {
            ctx->pc = 0x287B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287B2Cu;
            // 0x287b30: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B34u;
    // 0x287b34: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287b38: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b3c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b40: 0x10600136  beqz        $v1, . + 4 + (0x136 << 2)
    ctx->pc = 0x287B40u;
    {
        const bool branch_taken_0x287b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287b40) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B48u;
    // 0x287b48: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x287B48u;
    {
        const bool branch_taken_0x287b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B48u;
        // 0x287b4c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287b48) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B50u;
label_287b50:
    // 0x287b50: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x287b50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x287b54: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b58: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287b60: 0x1460012e  bnez        $v1, . + 4 + (0x12E << 2)
    ctx->pc = 0x287B60u;
    {
        const bool branch_taken_0x287b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287b60) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B68u;
    // 0x287b68: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x287b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287b6c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b70: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b74: 0x14600133  bnez        $v1, . + 4 + (0x133 << 2)
    ctx->pc = 0x287B74u;
    {
        const bool branch_taken_0x287b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B74u;
        // 0x287b78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287b74) {
            ctx->pc = 0x288044u;
            goto label_288044;
        }
    }
    ctx->pc = 0x287B7Cu;
    // 0x287b7c: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287b7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287b80: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287b84: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287b88: 0x10600124  beqz        $v1, . + 4 + (0x124 << 2)
    ctx->pc = 0x287B88u;
    {
        const bool branch_taken_0x287b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287b88) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B90u;
    // 0x287b90: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x287B90u;
    {
        const bool branch_taken_0x287b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B90u;
        // 0x287b94: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287b90) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287B98u;
label_287b98:
    // 0x287b98: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x287b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287b9c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ba0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ba4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287ba8: 0x1460011c  bnez        $v1, . + 4 + (0x11C << 2)
    ctx->pc = 0x287BA8u;
    {
        const bool branch_taken_0x287ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287ba8) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287BB0u;
    // 0x287bb0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x287bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x287bb4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287bb8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287bbc: 0x14600123  bnez        $v1, . + 4 + (0x123 << 2)
    ctx->pc = 0x287BBCu;
    {
        const bool branch_taken_0x287bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287BBCu;
        // 0x287bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287bbc) {
            ctx->pc = 0x28804Cu;
            goto label_28804c;
        }
    }
    ctx->pc = 0x287BC4u;
    // 0x287bc4: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287bc8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287bcc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287bd0: 0x54600112  bnel        $v1, $zero, . + 4 + (0x112 << 2)
    ctx->pc = 0x287BD0u;
    {
        const bool branch_taken_0x287bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287bd0) {
            ctx->pc = 0x287BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287BD0u;
            // 0x287bd4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287BD8u;
    // 0x287bd8: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x287bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x287bdc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287be0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287be4: 0x1060010d  beqz        $v1, . + 4 + (0x10D << 2)
    ctx->pc = 0x287BE4u;
    {
        const bool branch_taken_0x287be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287be4) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287BECu;
    // 0x287bec: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x287BECu;
    {
        const bool branch_taken_0x287bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287BECu;
        // 0x287bf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287bec) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287BF4u;
label_287bf4:
    // 0x287bf4: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x287bf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x287bf8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287bfc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287c04: 0x14600105  bnez        $v1, . + 4 + (0x105 << 2)
    ctx->pc = 0x287C04u;
    {
        const bool branch_taken_0x287c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287c04) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C0Cu;
    // 0x287c0c: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x287c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287c10: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c14: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c18: 0x1460010e  bnez        $v1, . + 4 + (0x10E << 2)
    ctx->pc = 0x287C18u;
    {
        const bool branch_taken_0x287c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287C18u;
        // 0x287c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287c18) {
            ctx->pc = 0x288054u;
            goto label_288054;
        }
    }
    ctx->pc = 0x287C20u;
    // 0x287c20: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287c24: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c28: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c2c: 0x546000fb  bnel        $v1, $zero, . + 4 + (0xFB << 2)
    ctx->pc = 0x287C2Cu;
    {
        const bool branch_taken_0x287c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287c2c) {
            ctx->pc = 0x287C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287C2Cu;
            // 0x287c30: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C34u;
    // 0x287c34: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x287c34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287c38: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c3c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c40: 0x106000f6  beqz        $v1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x287C40u;
    {
        const bool branch_taken_0x287c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287c40) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C48u;
    // 0x287c48: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x287C48u;
    {
        const bool branch_taken_0x287c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287C48u;
        // 0x287c4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287c48) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C50u;
label_287c50:
    // 0x287c50: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287c54: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c58: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287c60: 0x146000ee  bnez        $v1, . + 4 + (0xEE << 2)
    ctx->pc = 0x287C60u;
    {
        const bool branch_taken_0x287c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287c60) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C68u;
    // 0x287c68: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287c68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287c6c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c70: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c74: 0x146000f9  bnez        $v1, . + 4 + (0xF9 << 2)
    ctx->pc = 0x287C74u;
    {
        const bool branch_taken_0x287c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287C74u;
        // 0x287c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287c74) {
            ctx->pc = 0x28805Cu;
            goto label_28805c;
        }
    }
    ctx->pc = 0x287C7Cu;
    // 0x287c7c: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x287c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x287c80: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c84: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c88: 0x546000e4  bnel        $v1, $zero, . + 4 + (0xE4 << 2)
    ctx->pc = 0x287C88u;
    {
        const bool branch_taken_0x287c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287c88) {
            ctx->pc = 0x287C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287C88u;
            // 0x287c8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287C90u;
    // 0x287c90: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x287c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x287c94: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287c98: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287c9c: 0x546000df  bnel        $v1, $zero, . + 4 + (0xDF << 2)
    ctx->pc = 0x287C9Cu;
    {
        const bool branch_taken_0x287c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287c9c) {
            ctx->pc = 0x287CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287C9Cu;
            // 0x287ca0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287CA4u;
    // 0x287ca4: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x287ca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287ca8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287cac: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287cb0: 0x106000da  beqz        $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x287CB0u;
    {
        const bool branch_taken_0x287cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287cb0) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287CB8u;
    // 0x287cb8: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x287CB8u;
    {
        const bool branch_taken_0x287cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287CB8u;
        // 0x287cbc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287cb8) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287CC0u;
label_287cc0:
    // 0x287cc0: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x287cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287cc4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287cc8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ccc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287cd0: 0x146000d2  bnez        $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x287CD0u;
    {
        const bool branch_taken_0x287cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287cd0) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287CD8u;
    // 0x287cd8: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x287cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x287cdc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ce0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ce4: 0x146000df  bnez        $v1, . + 4 + (0xDF << 2)
    ctx->pc = 0x287CE4u;
    {
        const bool branch_taken_0x287ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287CE4u;
        // 0x287ce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ce4) {
            ctx->pc = 0x288064u;
            goto label_288064;
        }
    }
    ctx->pc = 0x287CECu;
    // 0x287cec: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287cf0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287cf4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287cf8: 0x546000c8  bnel        $v1, $zero, . + 4 + (0xC8 << 2)
    ctx->pc = 0x287CF8u;
    {
        const bool branch_taken_0x287cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287cf8) {
            ctx->pc = 0x287CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287CF8u;
            // 0x287cfc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D00u;
    // 0x287d00: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287d00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287d04: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d08: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d0c: 0x546000c3  bnel        $v1, $zero, . + 4 + (0xC3 << 2)
    ctx->pc = 0x287D0Cu;
    {
        const bool branch_taken_0x287d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287d0c) {
            ctx->pc = 0x287D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287D0Cu;
            // 0x287d10: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D14u;
    // 0x287d14: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x287d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287d18: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d1c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d20: 0x106000be  beqz        $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x287D20u;
    {
        const bool branch_taken_0x287d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287d20) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D28u;
    // 0x287d28: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x287D28u;
    {
        const bool branch_taken_0x287d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287D28u;
        // 0x287d2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287d28) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D30u;
label_287d30:
    // 0x287d30: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287d34: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d38: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287d40: 0x146000b6  bnez        $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x287D40u;
    {
        const bool branch_taken_0x287d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287d40) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D48u;
    // 0x287d48: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287d4c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d50: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d54: 0x146000c5  bnez        $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x287D54u;
    {
        const bool branch_taken_0x287d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287D54u;
        // 0x287d58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287d54) {
            ctx->pc = 0x28806Cu;
            goto label_28806c;
        }
    }
    ctx->pc = 0x287D5Cu;
    // 0x287d5c: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x287d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287d60: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d64: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d68: 0x546000ac  bnel        $v1, $zero, . + 4 + (0xAC << 2)
    ctx->pc = 0x287D68u;
    {
        const bool branch_taken_0x287d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287d68) {
            ctx->pc = 0x287D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287D68u;
            // 0x287d6c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D70u;
    // 0x287d70: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287d70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287d74: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d78: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d7c: 0x546000a7  bnel        $v1, $zero, . + 4 + (0xA7 << 2)
    ctx->pc = 0x287D7Cu;
    {
        const bool branch_taken_0x287d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287d7c) {
            ctx->pc = 0x287D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287D7Cu;
            // 0x287d80: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D84u;
    // 0x287d84: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x287d84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287d88: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287d8c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287d90: 0x546000a2  bnel        $v1, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x287D90u;
    {
        const bool branch_taken_0x287d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287d90) {
            ctx->pc = 0x287D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287D90u;
            // 0x287d94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287D98u;
    // 0x287d98: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287d98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287d9c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287da0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287da4: 0x1060009d  beqz        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x287DA4u;
    {
        const bool branch_taken_0x287da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287da4) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287DACu;
    // 0x287dac: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x287DACu;
    {
        const bool branch_taken_0x287dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DACu;
        // 0x287db0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287dac) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287DB4u;
label_287db4:
    // 0x287db4: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287db8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287dbc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287dc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287dc4: 0x14600095  bnez        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x287DC4u;
    {
        const bool branch_taken_0x287dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287dc4) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287DCCu;
    // 0x287dcc: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x287dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287dd0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287dd4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287dd8: 0x146000a6  bnez        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x287DD8u;
    {
        const bool branch_taken_0x287dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DD8u;
        // 0x287ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287dd8) {
            ctx->pc = 0x288074u;
            goto label_288074;
        }
    }
    ctx->pc = 0x287DE0u;
    // 0x287de0: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x287de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x287de4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287de8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287dec: 0x5460008b  bnel        $v1, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x287DECu;
    {
        const bool branch_taken_0x287dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287dec) {
            ctx->pc = 0x287DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287DECu;
            // 0x287df0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287DF4u;
    // 0x287df4: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x287df4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287df8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287dfc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e00: 0x54600086  bnel        $v1, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x287E00u;
    {
        const bool branch_taken_0x287e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e00) {
            ctx->pc = 0x287E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E00u;
            // 0x287e04: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E08u;
    // 0x287e08: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x287e08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287e0c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e10: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e14: 0x54600081  bnel        $v1, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x287E14u;
    {
        const bool branch_taken_0x287e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e14) {
            ctx->pc = 0x287E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E14u;
            // 0x287e18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E1Cu;
    // 0x287e1c: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287e1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287e20: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e24: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e28: 0x5460007c  bnel        $v1, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x287E28u;
    {
        const bool branch_taken_0x287e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e28) {
            ctx->pc = 0x287E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E28u;
            // 0x287e2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E30u;
    // 0x287e30: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287e30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287e34: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e38: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e3c: 0x10600077  beqz        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x287E3Cu;
    {
        const bool branch_taken_0x287e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287e3c) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E44u;
    // 0x287e44: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x287E44u;
    {
        const bool branch_taken_0x287e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287E44u;
        // 0x287e48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287e44) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E4Cu;
label_287e4c:
    // 0x287e4c: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x287e4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287e50: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e54: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287e5c: 0x1460006f  bnez        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x287E5Cu;
    {
        const bool branch_taken_0x287e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e5c) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E64u;
    // 0x287e64: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287e68: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e6c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e70: 0x14600082  bnez        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x287E70u;
    {
        const bool branch_taken_0x287e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287E70u;
        // 0x287e74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287e70) {
            ctx->pc = 0x28807Cu;
            goto label_28807c;
        }
    }
    ctx->pc = 0x287E78u;
    // 0x287e78: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287e78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287e7c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e80: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e84: 0x54600065  bnel        $v1, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x287E84u;
    {
        const bool branch_taken_0x287e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e84) {
            ctx->pc = 0x287E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E84u;
            // 0x287e88: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287E8Cu;
    // 0x287e8c: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x287e8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x287e90: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287e94: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287e98: 0x54600060  bnel        $v1, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x287E98u;
    {
        const bool branch_taken_0x287e98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287e98) {
            ctx->pc = 0x287E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E98u;
            // 0x287e9c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287EA0u;
    // 0x287ea0: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x287ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x287ea4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ea8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287eac: 0x5460005b  bnel        $v1, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x287EACu;
    {
        const bool branch_taken_0x287eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287eac) {
            ctx->pc = 0x287EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287EACu;
            // 0x287eb0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287EB4u;
    // 0x287eb4: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287eb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287eb8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ebc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ec0: 0x10600056  beqz        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x287EC0u;
    {
        const bool branch_taken_0x287ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287ec0) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287EC8u;
    // 0x287ec8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x287EC8u;
    {
        const bool branch_taken_0x287ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EC8u;
        // 0x287ecc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ec8) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287ED0u;
label_287ed0:
    // 0x287ed0: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x287ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287ed4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ed8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287edc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287ee0: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x287EE0u;
    {
        const bool branch_taken_0x287ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287ee0) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287EE8u;
    // 0x287ee8: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287eec: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ef0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ef4: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x287EF4u;
    {
        const bool branch_taken_0x287ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EF4u;
        // 0x287ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ef4) {
            ctx->pc = 0x288084u;
            goto label_288084;
        }
    }
    ctx->pc = 0x287EFCu;
    // 0x287efc: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x287efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x287f00: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f04: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f08: 0x54600044  bnel        $v1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x287F08u;
    {
        const bool branch_taken_0x287f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287f08) {
            ctx->pc = 0x287F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287F08u;
            // 0x287f0c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F10u;
    // 0x287f10: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x287f10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x287f14: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f18: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f1c: 0x5460003f  bnel        $v1, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x287F1Cu;
    {
        const bool branch_taken_0x287f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287f1c) {
            ctx->pc = 0x287F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287F1Cu;
            // 0x287f20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F24u;
    // 0x287f24: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287f28: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f2c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f30: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x287F30u;
    {
        const bool branch_taken_0x287f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287f30) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F38u;
    // 0x287f38: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x287F38u;
    {
        const bool branch_taken_0x287f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F38u;
        // 0x287f3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f38) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F40u;
label_287f40:
    // 0x287f40: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287f40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287f44: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f48: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287f50: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x287F50u;
    {
        const bool branch_taken_0x287f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287f50) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F58u;
    // 0x287f58: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x287f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x287f5c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f60: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f64: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x287F64u;
    {
        const bool branch_taken_0x287f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F64u;
        // 0x287f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f64) {
            ctx->pc = 0x28808Cu;
            goto label_28808c;
        }
    }
    ctx->pc = 0x287F6Cu;
    // 0x287f6c: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x287f6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x287f70: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f74: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f78: 0x54600028  bnel        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x287F78u;
    {
        const bool branch_taken_0x287f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287f78) {
            ctx->pc = 0x287F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287F78u;
            // 0x287f7c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F80u;
    // 0x287f80: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x287f80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x287f84: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f88: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287f8c: 0x54600023  bnel        $v1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x287F8Cu;
    {
        const bool branch_taken_0x287f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287f8c) {
            ctx->pc = 0x287F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287F8Cu;
            // 0x287f90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287F94u;
    // 0x287f94: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x287f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x287f98: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287f9c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287fa0: 0x5460001e  bnel        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x287FA0u;
    {
        const bool branch_taken_0x287fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287fa0) {
            ctx->pc = 0x287FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287FA0u;
            // 0x287fa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287FA8u;
    // 0x287fa8: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x287fa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287fac: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287fb0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287fb4: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x287FB4u;
    {
        const bool branch_taken_0x287fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x287fb4) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287FBCu;
    // 0x287fbc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x287FBCu;
    {
        const bool branch_taken_0x287fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FBCu;
        // 0x287fc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fbc) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287FC4u;
label_287fc4:
    // 0x287fc4: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x287fc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x287fc8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287fcc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287fd0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x287fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x287fd4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x287FD4u;
    {
        const bool branch_taken_0x287fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287fd4) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x287FDCu;
    // 0x287fdc: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x287fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x287fe0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287fe4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287fe8: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x287FE8u;
    {
        const bool branch_taken_0x287fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x287FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FE8u;
        // 0x287fec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fe8) {
            ctx->pc = 0x288094u;
            goto label_288094;
        }
    }
    ctx->pc = 0x287FF0u;
    // 0x287ff0: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x287ff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x287ff4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x287ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x287ff8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x287ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x287ffc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x287FFCu;
    {
        const bool branch_taken_0x287ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x287ffc) {
            ctx->pc = 0x288000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287FFCu;
            // 0x288000: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x288004u;
    // 0x288004: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x288004u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x288008: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x288008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x28800c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x28800cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x288010: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x288010u;
    {
        const bool branch_taken_0x288010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x288010) {
            ctx->pc = 0x28801Cu;
            goto label_28801c;
        }
    }
    ctx->pc = 0x288018u;
    // 0x288018: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x288018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_28801c:
    // 0x28801c: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x28801Cu;
    {
        const bool branch_taken_0x28801c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28801c) {
            ctx->pc = 0x288020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28801Cu;
            // 0x288020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288024u;
            goto label_288024;
        }
    }
    ctx->pc = 0x288024u;
label_288024:
    // 0x288024: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x288024u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x288028: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x288028u;
    {
        const bool branch_taken_0x288028 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x288028) {
            ctx->pc = 0x288034u;
            goto label_288034;
        }
    }
    ctx->pc = 0x288030u;
    // 0x288030: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x288030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_288034:
    // 0x288034: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x288034u;
    {
        const bool branch_taken_0x288034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288034u;
        // 0x288038: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288034) {
            ctx->pc = 0x28809Cu;
            goto label_28809c;
        }
    }
    ctx->pc = 0x28803Cu;
label_28803c:
    // 0x28803c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x28803Cu;
    {
        const bool branch_taken_0x28803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28803Cu;
        // 0x288040: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28803c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288044u;
label_288044:
    // 0x288044: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x288044u;
    {
        const bool branch_taken_0x288044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288044u;
        // 0x288048: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288044) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28804Cu;
label_28804c:
    // 0x28804c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x28804Cu;
    {
        const bool branch_taken_0x28804c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28804Cu;
        // 0x288050: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28804c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288054u;
label_288054:
    // 0x288054: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x288054u;
    {
        const bool branch_taken_0x288054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288054u;
        // 0x288058: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288054) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28805Cu;
label_28805c:
    // 0x28805c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x28805Cu;
    {
        const bool branch_taken_0x28805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28805Cu;
        // 0x288060: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28805c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288064u;
label_288064:
    // 0x288064: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x288064u;
    {
        const bool branch_taken_0x288064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288064u;
        // 0x288068: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288064) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28806Cu;
label_28806c:
    // 0x28806c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x28806Cu;
    {
        const bool branch_taken_0x28806c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28806Cu;
        // 0x288070: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28806c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288074u;
label_288074:
    // 0x288074: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x288074u;
    {
        const bool branch_taken_0x288074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288074u;
        // 0x288078: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288074) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28807Cu;
label_28807c:
    // 0x28807c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x28807Cu;
    {
        const bool branch_taken_0x28807c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28807Cu;
        // 0x288080: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28807c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288084u;
label_288084:
    // 0x288084: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x288084u;
    {
        const bool branch_taken_0x288084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288084u;
        // 0x288088: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288084) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28808Cu;
label_28808c:
    // 0x28808c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x28808Cu;
    {
        const bool branch_taken_0x28808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28808Cu;
        // 0x288090: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28808c) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x288094u;
label_288094:
    // 0x288094: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x288094u;
    {
        const bool branch_taken_0x288094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288094u;
        // 0x288098: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288094) {
            ctx->pc = 0x28801Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28801c;
        }
    }
    ctx->pc = 0x28809Cu;
label_28809c:
    // 0x28809c: 0x3e00008  jr          $ra
    ctx->pc = 0x28809Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28809Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2880A4u;
    // 0x2880a4: 0x0  nop
    ctx->pc = 0x2880a4u;
    // NOP
    // 0x2880a8: 0x0  nop
    ctx->pc = 0x2880a8u;
    // NOP
    // 0x2880ac: 0x0  nop
    ctx->pc = 0x2880acu;
    // NOP
    // 0x2880b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2880b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2880b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2880b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2880b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2880b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2880bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2880bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2880c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2880c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2880c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2880c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2880c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2880c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2880cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2880ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2880d0: 0xc0a208c  jal         func_288230
    ctx->pc = 0x2880D0u;
    SET_GPR_U32(ctx, 31, 0x2880D8u);
    ctx->pc = 0x2880D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2880D0u;
    // 0x2880d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x2880D0u, 0x2880D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2880D8u;
label_2880d8:
    // 0x2880d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2880d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2880dc: 0xc0a1eb0  jal         func_287AC0
    ctx->pc = 0x2880DCu;
    SET_GPR_U32(ctx, 31, 0x2880E4u);
    ctx->pc = 0x2880E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2880DCu;
    // 0x2880e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287AC0u;
    goto label_287ac0;
    ctx->pc = 0x2880E4u;
label_2880e4:
    // 0x2880e4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x2880e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2880e8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2880e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2880ec: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2880ECu;
    {
        const bool branch_taken_0x2880ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2880F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880ECu;
        // 0x2880f0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880ec) {
            ctx->pc = 0x2881ACu;
            goto label_2881ac;
        }
    }
    ctx->pc = 0x2880F4u;
    // 0x2880f4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2880f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2880f8: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2880F8u;
    {
        const bool branch_taken_0x2880f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2880f8) {
            ctx->pc = 0x2881ACu;
            goto label_2881ac;
        }
    }
    ctx->pc = 0x288100u;
    // 0x288100: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x288100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x288104: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x288104u;
    {
        const bool branch_taken_0x288104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288104) {
            ctx->pc = 0x2881ACu;
            goto label_2881ac;
        }
    }
    ctx->pc = 0x28810Cu;
    // 0x28810c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x28810cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x288110: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x288110u;
    {
        const bool branch_taken_0x288110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288110) {
            ctx->pc = 0x2881ACu;
            goto label_2881ac;
        }
    }
    ctx->pc = 0x288118u;
    // 0x288118: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x288118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28811c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28811Cu;
    {
        const bool branch_taken_0x28811c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x28811c) {
            ctx->pc = 0x288150u;
            goto label_288150;
        }
    }
    ctx->pc = 0x288124u;
    // 0x288124: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x288124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x288128: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x288128u;
    {
        const bool branch_taken_0x288128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288128) {
            ctx->pc = 0x288150u;
            goto label_288150;
        }
    }
    ctx->pc = 0x288130u;
    // 0x288130: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x288130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x288134: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x288134u;
    {
        const bool branch_taken_0x288134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288134) {
            ctx->pc = 0x288150u;
            goto label_288150;
        }
    }
    ctx->pc = 0x28813Cu;
    // 0x28813c: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x28813cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x288140: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x288140u;
    {
        const bool branch_taken_0x288140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x288140) {
            ctx->pc = 0x288150u;
            goto label_288150;
        }
    }
    ctx->pc = 0x288148u;
    // 0x288148: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x288148u;
    {
        const bool branch_taken_0x288148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288148) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x288150u;
label_288150:
    // 0x288150: 0x9223001d  lbu         $v1, 0x1D($s1)
    ctx->pc = 0x288150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x288154: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x288154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x288158: 0x32fbe  dsrl32      $a1, $v1, 30
    ctx->pc = 0x288158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x28815c: 0x50a0000e  beql        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x28815Cu;
    {
        const bool branch_taken_0x28815c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x28815c) {
            ctx->pc = 0x288160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28815Cu;
            // 0x288160: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288198u;
            goto label_288198;
        }
    }
    ctx->pc = 0x288164u;
    // 0x288164: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x288164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288168: 0x50a40006  beql        $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x288168u;
    {
        const bool branch_taken_0x288168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x288168) {
            ctx->pc = 0x28816Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288168u;
            // 0x28816c: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288184u;
            goto label_288184;
        }
    }
    ctx->pc = 0x288170u;
    // 0x288170: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x288170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288174: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x288174u;
    {
        const bool branch_taken_0x288174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288174) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x28817Cu;
    // 0x28817c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x28817Cu;
    {
        const bool branch_taken_0x28817c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28817c) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x288184u;
label_288184:
    // 0x288184: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x288184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x288188: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x288188u;
    {
        const bool branch_taken_0x288188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x288188) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x288190u;
    // 0x288190: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x288190u;
    {
        const bool branch_taken_0x288190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288190u;
        // 0x288194: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288190) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x288198u;
label_288198:
    // 0x288198: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x288198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x28819c: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x28819Cu;
    {
        const bool branch_taken_0x28819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28819c) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881A4u;
    // 0x2881a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2881A4u;
    {
        const bool branch_taken_0x2881a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2881A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2881A4u;
        // 0x2881a8: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2881a4) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881ACu;
label_2881ac:
    // 0x2881ac: 0x9223001d  lbu         $v1, 0x1D($s1)
    ctx->pc = 0x2881acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x2881b0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2881b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2881b4: 0x32fbe  dsrl32      $a1, $v1, 30
    ctx->pc = 0x2881b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2881b8: 0x50a0000e  beql        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2881B8u;
    {
        const bool branch_taken_0x2881b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2881b8) {
            ctx->pc = 0x2881BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2881B8u;
            // 0x2881bc: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2881F4u;
            goto label_2881f4;
        }
    }
    ctx->pc = 0x2881C0u;
    // 0x2881c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2881c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2881c4: 0x50a40006  beql        $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2881C4u;
    {
        const bool branch_taken_0x2881c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2881c4) {
            ctx->pc = 0x2881C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2881C4u;
            // 0x2881c8: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2881E0u;
            goto label_2881e0;
        }
    }
    ctx->pc = 0x2881CCu;
    // 0x2881cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2881ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2881d0: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2881D0u;
    {
        const bool branch_taken_0x2881d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2881d0) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881D8u;
    // 0x2881d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2881D8u;
    {
        const bool branch_taken_0x2881d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2881d8) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881E0u;
label_2881e0:
    // 0x2881e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2881e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2881e4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2881E4u;
    {
        const bool branch_taken_0x2881e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2881e4) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881ECu;
    // 0x2881ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2881ECu;
    {
        const bool branch_taken_0x2881ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2881ECu;
        // 0x2881f0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2881ec) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x2881F4u;
label_2881f4:
    // 0x2881f4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2881f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2881f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2881F8u;
    {
        const bool branch_taken_0x2881f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2881f8) {
            ctx->pc = 0x288204u;
            goto label_288204;
        }
    }
    ctx->pc = 0x288200u;
    // 0x288200: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x288200u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_288204:
    // 0x288204: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x288204u;
    {
        const bool branch_taken_0x288204 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x288204) {
            ctx->pc = 0x288218u;
            goto label_288218;
        }
    }
    ctx->pc = 0x28820Cu;
    // 0x28820c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28820cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x288210: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x288210u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x288214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x288214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_288218:
    // 0x288218: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x288218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28821c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28821cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x288220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x288224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288228: 0x3e00008  jr          $ra
    ctx->pc = 0x288228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288228u;
        // 0x28822c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288230u;
}
