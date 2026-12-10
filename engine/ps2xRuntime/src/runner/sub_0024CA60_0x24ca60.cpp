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

// Function: sub_0024CA60
// Address: 0x24ca60 - 0x24d200
void sub_0024CA60_0x24ca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CA60_0x24ca60");
#endif

    switch (ctx->pc) {
        case 0x24ca90u: goto label_24ca90;
        case 0x24ca9cu: goto label_24ca9c;
        case 0x24caa8u: goto label_24caa8;
        case 0x24cab4u: goto label_24cab4;
        case 0x24cac0u: goto label_24cac0;
        case 0x24caccu: goto label_24cacc;
        case 0x24cad8u: goto label_24cad8;
        case 0x24cae4u: goto label_24cae4;
        case 0x24caf0u: goto label_24caf0;
        case 0x24cafcu: goto label_24cafc;
        case 0x24cb08u: goto label_24cb08;
        case 0x24cb14u: goto label_24cb14;
        case 0x24cb20u: goto label_24cb20;
        case 0x24cb2cu: goto label_24cb2c;
        case 0x24cb38u: goto label_24cb38;
        case 0x24cb44u: goto label_24cb44;
        case 0x24cb50u: goto label_24cb50;
        case 0x24cb5cu: goto label_24cb5c;
        case 0x24cb68u: goto label_24cb68;
        case 0x24cb74u: goto label_24cb74;
        case 0x24cb80u: goto label_24cb80;
        case 0x24cb8cu: goto label_24cb8c;
        case 0x24cb98u: goto label_24cb98;
        case 0x24cba4u: goto label_24cba4;
        case 0x24cbb0u: goto label_24cbb0;
        case 0x24cbbcu: goto label_24cbbc;
        case 0x24cbc8u: goto label_24cbc8;
        case 0x24cbd4u: goto label_24cbd4;
        case 0x24cbe4u: goto label_24cbe4;
        case 0x24cbf4u: goto label_24cbf4;
        case 0x24cc00u: goto label_24cc00;
        case 0x24cc28u: goto label_24cc28;
        case 0x24cc68u: goto label_24cc68;
        case 0x24cc78u: goto label_24cc78;
        case 0x24cce4u: goto label_24cce4;
        case 0x24cd60u: goto label_24cd60;
        case 0x24cda4u: goto label_24cda4;
        case 0x24cde8u: goto label_24cde8;
        case 0x24ce00u: goto label_24ce00;
        case 0x24ce04u: goto label_24ce04;
        case 0x24ce14u: goto label_24ce14;
        case 0x24ce38u: goto label_24ce38;
        case 0x24ce4cu: goto label_24ce4c;
        case 0x24ce60u: goto label_24ce60;
        case 0x24ce74u: goto label_24ce74;
        case 0x24ce88u: goto label_24ce88;
        case 0x24ce98u: goto label_24ce98;
        case 0x24ceacu: goto label_24ceac;
        case 0x24cec0u: goto label_24cec0;
        case 0x24ced4u: goto label_24ced4;
        case 0x24cee8u: goto label_24cee8;
        case 0x24cf24u: goto label_24cf24;
        case 0x24cf58u: goto label_24cf58;
        case 0x24cfa4u: goto label_24cfa4;
        case 0x24cfb4u: goto label_24cfb4;
        case 0x24cfecu: goto label_24cfec;
        case 0x24d034u: goto label_24d034;
        case 0x24d044u: goto label_24d044;
        case 0x24d07cu: goto label_24d07c;
        case 0x24d0c4u: goto label_24d0c4;
        case 0x24d104u: goto label_24d104;
        case 0x24d114u: goto label_24d114;
        case 0x24d124u: goto label_24d124;
        case 0x24d134u: goto label_24d134;
        case 0x24d144u: goto label_24d144;
        case 0x24d154u: goto label_24d154;
        case 0x24d164u: goto label_24d164;
        case 0x24d174u: goto label_24d174;
        case 0x24d184u: goto label_24d184;
        case 0x24d194u: goto label_24d194;
        case 0x24d1a4u: goto label_24d1a4;
        case 0x24d1c0u: goto label_24d1c0;
        case 0x24d1ccu: goto label_24d1cc;
        case 0x24d1d4u: goto label_24d1d4;
        case 0x24d1dcu: goto label_24d1dc;
        default: break;
    }

    ctx->pc = 0x24ca60u;

    // 0x24ca60: 0x50800065  beql        $a0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x24CA60u;
    {
        const bool branch_taken_0x24ca60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ca60) {
            ctx->pc = 0x24CA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CA60u;
            // 0x24ca64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CA68u;
    // 0x24ca68: 0x2ca1001d  sltiu       $at, $a1, 0x1D
    ctx->pc = 0x24ca68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x24ca6c: 0x10200061  beqz        $at, . + 4 + (0x61 << 2)
    ctx->pc = 0x24CA6Cu;
    {
        const bool branch_taken_0x24ca6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ca6c) {
            ctx->pc = 0x24CBF4u;
            goto label_24cbf4;
        }
    }
    ctx->pc = 0x24CA74u;
    // 0x24ca74: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x24ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x24ca78: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24ca7c: 0x24639eb0  addiu       $v1, $v1, -0x6150
    ctx->pc = 0x24ca7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942384));
    // 0x24ca80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24ca84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24ca88: 0x400008  jr          $v0
    ctx->pc = 0x24CA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24CA90u: goto label_24ca90;
            case 0x24CA9Cu: goto label_24ca9c;
            case 0x24CAA8u: goto label_24caa8;
            case 0x24CAB4u: goto label_24cab4;
            case 0x24CAC0u: goto label_24cac0;
            case 0x24CACCu: goto label_24cacc;
            case 0x24CAD8u: goto label_24cad8;
            case 0x24CAE4u: goto label_24cae4;
            case 0x24CAF0u: goto label_24caf0;
            case 0x24CAFCu: goto label_24cafc;
            case 0x24CB08u: goto label_24cb08;
            case 0x24CB14u: goto label_24cb14;
            case 0x24CB20u: goto label_24cb20;
            case 0x24CB2Cu: goto label_24cb2c;
            case 0x24CB38u: goto label_24cb38;
            case 0x24CB44u: goto label_24cb44;
            case 0x24CB50u: goto label_24cb50;
            case 0x24CB5Cu: goto label_24cb5c;
            case 0x24CB68u: goto label_24cb68;
            case 0x24CB74u: goto label_24cb74;
            case 0x24CB80u: goto label_24cb80;
            case 0x24CB8Cu: goto label_24cb8c;
            case 0x24CB98u: goto label_24cb98;
            case 0x24CBA4u: goto label_24cba4;
            case 0x24CBB0u: goto label_24cbb0;
            case 0x24CBBCu: goto label_24cbbc;
            case 0x24CBC8u: goto label_24cbc8;
            case 0x24CBD4u: goto label_24cbd4;
            case 0x24CBE4u: goto label_24cbe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CA88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24CA90u;
