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

// Function: sub_002606F0
// Address: 0x2606f0 - 0x260ad0
void sub_002606F0_0x2606f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002606F0_0x2606f0");
#endif

    switch (ctx->pc) {
        case 0x260700u: goto label_260700;
        case 0x260730u: goto label_260730;
        case 0x26073cu: goto label_26073c;
        case 0x260768u: goto label_260768;
        case 0x2607c0u: goto label_2607c0;
        case 0x260820u: goto label_260820;
        case 0x260868u: goto label_260868;
        case 0x260870u: goto label_260870;
        case 0x260878u: goto label_260878;
        case 0x260890u: goto label_260890;
        case 0x260898u: goto label_260898;
        case 0x2608a0u: goto label_2608a0;
        case 0x2608c8u: goto label_2608c8;
        case 0x2608d0u: goto label_2608d0;
        case 0x2608d8u: goto label_2608d8;
        case 0x2608e0u: goto label_2608e0;
        case 0x2608e8u: goto label_2608e8;
        case 0x260910u: goto label_260910;
        case 0x260918u: goto label_260918;
        case 0x26092cu: goto label_26092c;
        case 0x260934u: goto label_260934;
        case 0x26093cu: goto label_26093c;
        case 0x260944u: goto label_260944;
        case 0x26094cu: goto label_26094c;
        case 0x26096cu: goto label_26096c;
        case 0x260974u: goto label_260974;
        case 0x26097cu: goto label_26097c;
        case 0x260984u: goto label_260984;
        case 0x260990u: goto label_260990;
        case 0x2609b0u: goto label_2609b0;
        case 0x2609b8u: goto label_2609b8;
        case 0x2609c0u: goto label_2609c0;
        case 0x2609c8u: goto label_2609c8;
        case 0x2609d0u: goto label_2609d0;
        case 0x2609d8u: goto label_2609d8;
        case 0x2609e0u: goto label_2609e0;
        case 0x2609e8u: goto label_2609e8;
        case 0x260a14u: goto label_260a14;
        case 0x260a1cu: goto label_260a1c;
        case 0x260a30u: goto label_260a30;
        case 0x260a38u: goto label_260a38;
        case 0x260a40u: goto label_260a40;
        case 0x260a48u: goto label_260a48;
        case 0x260a50u: goto label_260a50;
        case 0x260a70u: goto label_260a70;
        case 0x260a78u: goto label_260a78;
        case 0x260a80u: goto label_260a80;
        case 0x260a88u: goto label_260a88;
        case 0x260a94u: goto label_260a94;
        case 0x260aa0u: goto label_260aa0;
        case 0x260aa8u: goto label_260aa8;
        case 0x260ab0u: goto label_260ab0;
        case 0x260ab8u: goto label_260ab8;
        default: break;
    }

    ctx->pc = 0x2606f0u;

    // 0x2606f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2606f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2606f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2606f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2606f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2606fc: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x2606fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
label_260700:
    // 0x260700: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x260700u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x260704: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x260704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x260708: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x260708u;
    {
        const bool branch_taken_0x260708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x260708) {
            ctx->pc = 0x260718u;
            goto label_260718;
        }
    }
    ctx->pc = 0x260710u;
    // 0x260710: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x260710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x260714: 0x0  nop
    ctx->pc = 0x260714u;
    // NOP
label_260718:
    // 0x260718: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x260718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26071c: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x26071cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x260720: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x260720u;
    {
        const bool branch_taken_0x260720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x260724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260720u;
        // 0x260724: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260720) {
            ctx->pc = 0x260700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260700;
        }
    }
    ctx->pc = 0x260728u;
    // 0x260728: 0x3e00008  jr          $ra
    ctx->pc = 0x260728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260730u;
label_260730:
    // 0x260730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x260730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x260734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260738: 0x24632200  addiu       $v1, $v1, 0x2200
    ctx->pc = 0x260738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8704));