label_24ca90:
    // 0x24ca90: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x24ca90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x24ca94: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x24CA94u;
    {
        const bool branch_taken_0x24ca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA94u;
        // 0x24ca98: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca94) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CA9Cu;
label_24ca9c:
    // 0x24ca9c: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x24ca9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x24caa0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x24CAA0u;
    {
        const bool branch_taken_0x24caa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAA0u;
        // 0x24caa4: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24caa0) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAA8u;
label_24caa8:
    // 0x24caa8: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x24caa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24caac: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x24CAACu;
    {
        const bool branch_taken_0x24caac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAACu;
        // 0x24cab0: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24caac) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAB4u;
label_24cab4:
    // 0x24cab4: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x24cab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x24cab8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x24CAB8u;
    {
        const bool branch_taken_0x24cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAB8u;
        // 0x24cabc: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cab8) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAC0u;
label_24cac0:
    // 0x24cac0: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x24cac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x24cac4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x24CAC4u;
    {
        const bool branch_taken_0x24cac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAC4u;
        // 0x24cac8: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cac4) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CACCu;
label_24cacc:
    // 0x24cacc: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x24caccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x24cad0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x24CAD0u;
    {
        const bool branch_taken_0x24cad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAD0u;
        // 0x24cad4: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cad0) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAD8u;
label_24cad8:
    // 0x24cad8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x24cad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24cadc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x24CADCu;
    {
        const bool branch_taken_0x24cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CADCu;
        // 0x24cae0: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cadc) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAE4u;
label_24cae4:
    // 0x24cae4: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x24cae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x24cae8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x24CAE8u;
    {
        const bool branch_taken_0x24cae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAE8u;
        // 0x24caec: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cae8) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAF0u;
label_24caf0:
    // 0x24caf0: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x24caf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x24caf4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x24CAF4u;
    {
        const bool branch_taken_0x24caf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAF4u;
        // 0x24caf8: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24caf4) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CAFCu;
label_24cafc:
    // 0x24cafc: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x24cafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x24cb00: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x24CB00u;
    {
        const bool branch_taken_0x24cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB00u;
        // 0x24cb04: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb00) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB08u;
label_24cb08:
    // 0x24cb08: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x24cb08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24cb0c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x24CB0Cu;
    {
        const bool branch_taken_0x24cb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB0Cu;
        // 0x24cb10: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb0c) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB14u;
label_24cb14:
    // 0x24cb14: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x24cb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x24cb18: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x24CB18u;
    {
        const bool branch_taken_0x24cb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB18u;
        // 0x24cb1c: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb18) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB20u;
label_24cb20:
    // 0x24cb20: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x24cb20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x24cb24: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x24CB24u;
    {
        const bool branch_taken_0x24cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB24u;
        // 0x24cb28: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb24) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB2Cu;
label_24cb2c:
    // 0x24cb2c: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x24cb2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x24cb30: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x24CB30u;
    {
        const bool branch_taken_0x24cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB30u;
        // 0x24cb34: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb30) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB38u;
label_24cb38:
    // 0x24cb38: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x24cb38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cb3c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x24CB3Cu;
    {
        const bool branch_taken_0x24cb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB3Cu;
        // 0x24cb40: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb3c) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB44u;
label_24cb44:
    // 0x24cb44: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x24cb44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x24cb48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24CB48u;
    {
        const bool branch_taken_0x24cb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB48u;
        // 0x24cb4c: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb48) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB50u;
label_24cb50:
    // 0x24cb50: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x24cb50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x24cb54: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x24CB54u;
    {
        const bool branch_taken_0x24cb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB54u;
        // 0x24cb58: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb54) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB5Cu;
label_24cb5c:
    // 0x24cb5c: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x24cb5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x24cb60: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24CB60u;
    {
        const bool branch_taken_0x24cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB60u;
        // 0x24cb64: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb60) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB68u;
label_24cb68:
    // 0x24cb68: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x24cb68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24cb6c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x24CB6Cu;
    {
        const bool branch_taken_0x24cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB6Cu;
        // 0x24cb70: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb6c) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB74u;
label_24cb74:
    // 0x24cb74: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x24cb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x24cb78: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24CB78u;
    {
        const bool branch_taken_0x24cb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB78u;
        // 0x24cb7c: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb78) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB80u;
label_24cb80:
    // 0x24cb80: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x24cb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x24cb84: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x24CB84u;
    {
        const bool branch_taken_0x24cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB84u;
        // 0x24cb88: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb84) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB8Cu;
label_24cb8c:
    // 0x24cb8c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x24cb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24cb90: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24CB90u;
    {
        const bool branch_taken_0x24cb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB90u;
        // 0x24cb94: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb90) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CB98u;
label_24cb98:
    // 0x24cb98: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x24cb98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x24cb9c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x24CB9Cu;
    {
        const bool branch_taken_0x24cb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB9Cu;
        // 0x24cba0: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb9c) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBA4u;
label_24cba4:
    // 0x24cba4: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x24cba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x24cba8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24CBA8u;
    {
        const bool branch_taken_0x24cba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBA8u;
        // 0x24cbac: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cba8) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBB0u;
label_24cbb0:
    // 0x24cbb0: 0x9082001b  lbu         $v0, 0x1B($a0)
    ctx->pc = 0x24cbb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x24cbb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24CBB4u;
    {
        const bool branch_taken_0x24cbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBB4u;
        // 0x24cbb8: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbb4) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBBCu;
label_24cbbc:
    // 0x24cbbc: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x24cbbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x24cbc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24CBC0u;
    {
        const bool branch_taken_0x24cbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBC0u;
        // 0x24cbc4: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbc0) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBC8u;
label_24cbc8:
    // 0x24cbc8: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x24cbc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x24cbcc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24CBCCu;
    {
        const bool branch_taken_0x24cbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBCCu;
        // 0x24cbd0: 0x30420007  andi        $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbcc) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBD4u;
label_24cbd4:
    // 0x24cbd4: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x24cbd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x24cbd8: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x24cbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x24cbdc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24CBDCu;
    {
        const bool branch_taken_0x24cbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBDCu;
        // 0x24cbe0: 0x2177e  dsrl32      $v0, $v0, 29 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbdc) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBE4u;
label_24cbe4:
    // 0x24cbe4: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x24cbe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24cbe8: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x24cbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x24cbec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24CBECu;
    {
        const bool branch_taken_0x24cbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBECu;
        // 0x24cbf0: 0x2177e  dsrl32      $v0, $v0, 29 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbec) {
            ctx->pc = 0x24CBF8u;
            goto label_24cbf8;
        }
    }
    ctx->pc = 0x24CBF4u;
label_24cbf4:
    // 0x24cbf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24cbf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24cbf8:
    // 0x24cbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x24CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CC00u;
label_24cc00:
    // 0x24cc00: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x24cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x24cc04: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x24cc04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x24cc08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24cc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24cc0c: 0x24e7d610  addiu       $a3, $a3, -0x29F0
    ctx->pc = 0x24cc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956560));
    // 0x24cc10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24cc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24cc14: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x24cc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24cc18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24cc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24cc1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24cc1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc20: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x24cc20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x24cc24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x24cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_24cc28:
    // 0x24cc28: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x24cc28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24cc2c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x24cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x24cc30: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x24cc30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x24cc34: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x24cc34u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x24cc38: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x24cc38u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x24cc3c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x24cc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x24cc40: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24CC40u;
    {
        const bool branch_taken_0x24cc40 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x24CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC40u;
        // 0x24cc44: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc40) {
            ctx->pc = 0x24CC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cc28;
        }
    }
    ctx->pc = 0x24CC48u;
    // 0x24cc48: 0x50a00002  beql        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x24CC48u;
    {
        const bool branch_taken_0x24cc48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cc48) {
            ctx->pc = 0x24CC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CC48u;
            // 0x24cc4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CC54u;
            goto label_24cc54;
        }
    }
    ctx->pc = 0x24CC50u;
    // 0x24cc50: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x24cc50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_24cc54:
    // 0x24cc54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24cc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cc58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x24cc58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cc5c: 0x34058cc1  ori         $a1, $zero, 0x8CC1
    ctx->pc = 0x24cc5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36033);
    // 0x24cc60: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x24CC60u;
    SET_GPR_U32(ctx, 31, 0x24CC68u);
    ctx->pc = 0x24CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC60u;
    // 0x24cc64: 0x34068cc9  ori         $a2, $zero, 0x8CC9 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36041);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x24CC60u, 0x24CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC68u;
label_24cc68:
    // 0x24cc68: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cc6c: 0x34058cc4  ori         $a1, $zero, 0x8CC4
    ctx->pc = 0x24cc6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36036);
    // 0x24cc70: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x24CC70u;
    SET_GPR_U32(ctx, 31, 0x24CC78u);
    ctx->pc = 0x24CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC70u;
    // 0x24cc74: 0x34068cd5  ori         $a2, $zero, 0x8CD5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36053);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x24CC70u, 0x24CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC78u;
label_24cc78:
    // 0x24cc78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x24cc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24cc7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cc80: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x24CC80u;
    {
        const bool branch_taken_0x24cc80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24cc80) {
            ctx->pc = 0x24CD40u;
            goto label_24cd40;
        }
    }
    ctx->pc = 0x24CC88u;
    // 0x24cc88: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x24cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x24cc8c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x24cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x24cc90: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x24cc90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24cc94: 0x92240005  lbu         $a0, 0x5($s1)
    ctx->pc = 0x24cc94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x24cc98: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x24cc98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x24cc9c: 0x27b00054  addiu       $s0, $sp, 0x54
    ctx->pc = 0x24cc9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x24cca0: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x24cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x24cca4: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x24cca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x24cca8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24cca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24ccac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x24ccacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24ccb0: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x24ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x24ccb4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x24ccb8: 0xc4420040  lwc1        $f2, 0x40($v0)
    ctx->pc = 0x24ccb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24ccbc: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x24ccbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x24ccc0: 0xe4420040  swc1        $f2, 0x40($v0)
    ctx->pc = 0x24ccc0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x24ccc4: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x24ccc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x24ccc8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x24ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x24cccc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x24ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24ccd0: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x24ccd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x24ccd4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x24ccd4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x24ccd8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x24ccd8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x24ccdc: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x24CCDCu;
    SET_GPR_U32(ctx, 31, 0x24CCE4u);
    ctx->pc = 0x24CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCDCu;
    // 0x24cce0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x24CCDCu, 0x24CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCE4u;
label_24cce4:
    // 0x24cce4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x24cce4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x24cce8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x24cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x24ccec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24ccecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24ccf0: 0x0  nop
    ctx->pc = 0x24ccf0u;
    // NOP
    // 0x24ccf4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x24ccf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x24ccf8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x24CCF8u;
    {
        const bool branch_taken_0x24ccf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x24ccf8) {
            ctx->pc = 0x24CD10u;
            goto label_24cd10;
        }
    }
    ctx->pc = 0x24CD00u;
    // 0x24cd00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x24cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x24cd04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24cd04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24cd08: 0x0  nop
    ctx->pc = 0x24cd08u;
    // NOP
    // 0x24cd0c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x24cd0cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_24cd10:
    // 0x24cd10: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x24cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x24cd14: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x24cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x24cd18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24cd18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24cd1c: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x24cd1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x24cd20: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x24cd20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x24cd24: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x24cd24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24cd28: 0x0  nop
    ctx->pc = 0x24cd28u;
    // NOP
    // 0x24cd2c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x24cd2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x24cd30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x24cd30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x24cd34: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x24cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x24cd38: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x24cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24cd3c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x24cd3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_24cd40:
    // 0x24cd40: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x24cd40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x24cd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24cd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24cd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24cd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd50: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x24cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x24cd54: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x24cd58: 0xc0a2e24  jal         func_28B890
    ctx->pc = 0x24CD58u;
    SET_GPR_U32(ctx, 31, 0x24CD60u);
    ctx->pc = 0x24CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD58u;
    // 0x24cd5c: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B890u, 0x24CD58u, 0x24CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD60u;
label_24cd60:
    // 0x24cd60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24cd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24cd64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x24cd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x24cd68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24cd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24cd6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24cd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24cd70: 0x3e00008  jr          $ra
    ctx->pc = 0x24CD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD70u;
        // 0x24cd74: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CD78u;
    // 0x24cd78: 0x0  nop
    ctx->pc = 0x24cd78u;
    // NOP
    // 0x24cd7c: 0x0  nop
    ctx->pc = 0x24cd7cu;
    // NOP
    // 0x24cd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24cd84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24cd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24cd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24cd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24cd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24cd90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24cd94: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CD94u;
    {
        const bool branch_taken_0x24cd94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD94u;
        // 0x24cd98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd94) {
            ctx->pc = 0x24CDA4u;
            goto label_24cda4;
        }
    }
    ctx->pc = 0x24CD9Cu;
    // 0x24cd9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24CD9Cu;
    {
        const bool branch_taken_0x24cd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD9Cu;
        // 0x24cda0: 0x80a30001  lb          $v1, 0x1($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd9c) {
            ctx->pc = 0x24CDA8u;
            goto label_24cda8;
        }
    }
    ctx->pc = 0x24CDA4u;
label_24cda4:
    // 0x24cda4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24cda8:
    // 0x24cda8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24cdac: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24CDACu;
    {
        const bool branch_taken_0x24cdac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cdac) {
            ctx->pc = 0x24CDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CDACu;
            // 0x24cdb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CDC0u;
            goto label_24cdc0;
        }
    }
    ctx->pc = 0x24CDB4u;
    // 0x24cdb4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x24cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x24cdb8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x24cdb8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24cdbc: 0x2010  mfhi        $a0
    ctx->pc = 0x24cdbcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_24cdc0:
    // 0x24cdc0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x24cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24cdc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24cdc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24cdcc: 0x2442dfb4  addiu       $v0, $v0, -0x204C
    ctx->pc = 0x24cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959028));
    // 0x24cdd0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x24cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x24cdd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24cdd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24cddc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24cde0: 0xc09c1f8  jal         func_2707E0
    ctx->pc = 0x24CDE0u;
    SET_GPR_U32(ctx, 31, 0x24CDE8u);
    ctx->pc = 0x24CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDE0u;
    // 0x24cde4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2707E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707E0u, 0x24CDE0u, 0x24CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDE8u;
label_24cde8:
    // 0x24cde8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x24cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x24cdec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24cdecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cdf0: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x24cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x24cdf4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24cdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cdf8: 0xc09c1e4  jal         func_270790
    ctx->pc = 0x24CDF8u;
    SET_GPR_U32(ctx, 31, 0x24CE00u);
    ctx->pc = 0x24CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDF8u;
    // 0x24cdfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270790u, 0x24CDF8u, 0x24CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE00u;
label_24ce00:
    // 0x24ce00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24ce00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24ce04:
    // 0x24ce04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24ce08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce0c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE0Cu;
    SET_GPR_U32(ctx, 31, 0x24CE14u);
    ctx->pc = 0x24CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE0Cu;
    // 0x24ce10: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE0Cu, 0x24CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE14u;
label_24ce14:
    // 0x24ce14: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x24ce14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24ce18: 0x2a420036  slti        $v0, $s2, 0x36
    ctx->pc = 0x24ce18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)54) ? 1 : 0);
    // 0x24ce1c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24CE1Cu;
    {
        const bool branch_taken_0x24ce1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ce1c) {
            ctx->pc = 0x24CE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ce04;
        }
    }
    ctx->pc = 0x24CE24u;
    // 0x24ce24: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x24ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x24ce28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ce2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce30: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE30u;
    SET_GPR_U32(ctx, 31, 0x24CE38u);
    ctx->pc = 0x24CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE30u;
    // 0x24ce34: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE30u, 0x24CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE38u;
label_24ce38:
    // 0x24ce38: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24ce3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce40: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x24ce40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x24ce44: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE44u;
    SET_GPR_U32(ctx, 31, 0x24CE4Cu);
    ctx->pc = 0x24CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE44u;
    // 0x24ce48: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE44u, 0x24CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE4Cu;
label_24ce4c:
    // 0x24ce4c: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x24ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x24ce50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce54: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x24ce54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24ce58: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE58u;
    SET_GPR_U32(ctx, 31, 0x24CE60u);
    ctx->pc = 0x24CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE58u;
    // 0x24ce5c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE58u, 0x24CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE60u;
label_24ce60:
    // 0x24ce60: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24ce64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce68: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x24ce68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x24ce6c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE6Cu;
    SET_GPR_U32(ctx, 31, 0x24CE74u);
    ctx->pc = 0x24CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE6Cu;
    // 0x24ce70: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE6Cu, 0x24CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE74u;
label_24ce74:
    // 0x24ce74: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x24ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x24ce78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24ce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ce80: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE80u;
    SET_GPR_U32(ctx, 31, 0x24CE88u);
    ctx->pc = 0x24CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE80u;
    // 0x24ce84: 0x34461110  ori         $a2, $v0, 0x1110 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4368);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE80u, 0x24CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE88u;
label_24ce88:
    // 0x24ce88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce8c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x24ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x24ce90: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CE90u;
    SET_GPR_U32(ctx, 31, 0x24CE98u);
    ctx->pc = 0x24CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE90u;
    // 0x24ce94: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CE90u, 0x24CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE98u;
label_24ce98:
    // 0x24ce98: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24ce9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ce9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cea0: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x24cea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x24cea4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CEA4u;
    SET_GPR_U32(ctx, 31, 0x24CEACu);
    ctx->pc = 0x24CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEA4u;
    // 0x24cea8: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CEA4u, 0x24CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEACu;
label_24ceac:
    // 0x24ceac: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24ceb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ceb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ceb4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x24ceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x24ceb8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CEB8u;
    SET_GPR_U32(ctx, 31, 0x24CEC0u);
    ctx->pc = 0x24CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEB8u;
    // 0x24cebc: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CEB8u, 0x24CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEC0u;
label_24cec0:
    // 0x24cec0: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24cec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24cec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cec8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x24cec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24cecc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CECCu;
    SET_GPR_U32(ctx, 31, 0x24CED4u);
    ctx->pc = 0x24CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CECCu;
    // 0x24ced0: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CECCu, 0x24CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CED4u;
label_24ced4:
    // 0x24ced4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x24ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x24ced8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ced8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cedc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x24cedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x24cee0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x24CEE0u;
    SET_GPR_U32(ctx, 31, 0x24CEE8u);
    ctx->pc = 0x24CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEE0u;
    // 0x24cee4: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x24CEE0u, 0x24CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEE8u;
label_24cee8:
    // 0x24cee8: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x24cee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x24ceec: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24ceecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24cef0: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x24CEF0u;
    {
        const bool branch_taken_0x24cef0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cef0) {
            ctx->pc = 0x24CEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CEF0u;
            // 0x24cef4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CEFCu;
            goto label_24cefc;
        }
    }
    ctx->pc = 0x24CEF8u;
    // 0x24cef8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24cef8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24cefc:
    // 0x24cefc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24cf00: 0x50620050  beql        $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x24CF00u;
    {
        const bool branch_taken_0x24cf00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cf00) {
            ctx->pc = 0x24CF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF00u;
            // 0x24cf04: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D044u;
            goto label_24d044;
        }
    }
    ctx->pc = 0x24CF08u;
    // 0x24cf08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cf0c: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x24CF0Cu;
    {
        const bool branch_taken_0x24cf0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cf0c) {
            ctx->pc = 0x24CF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF0Cu;
            // 0x24cf10: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CFB4u;
            goto label_24cfb4;
        }
    }
    ctx->pc = 0x24CF14u;
    // 0x24cf14: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CF14u;
    {
        const bool branch_taken_0x24cf14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cf14) {
            ctx->pc = 0x24CF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF14u;
            // 0x24cf18: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CF24u;
            goto label_24cf24;
        }
    }
    ctx->pc = 0x24CF1Cu;
    // 0x24cf1c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x24CF1Cu;
    {
        const bool branch_taken_0x24cf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF1Cu;
        // 0x24cf20: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf1c) {
            ctx->pc = 0x24D0D4u;
            goto label_24d0d4;
        }
    }
    ctx->pc = 0x24CF24u;
label_24cf24:
    // 0x24cf24: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24cf28: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x24cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x24cf2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf30: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cf30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cf34: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CF34u;
    {
        const bool branch_taken_0x24cf34 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24cf34) {
            ctx->pc = 0x24CF44u;
            goto label_24cf44;
        }
    }
    ctx->pc = 0x24CF3Cu;
    // 0x24cf3c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24cf40: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24cf44:
    // 0x24cf44: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cf44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf48: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cf48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cf4c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24cf4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24cf50: 0x5020009b  beql        $at, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x24CF50u;
    {
        const bool branch_taken_0x24cf50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cf50) {
            ctx->pc = 0x24CF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF50u;
            // 0x24cf54: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D1C0u;
            goto label_24d1c0;
        }
    }
    ctx->pc = 0x24CF58u;
label_24cf58:
    // 0x24cf58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf5c: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cf5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cf60: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x24cf60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x24cf64: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x24CF64u;
    {
        const bool branch_taken_0x24cf64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24cf64) {
            ctx->pc = 0x24CF78u;
            goto label_24cf78;
        }
    }
    ctx->pc = 0x24CF6Cu;
    // 0x24cf6c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24cf70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cf74: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x24cf74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
label_24cf78:
    // 0x24cf78: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cf80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24cf84: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24cf88: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24cf8c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf90: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24cf94: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x24cf94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x24cf98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24cf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cf9c: 0xc05dd08  jal         func_177420
    ctx->pc = 0x24CF9Cu;
    SET_GPR_U32(ctx, 31, 0x24CFA4u);
    ctx->pc = 0x24CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF9Cu;
    // 0x24cfa0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x24CF9Cu, 0x24CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CFA4u;
label_24cfa4:
    // 0x24cfa4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cfa8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24cfac: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x24CFACu;
    {
        const bool branch_taken_0x24cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CFACu;
        // 0x24cfb0: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cfac) {
            ctx->pc = 0x24D0D0u;
            goto label_24d0d0;
        }
    }
    ctx->pc = 0x24CFB4u;
label_24cfb4:
    // 0x24cfb4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24cfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24cfb8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x24cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x24cfbc: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x24cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x24cfc0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cfc4: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cfc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cfc8: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CFC8u;
    {
        const bool branch_taken_0x24cfc8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24cfc8) {
            ctx->pc = 0x24CFD8u;
            goto label_24cfd8;
        }
    }
    ctx->pc = 0x24CFD0u;
    // 0x24cfd0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24cfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24cfd4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24cfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24cfd8:
    // 0x24cfd8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cfdc: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cfdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cfe0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24cfe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24cfe4: 0x50200079  beql        $at, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x24CFE4u;
    {
        const bool branch_taken_0x24cfe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cfe4) {
            ctx->pc = 0x24CFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CFE4u;
            // 0x24cfe8: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D1CCu;
            goto label_24d1cc;
        }
    }
    ctx->pc = 0x24CFECu;
label_24cfec:
    // 0x24cfec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24cff0: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24cff0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24cff4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x24cff4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x24cff8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CFF8u;
    {
        const bool branch_taken_0x24cff8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24cff8) {
            ctx->pc = 0x24D008u;
            goto label_24d008;
        }
    }
    ctx->pc = 0x24D000u;
    // 0x24d000: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24d000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24d004: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x24d004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_24d008:
    // 0x24d008: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d00c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d010: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24d010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d014: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d018: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d01c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d020: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d024: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x24d024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x24d028: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d02c: 0xc05dd08  jal         func_177420
    ctx->pc = 0x24D02Cu;
    SET_GPR_U32(ctx, 31, 0x24D034u);
    ctx->pc = 0x24D030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D02Cu;
    // 0x24d030: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x24D02Cu, 0x24D034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D034u;
label_24d034:
    // 0x24d034: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d038: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d03c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24D03Cu;
    {
        const bool branch_taken_0x24d03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D03Cu;
        // 0x24d040: 0xa0400035  sb          $zero, 0x35($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d03c) {
            ctx->pc = 0x24D0D0u;
            goto label_24d0d0;
        }
    }
    ctx->pc = 0x24D044u;
label_24d044:
    // 0x24d044: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24d044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24d048: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x24d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x24d04c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x24d04cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x24d050: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d054: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24d054u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24d058: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D058u;
    {
        const bool branch_taken_0x24d058 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24d058) {
            ctx->pc = 0x24D068u;
            goto label_24d068;
        }
    }
    ctx->pc = 0x24D060u;
    // 0x24d060: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24d060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24d064: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24d064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24d068:
    // 0x24d068: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d06c: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24d06cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24d070: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x24d070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24d074: 0x50200057  beql        $at, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x24D074u;
    {
        const bool branch_taken_0x24d074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d074) {
            ctx->pc = 0x24D078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D074u;
            // 0x24d078: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D1D4u;
            goto label_24d1d4;
        }
    }
    ctx->pc = 0x24D07Cu;