label_26073c:
    // 0x26073c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x26073cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x260740: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x260740u;
    {
        const bool branch_taken_0x260740 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x260740) {
            ctx->pc = 0x260744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260740u;
            // 0x260744: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260768u;
            goto label_260768;
        }
    }
    ctx->pc = 0x260748u;
    // 0x260748: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x260748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x26074c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26074cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260750: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x260750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x260754: 0x24422201  addiu       $v0, $v0, 0x2201
    ctx->pc = 0x260754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8705));
    // 0x260758: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x260758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26075c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26075cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x260760: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x260760u;
    {
        const bool branch_taken_0x260760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260760u;
        // 0x260764: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260760) {
            ctx->pc = 0x260794u;
            goto label_260794;
        }
    }
    ctx->pc = 0x260768u;
label_260768:
    // 0x260768: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x260768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26076c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x26076Cu;
    {
        const bool branch_taken_0x26076c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26076Cu;
        // 0x260770: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26076c) {
            ctx->pc = 0x26073Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26073c;
        }
    }
    ctx->pc = 0x260774u;
    // 0x260774: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x260774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260778: 0x9042235b  lbu         $v0, 0x235B($v0)
    ctx->pc = 0x260778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x26077c: 0x50440005  beql        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26077Cu;
    {
        const bool branch_taken_0x26077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x26077c) {
            ctx->pc = 0x260780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26077Cu;
            // 0x260780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260794u;
            goto label_260794;
        }
    }
    ctx->pc = 0x260784u;
    // 0x260784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x260784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260788: 0x9042235c  lbu         $v0, 0x235C($v0)
    ctx->pc = 0x260788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x26078c: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x26078cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x260790: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x260790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_260794:
    // 0x260794: 0x3e00008  jr          $ra
    ctx->pc = 0x260794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26079Cu;
    // 0x26079c: 0x0  nop
    ctx->pc = 0x26079cu;
    // NOP
    // 0x2607a0: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x2607a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x2607a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2607a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2607a8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2607a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2607ac: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x2607acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2607b0: 0x25292318  addiu       $t1, $t1, 0x2318
    ctx->pc = 0x2607b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8984));
    // 0x2607b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2607b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2607b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2607b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2607bc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2607bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2607c0:
    // 0x2607c0: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x2607c0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2607c4: 0x11070008  beq         $t0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2607C4u;
    {
        const bool branch_taken_0x2607c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x2607c4) {
            ctx->pc = 0x2607E8u;
            goto label_2607e8;
        }
    }
    ctx->pc = 0x2607CCu;
    // 0x2607cc: 0x91260001  lbu         $a2, 0x1($t1)
    ctx->pc = 0x2607ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2607d0: 0x14860005  bne         $a0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2607D0u;
    {
        const bool branch_taken_0x2607d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x2607d0) {
            ctx->pc = 0x2607E8u;
            goto label_2607e8;
        }
    }
    ctx->pc = 0x2607D8u;
    // 0x2607d8: 0x11050003  beq         $t0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2607D8u;
    {
        const bool branch_taken_0x2607d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x2607d8) {
            ctx->pc = 0x2607E8u;
            goto label_2607e8;
        }
    }
    ctx->pc = 0x2607E0u;
    // 0x2607e0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x2607e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2607e4: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x2607e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2607e8:
    // 0x2607e8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x2607e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2607ec: 0x561fff4  bgez        $t3, . + 4 + (-0xC << 2)
    ctx->pc = 0x2607ECu;
    {
        const bool branch_taken_0x2607ec = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x2607F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607ECu;
        // 0x2607f0: 0x2529ffd8  addiu       $t1, $t1, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2607ec) {
            ctx->pc = 0x2607C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2607c0;
        }
    }
    ctx->pc = 0x2607F4u;
    // 0x2607f4: 0x15400008  bnez        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2607F4u;
    {
        const bool branch_taken_0x2607f4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x2607f4) {
            ctx->pc = 0x260818u;
            goto label_260818;
        }
    }
    ctx->pc = 0x2607FCu;
    // 0x2607fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2607fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260800: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x260800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x260804: 0x2442235b  addiu       $v0, $v0, 0x235B
    ctx->pc = 0x260804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9051));
    // 0x260808: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x260808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26080c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x26080cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x260810: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x260810u;
    {
        const bool branch_taken_0x260810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260810) {
            ctx->pc = 0x260814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260810u;
            // 0x260814: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260818u;
            goto label_260818;
        }
    }
    ctx->pc = 0x260818u;