label_24d07c:
    // 0x24d07c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d080: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x24d080u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x24d084: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x24d084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x24d088: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D088u;
    {
        const bool branch_taken_0x24d088 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d088) {
            ctx->pc = 0x24D098u;
            goto label_24d098;
        }
    }
    ctx->pc = 0x24D090u;
    // 0x24d090: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x24d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24d094: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x24d094u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_24d098:
    // 0x24d098: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d09c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d0a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24d0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d0a4: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d0a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d0ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d0b0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d0b4: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x24d0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x24d0b8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d0bc: 0xc05dd08  jal         func_177420
    ctx->pc = 0x24D0BCu;
    SET_GPR_U32(ctx, 31, 0x24D0C4u);
    ctx->pc = 0x24D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0BCu;
    // 0x24d0c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x24D0BCu, 0x24D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0C4u;
label_24d0c4:
    // 0x24d0c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d0c8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24d0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24d0cc: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x24d0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
label_24d0d0:
    // 0x24d0d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_24d0d4:
    // 0x24d0d4: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x24d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x24d0d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24d0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x24d0dc: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x24d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x24d0e0: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x24d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x24d0e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d0e8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x24d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x24d0ec: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x24d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x24d0f0: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24d0f4: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x24d0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x24d0f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d0fc: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D0FCu;
    SET_GPR_U32(ctx, 31, 0x24D104u);
    ctx->pc = 0x24D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0FCu;
    // 0x24d100: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D0FCu, 0x24D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D104u;
label_24d104:
    // 0x24d104: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d108: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x24d108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x24d10c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D10Cu;
    SET_GPR_U32(ctx, 31, 0x24D114u);
    ctx->pc = 0x24D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D10Cu;
    // 0x24d110: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D10Cu, 0x24D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D114u;
label_24d114:
    // 0x24d114: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d118: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x24d118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x24d11c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D11Cu;
    SET_GPR_U32(ctx, 31, 0x24D124u);
    ctx->pc = 0x24D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D11Cu;
    // 0x24d120: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D11Cu, 0x24D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D124u;
label_24d124:
    // 0x24d124: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d128: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x24d128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x24d12c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D12Cu;
    SET_GPR_U32(ctx, 31, 0x24D134u);
    ctx->pc = 0x24D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D12Cu;
    // 0x24d130: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D12Cu, 0x24D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D134u;
label_24d134:
    // 0x24d134: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d138: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x24d138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x24d13c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D13Cu;
    SET_GPR_U32(ctx, 31, 0x24D144u);
    ctx->pc = 0x24D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D13Cu;
    // 0x24d140: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D13Cu, 0x24D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D144u;
label_24d144:
    // 0x24d144: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d148: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x24d148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x24d14c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D14Cu;
    SET_GPR_U32(ctx, 31, 0x24D154u);
    ctx->pc = 0x24D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D14Cu;
    // 0x24d150: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D14Cu, 0x24D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D154u;