label_260818:
    // 0x260818: 0x3e00008  jr          $ra
    ctx->pc = 0x260818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260820u;
label_260820:
    // 0x260820: 0x806dec4  j           func_1B7B10
    ctx->pc = 0x260820u;
    ctx->pc = 0x1B7B10u;
    sub_001B7B10_0x1b7b10(rdram, ctx, runtime); return;
    ctx->pc = 0x260828u;
    // 0x260828: 0x0  nop
    ctx->pc = 0x260828u;
    // NOP
    // 0x26082c: 0x0  nop
    ctx->pc = 0x26082cu;
    // NOP
    // 0x260830: 0x806ded8  j           func_1B7B60
    ctx->pc = 0x260830u;
    ctx->pc = 0x1B7B60u;
    sub_001B7B60_0x1b7b60(rdram, ctx, runtime); return;
    ctx->pc = 0x260838u;
    // 0x260838: 0x0  nop
    ctx->pc = 0x260838u;
    // NOP
    // 0x26083c: 0x0  nop
    ctx->pc = 0x26083cu;
    // NOP
    // 0x260840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x260848: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26084c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x26084Cu;
    {
        const bool branch_taken_0x26084c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x260850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26084Cu;
        // 0x260850: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26084c) {
            ctx->pc = 0x2608A0u;
            goto label_2608a0;
        }
    }
    ctx->pc = 0x260854u;
    // 0x260854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260858: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x260858u;
    {
        const bool branch_taken_0x260858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x260858) {
            ctx->pc = 0x26085Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260858u;
            // 0x26085c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260868u;
            goto label_260868;
        }
    }
    ctx->pc = 0x260860u;
    // 0x260860: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x260860u;
    {
        const bool branch_taken_0x260860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260860) {
            ctx->pc = 0x2609C8u;
            goto label_2609c8;
        }
    }
    ctx->pc = 0x260868u;
label_260868:
    // 0x260868: 0xc05e554  jal         func_179550
    ctx->pc = 0x260868u;
    SET_GPR_U32(ctx, 31, 0x260870u);
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x260868u, 0x260870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260870u;
label_260870:
    // 0x260870: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x260870u;
    SET_GPR_U32(ctx, 31, 0x260878u);
    ctx->pc = 0x260874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260870u;
    // 0x260874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x260870u, 0x260878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260878u;
label_260878:
    // 0x260878: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x260878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26087c: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x26087cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x260880: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x260880u;
    {
        const bool branch_taken_0x260880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260880) {
            ctx->pc = 0x2609D0u;
            goto label_2609d0;
        }
    }
    ctx->pc = 0x260888u;
    // 0x260888: 0xc23a180  jal         func_8E8600
    ctx->pc = 0x260888u;
    SET_GPR_U32(ctx, 31, 0x260890u);
    ctx->pc = 0x26088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260888u;
    // 0x26088c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8E8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E8600u, 0x260888u, 0x260890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260890u;
label_260890:
    // 0x260890: 0xc06cc60  jal         func_1B3180
    ctx->pc = 0x260890u;
    SET_GPR_U32(ctx, 31, 0x260898u);
    ctx->pc = 0x1B3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3180u, 0x260890u, 0x260898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260898u;
label_260898:
    // 0x260898: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x260898u;
    {
        const bool branch_taken_0x260898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260898) {
            ctx->pc = 0x2609C8u;
            goto label_2609c8;
        }
    }
    ctx->pc = 0x2608A0u;
label_2608a0:
    // 0x2608a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2608a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2608a4: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2608a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2608a8: 0x5440007f  bnel        $v0, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x2608A8u;
    {
        const bool branch_taken_0x2608a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2608a8) {
            ctx->pc = 0x2608ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2608A8u;
            // 0x2608ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260AA8u;
            goto label_260aa8;
        }
    }
    ctx->pc = 0x2608B0u;
    // 0x2608b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2608b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2608b4: 0x80421226  lb          $v0, 0x1226($v0)
    ctx->pc = 0x2608b4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x391226u));
    // 0x2608b8: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2608B8u;
    {
        const bool branch_taken_0x2608b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2608b8) {
            ctx->pc = 0x2609B8u;
            goto label_2609b8;
        }
    }
    ctx->pc = 0x2608C0u;
    // 0x2608c0: 0xc0ad760  jal         func_2B5D80
    ctx->pc = 0x2608C0u;
    SET_GPR_U32(ctx, 31, 0x2608C8u);
    ctx->pc = 0x2608C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608C0u;
    // 0x2608c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5D80u, 0x2608C0u, 0x2608C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608C8u;
label_2608c8:
    // 0x2608c8: 0xc0ad760  jal         func_2B5D80
    ctx->pc = 0x2608C8u;
    SET_GPR_U32(ctx, 31, 0x2608D0u);
    ctx->pc = 0x2608CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608C8u;
    // 0x2608cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5D80u, 0x2608C8u, 0x2608D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608D0u;
label_2608d0:
    // 0x2608d0: 0xc05e554  jal         func_179550
    ctx->pc = 0x2608D0u;
    SET_GPR_U32(ctx, 31, 0x2608D8u);
    ctx->pc = 0x2608D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608D0u;
    // 0x2608d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x2608D0u, 0x2608D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608D8u;
label_2608d8:
    // 0x2608d8: 0xc05e560  jal         func_179580
    ctx->pc = 0x2608D8u;
    SET_GPR_U32(ctx, 31, 0x2608E0u);
    ctx->pc = 0x2608DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608D8u;
    // 0x2608dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179580u, 0x2608D8u, 0x2608E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608E0u;
label_2608e0:
    // 0x2608e0: 0xc2bccfc  jal         func_AF33F0
    ctx->pc = 0x2608E0u;
    SET_GPR_U32(ctx, 31, 0x2608E8u);
    ctx->pc = 0x2608E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608E0u;
    // 0x2608e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF33F0u, 0x2608E0u, 0x2608E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608E8u;
label_2608e8:
    // 0x2608e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2608e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2608ec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2608ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2608f0: 0x80441220  lb          $a0, 0x1220($v0)
    ctx->pc = 0x2608f0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x391220u));
    // 0x2608f4: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2608F4u;
    {
        const bool branch_taken_0x2608f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2608f4) {
            ctx->pc = 0x260944u;
            goto label_260944;
        }
    }
    ctx->pc = 0x2608FCu;
    // 0x2608fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2608fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x260900: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x260900u;
    {
        const bool branch_taken_0x260900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x260900) {
            ctx->pc = 0x260910u;
            goto label_260910;
        }
    }
    ctx->pc = 0x260908u;
    // 0x260908: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x260908u;
    {
        const bool branch_taken_0x260908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260908u;
        // 0x26090c: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260908) {
            ctx->pc = 0x260994u;
            goto label_260994;
        }
    }
    ctx->pc = 0x260910u;
label_260910:
    // 0x260910: 0xc2bd880  jal         func_AF6200
    ctx->pc = 0x260910u;
    SET_GPR_U32(ctx, 31, 0x260918u);
    ctx->pc = 0xAF6200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6200u, 0x260910u, 0x260918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260918u;
label_260918:
    // 0x260918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26091c: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x26091Cu;
    {
        const bool branch_taken_0x26091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26091c) {
            ctx->pc = 0x260990u;
            goto label_260990;
        }
    }
    ctx->pc = 0x260924u;
    // 0x260924: 0xc0ae468  jal         func_2B91A0
    ctx->pc = 0x260924u;
    SET_GPR_U32(ctx, 31, 0x26092Cu);
    ctx->pc = 0x2B91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91A0u, 0x260924u, 0x26092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26092Cu;
label_26092c:
    // 0x26092c: 0xc200818  jal         func_802060
    ctx->pc = 0x26092Cu;
    SET_GPR_U32(ctx, 31, 0x260934u);
    ctx->pc = 0x802060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x802060u, 0x26092Cu, 0x260934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260934u;
label_260934:
    // 0x260934: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x260934u;
    SET_GPR_U32(ctx, 31, 0x26093Cu);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x260934u, 0x26093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26093Cu;