label_24d154:
    // 0x24d154: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d158: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x24d158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x24d15c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D15Cu;
    SET_GPR_U32(ctx, 31, 0x24D164u);
    ctx->pc = 0x24D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D15Cu;
    // 0x24d160: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D15Cu, 0x24D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D164u;
label_24d164:
    // 0x24d164: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d168: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x24d168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x24d16c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D16Cu;
    SET_GPR_U32(ctx, 31, 0x24D174u);
    ctx->pc = 0x24D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D16Cu;
    // 0x24d170: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D16Cu, 0x24D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D174u;
label_24d174:
    // 0x24d174: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d178: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x24d178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x24d17c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D17Cu;
    SET_GPR_U32(ctx, 31, 0x24D184u);
    ctx->pc = 0x24D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D17Cu;
    // 0x24d180: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D17Cu, 0x24D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D184u;
label_24d184:
    // 0x24d184: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d188: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x24d188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x24d18c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D18Cu;
    SET_GPR_U32(ctx, 31, 0x24D194u);
    ctx->pc = 0x24D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D18Cu;
    // 0x24d190: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D18Cu, 0x24D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D194u;
label_24d194:
    // 0x24d194: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24d194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d198: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x24d198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x24d19c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x24D19Cu;
    SET_GPR_U32(ctx, 31, 0x24D1A4u);
    ctx->pc = 0x24D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D19Cu;
    // 0x24d1a0: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x24D19Cu, 0x24D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1A4u;