label_26093c:
    // 0x26093c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x26093Cu;
    {
        const bool branch_taken_0x26093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26093c) {
            ctx->pc = 0x260990u;
            goto label_260990;
        }
    }
    ctx->pc = 0x260944u;
label_260944:
    // 0x260944: 0xc096298  jal         func_258A60
    ctx->pc = 0x260944u;
    SET_GPR_U32(ctx, 31, 0x26094Cu);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x260944u, 0x26094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26094Cu;
label_26094c:
    // 0x26094c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260950: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x260950u;
    {
        const bool branch_taken_0x260950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260950) {
            ctx->pc = 0x26097Cu;
            goto label_26097c;
        }
    }
    ctx->pc = 0x260958u;
    // 0x260958: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x260958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26095c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26095Cu;
    {
        const bool branch_taken_0x26095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x26095c) {
            ctx->pc = 0x26096Cu;
            goto label_26096c;
        }
    }
    ctx->pc = 0x260964u;
    // 0x260964: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260964u;
    {
        const bool branch_taken_0x260964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260964u;
        // 0x260968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260964) {
            ctx->pc = 0x260988u;
            goto label_260988;
        }
    }
    ctx->pc = 0x26096Cu;
label_26096c:
    // 0x26096c: 0xc32a45c  jal         func_CA9170
    ctx->pc = 0x26096Cu;
    SET_GPR_U32(ctx, 31, 0x260974u);
    ctx->pc = 0xCA9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9170u, 0x26096Cu, 0x260974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260974u;
label_260974:
    // 0x260974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260974u;
    {
        const bool branch_taken_0x260974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260974u;
        // 0x260978: 0x2444002c  addiu       $a0, $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260974) {
            ctx->pc = 0x260988u;
            goto label_260988;
        }
    }
    ctx->pc = 0x26097Cu;
label_26097c:
    // 0x26097c: 0xc331928  jal         func_CC64A0
    ctx->pc = 0x26097Cu;
    SET_GPR_U32(ctx, 31, 0x260984u);
    ctx->pc = 0xCC64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC64A0u, 0x26097Cu, 0x260984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260984u;
label_260984:
    // 0x260984: 0x244400a8  addiu       $a0, $v0, 0xA8
    ctx->pc = 0x260984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
label_260988:
    // 0x260988: 0xc1f8fb0  jal         func_7E3EC0
    ctx->pc = 0x260988u;
    SET_GPR_U32(ctx, 31, 0x260990u);
    ctx->pc = 0x7E3EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3EC0u, 0x260988u, 0x260990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260990u;
label_260990:
    // 0x260990: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x260990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_260994:
    // 0x260994: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260994u;
    {
        const bool branch_taken_0x260994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260994) {
            ctx->pc = 0x2609B0u;
            goto label_2609b0;
        }
    }
    ctx->pc = 0x26099Cu;
    // 0x26099c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x26099cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2609a0: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2609A0u;
    {
        const bool branch_taken_0x2609a0 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x2609a0) {
            ctx->pc = 0x2609B0u;
            goto label_2609b0;
        }
    }
    ctx->pc = 0x2609A8u;
    // 0x2609a8: 0xc312d74  jal         func_C4B5D0
    ctx->pc = 0x2609A8u;
    SET_GPR_U32(ctx, 31, 0x2609B0u);
    ctx->pc = 0xC4B5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4B5D0u, 0x2609A8u, 0x2609B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609B0u;
label_2609b0:
    // 0x2609b0: 0xc312b60  jal         func_C4AD80
    ctx->pc = 0x2609B0u;
    SET_GPR_U32(ctx, 31, 0x2609B8u);
    ctx->pc = 0x2609B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609B0u;
    // 0x2609b4: 0x82040001  lb          $a0, 0x1($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC4AD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4AD80u, 0x2609B0u, 0x2609B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609B8u;
label_2609b8:
    // 0x2609b8: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x2609B8u;
    SET_GPR_U32(ctx, 31, 0x2609C0u);
    ctx->pc = 0x2609BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609B8u;
    // 0x2609bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x2609B8u, 0x2609C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609C0u;
label_2609c0:
    // 0x2609c0: 0xc06cc38  jal         func_1B30E0
    ctx->pc = 0x2609C0u;
    SET_GPR_U32(ctx, 31, 0x2609C8u);
    ctx->pc = 0x1B30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30E0u, 0x2609C0u, 0x2609C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609C8u;
label_2609c8:
    // 0x2609c8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2609C8u;
    {
        const bool branch_taken_0x2609c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2609CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609C8u;
        // 0x2609cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2609c8) {
            ctx->pc = 0x260AB8u;
            goto label_260ab8;
        }
    }
    ctx->pc = 0x2609D0u;
label_2609d0:
    // 0x2609d0: 0xc312d5c  jal         func_C4B570
    ctx->pc = 0x2609D0u;
    SET_GPR_U32(ctx, 31, 0x2609D8u);
    ctx->pc = 0xC4B570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4B570u, 0x2609D0u, 0x2609D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609D8u;
label_2609d8:
    // 0x2609d8: 0xc312d60  jal         func_C4B580
    ctx->pc = 0x2609D8u;
    SET_GPR_U32(ctx, 31, 0x2609E0u);
    ctx->pc = 0x2609DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609D8u;
    // 0x2609dc: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC4B580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4B580u, 0x2609D8u, 0x2609E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609E0u;
label_2609e0:
    // 0x2609e0: 0xc30e4f8  jal         func_C393E0
    ctx->pc = 0x2609E0u;
    SET_GPR_U32(ctx, 31, 0x2609E8u);
    ctx->pc = 0x2609E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609E0u;
    // 0x2609e4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC393E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC393E0u, 0x2609E0u, 0x2609E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609E8u;
label_2609e8:
    // 0x2609e8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2609e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2609ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2609ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2609f0: 0x80431220  lb          $v1, 0x1220($v0)
    ctx->pc = 0x2609f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x391220u));
    // 0x2609f4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2609f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2609f8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2609F8u;
    {
        const bool branch_taken_0x2609f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2609f8) {
            ctx->pc = 0x260A48u;
            goto label_260a48;
        }
    }
    ctx->pc = 0x260A00u;
    // 0x260a00: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x260a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x260a04: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x260A04u;
    {
        const bool branch_taken_0x260a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x260a04) {
            ctx->pc = 0x260A14u;
            goto label_260a14;
        }
    }
    ctx->pc = 0x260A0Cu;
    // 0x260a0c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x260A0Cu;
    {
        const bool branch_taken_0x260a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A0Cu;
        // 0x260a10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a0c) {
            ctx->pc = 0x260A98u;
            goto label_260a98;
        }
    }
    ctx->pc = 0x260A14u;
label_260a14:
    // 0x260a14: 0xc2bd880  jal         func_AF6200
    ctx->pc = 0x260A14u;
    SET_GPR_U32(ctx, 31, 0x260A1Cu);
    ctx->pc = 0xAF6200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6200u, 0x260A14u, 0x260A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A1Cu;
label_260a1c:
    // 0x260a1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260a20: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x260A20u;
    {
        const bool branch_taken_0x260a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x260a20) {
            ctx->pc = 0x260A94u;
            goto label_260a94;
        }
    }
    ctx->pc = 0x260A28u;
    // 0x260a28: 0xc0ae468  jal         func_2B91A0
    ctx->pc = 0x260A28u;
    SET_GPR_U32(ctx, 31, 0x260A30u);
    ctx->pc = 0x2B91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91A0u, 0x260A28u, 0x260A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A30u;
label_260a30:
    // 0x260a30: 0xc2007f4  jal         func_801FD0
    ctx->pc = 0x260A30u;
    SET_GPR_U32(ctx, 31, 0x260A38u);
    ctx->pc = 0x801FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801FD0u, 0x260A30u, 0x260A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A38u;
label_260a38:
    // 0x260a38: 0xc0ae46c  jal         func_2B91B0
    ctx->pc = 0x260A38u;
    SET_GPR_U32(ctx, 31, 0x260A40u);
    ctx->pc = 0x2B91B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B91B0u, 0x260A38u, 0x260A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A40u;
label_260a40:
    // 0x260a40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x260A40u;
    {
        const bool branch_taken_0x260a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260a40) {
            ctx->pc = 0x260A94u;
            goto label_260a94;
        }
    }
    ctx->pc = 0x260A48u;