label_24d1a4:
    // 0x24d1a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d1a8: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x24d1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x24d1ac: 0x2484d200  addiu       $a0, $a0, -0x2E00
    ctx->pc = 0x24d1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955520));
    // 0x24d1b0: 0xac640120  sw          $a0, 0x120($v1)
    ctx->pc = 0x24d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 288), GPR_U32(ctx, 4));
    // 0x24d1b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x24d1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24d1b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24D1B8u;
    {
        const bool branch_taken_0x24d1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1B8u;
        // 0x24d1bc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1b8) {
            ctx->pc = 0x24D1DCu;
            goto label_24d1dc;
        }
    }
    ctx->pc = 0x24D1C0u;
label_24d1c0:
    // 0x24d1c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d1c4: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x24D1C4u;
    {
        const bool branch_taken_0x24d1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1C4u;
        // 0x24d1c8: 0xac43001c  sw          $v1, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1c4) {
            ctx->pc = 0x24CF58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cf58;
        }
    }
    ctx->pc = 0x24D1CCu;
label_24d1cc:
    // 0x24d1cc: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x24D1CCu;
    {
        const bool branch_taken_0x24d1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1CCu;
        // 0x24d1d0: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1cc) {
            ctx->pc = 0x24CFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cfec;
        }
    }
    ctx->pc = 0x24D1D4u;
label_24d1d4:
    // 0x24d1d4: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x24D1D4u;
    {
        const bool branch_taken_0x24d1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1D4u;
        // 0x24d1d8: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1d4) {
            ctx->pc = 0x24D07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d07c;
        }
    }
    ctx->pc = 0x24D1DCu;
label_24d1dc:
    // 0x24d1dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24d1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d1e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d1e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d1e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1ECu;
        // 0x24d1f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D1F4u;
    // 0x24d1f4: 0x0  nop
    ctx->pc = 0x24d1f4u;
    // NOP
    // 0x24d1f8: 0x0  nop
    ctx->pc = 0x24d1f8u;
    // NOP
    // 0x24d1fc: 0x0  nop
    ctx->pc = 0x24d1fcu;
    // NOP
    ctx->pc = 0x24d200u;
}