label_260a48:
    // 0x260a48: 0xc096298  jal         func_258A60
    ctx->pc = 0x260A48u;
    SET_GPR_U32(ctx, 31, 0x260A50u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x260A48u, 0x260A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A50u;
label_260a50:
    // 0x260a50: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x260a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260a54: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x260A54u;
    {
        const bool branch_taken_0x260a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260a54) {
            ctx->pc = 0x260A80u;
            goto label_260a80;
        }
    }
    ctx->pc = 0x260A5Cu;
    // 0x260a5c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x260a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x260a60: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x260A60u;
    {
        const bool branch_taken_0x260a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260a60) {
            ctx->pc = 0x260A70u;
            goto label_260a70;
        }
    }
    ctx->pc = 0x260A68u;
    // 0x260a68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260A68u;
    {
        const bool branch_taken_0x260a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A68u;
        // 0x260a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a68) {
            ctx->pc = 0x260A8Cu;
            goto label_260a8c;
        }
    }
    ctx->pc = 0x260A70u;
label_260a70:
    // 0x260a70: 0xc32a45c  jal         func_CA9170
    ctx->pc = 0x260A70u;
    SET_GPR_U32(ctx, 31, 0x260A78u);
    ctx->pc = 0xCA9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9170u, 0x260A70u, 0x260A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A78u;
label_260a78:
    // 0x260a78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260A78u;
    {
        const bool branch_taken_0x260a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A78u;
        // 0x260a7c: 0x2444002c  addiu       $a0, $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a78) {
            ctx->pc = 0x260A8Cu;
            goto label_260a8c;
        }
    }
    ctx->pc = 0x260A80u;
label_260a80:
    // 0x260a80: 0xc331928  jal         func_CC64A0
    ctx->pc = 0x260A80u;
    SET_GPR_U32(ctx, 31, 0x260A88u);
    ctx->pc = 0xCC64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC64A0u, 0x260A80u, 0x260A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A88u;
label_260a88:
    // 0x260a88: 0x244400a8  addiu       $a0, $v0, 0xA8
    ctx->pc = 0x260a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
label_260a8c:
    // 0x260a8c: 0xc1f8fd0  jal         func_7E3F40
    ctx->pc = 0x260A8Cu;
    SET_GPR_U32(ctx, 31, 0x260A94u);
    ctx->pc = 0x7E3F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3F40u, 0x260A8Cu, 0x260A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A94u;
label_260a94:
    // 0x260a94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260a98:
    // 0x260a98: 0xc2bccfc  jal         func_AF33F0
    ctx->pc = 0x260A98u;
    SET_GPR_U32(ctx, 31, 0x260AA0u);
    ctx->pc = 0xAF33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF33F0u, 0x260A98u, 0x260AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260AA0u;
label_260aa0:
    // 0x260aa0: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x260AA0u;
    {
        const bool branch_taken_0x260aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260aa0) {
            ctx->pc = 0x260890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260890;
        }
    }
    ctx->pc = 0x260AA8u;
label_260aa8:
    // 0x260aa8: 0xc23a180  jal         func_8E8600
    ctx->pc = 0x260AA8u;
    SET_GPR_U32(ctx, 31, 0x260AB0u);
    ctx->pc = 0x8E8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E8600u, 0x260AA8u, 0x260AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260AB0u;
label_260ab0:
    // 0x260ab0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x260AB0u;
    {
        const bool branch_taken_0x260ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260ab0) {
            ctx->pc = 0x2609B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2609b8;
        }
    }
    ctx->pc = 0x260AB8u;
label_260ab8:
    // 0x260ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260abc: 0x3e00008  jr          $ra
    ctx->pc = 0x260ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260ABCu;
        // 0x260ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260AC4u;
    // 0x260ac4: 0x0  nop
    ctx->pc = 0x260ac4u;
    // NOP
    // 0x260ac8: 0x0  nop
    ctx->pc = 0x260ac8u;
    // NOP
    // 0x260acc: 0x0  nop
    ctx->pc = 0x260accu;
    // NOP
    ctx->pc = 0x260ad0u;
}
