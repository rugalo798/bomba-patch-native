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

// Function: sub_0034AA90
// Address: 0x34aa90 - 0x34abf0
void sub_0034AA90_0x34aa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034AA90_0x34aa90");
#endif

    switch (ctx->pc) {
        case 0x34ab04u: goto label_34ab04;
        case 0x34ab10u: goto label_34ab10;
        case 0x34ab1cu: goto label_34ab1c;
        case 0x34ab2cu: goto label_34ab2c;
        case 0x34ab44u: goto label_34ab44;
        case 0x34ab50u: goto label_34ab50;
        case 0x34ab64u: goto label_34ab64;
        case 0x34ab8cu: goto label_34ab8c;
        case 0x34ab9cu: goto label_34ab9c;
        case 0x34abb0u: goto label_34abb0;
        case 0x34abbcu: goto label_34abbc;
        case 0x34abc4u: goto label_34abc4;
        case 0x34abccu: goto label_34abcc;
        case 0x34abd4u: goto label_34abd4;
        default: break;
    }

    ctx->pc = 0x34aa90u;

    // 0x34aa90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34aa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34aa94: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x34aa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x34aa98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34aa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34aa9c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x34aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x34aaa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34aaa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34aaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34aaa8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34aaa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aaac: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x34AAACu;
    {
        const bool branch_taken_0x34aaac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAACu;
        // 0x34aab0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aaac) {
            ctx->pc = 0x34AB1Cu;
            goto label_34ab1c;
        }
    }
    ctx->pc = 0x34AAB4u;
    // 0x34aab4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x34aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x34aab8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x34AAB8u;
    {
        const bool branch_taken_0x34aab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aab8) {
            ctx->pc = 0x34AB1Cu;
            goto label_34ab1c;
        }
    }
    ctx->pc = 0x34AAC0u;
    // 0x34aac0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x34aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x34aac4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x34AAC4u;
    {
        const bool branch_taken_0x34aac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aac4) {
            ctx->pc = 0x34AB10u;
            goto label_34ab10;
        }
    }
    ctx->pc = 0x34AACCu;
    // 0x34aacc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x34aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x34aad0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x34AAD0u;
    {
        const bool branch_taken_0x34aad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aad0) {
            ctx->pc = 0x34AB10u;
            goto label_34ab10;
        }
    }
    ctx->pc = 0x34AAD8u;
    // 0x34aad8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x34aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34aadc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34AADCu;
    {
        const bool branch_taken_0x34aadc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aadc) {
            ctx->pc = 0x34AB04u;
            goto label_34ab04;
        }
    }
    ctx->pc = 0x34AAE4u;
    // 0x34aae4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x34aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34aae8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34AAE8u;
    {
        const bool branch_taken_0x34aae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aae8) {
            ctx->pc = 0x34AB04u;
            goto label_34ab04;
        }
    }
    ctx->pc = 0x34AAF0u;
    // 0x34aaf0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x34aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x34aaf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34AAF4u;
    {
        const bool branch_taken_0x34aaf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34aaf4) {
            ctx->pc = 0x34AB04u;
            goto label_34ab04;
        }
    }
    ctx->pc = 0x34AAFCu;
    // 0x34aafc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x34AAFCu;
    {
        const bool branch_taken_0x34aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAFCu;
        // 0x34ab00: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aafc) {
            ctx->pc = 0x34AB44u;
            goto label_34ab44;
        }
    }
    ctx->pc = 0x34AB04u;
label_34ab04:
    // 0x34ab04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ab08: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x34AB08u;
    {
        const bool branch_taken_0x34ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB08u;
        // 0x34ab0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ab08) {
            ctx->pc = 0x34ABB0u;
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34AB10u;
label_34ab10:
    // 0x34ab10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34ab14: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x34AB14u;
    {
        const bool branch_taken_0x34ab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB14u;
        // 0x34ab18: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ab14) {
            ctx->pc = 0x34ABB0u;
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34AB1Cu;
label_34ab1c:
    // 0x34ab1c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34ab1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34ab20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ab24: 0xc308358  jal         func_C20D60
    ctx->pc = 0x34AB24u;
    SET_GPR_U32(ctx, 31, 0x34AB2Cu);
    ctx->pc = 0x34AB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB24u;
    // 0x34ab28: 0x24a52b30  addiu       $a1, $a1, 0x2B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11056));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20D60u, 0x34AB24u, 0x34AB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB2Cu;
label_34ab2c:
    // 0x34ab2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34ab30: 0x50430022  beql        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x34AB30u;
    {
        const bool branch_taken_0x34ab30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ab30) {
            ctx->pc = 0x34AB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AB30u;
            // 0x34ab34: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ABBCu;
            goto label_34abbc;
        }
    }
    ctx->pc = 0x34AB38u;
    // 0x34ab38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34ab3c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x34AB3Cu;
    {
        const bool branch_taken_0x34ab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB3Cu;
        // 0x34ab40: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ab3c) {
            ctx->pc = 0x34ABB0u;
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34AB44u;
label_34ab44:
    // 0x34ab44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ab48: 0xc308358  jal         func_C20D60
    ctx->pc = 0x34AB48u;
    SET_GPR_U32(ctx, 31, 0x34AB50u);
    ctx->pc = 0x34AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB48u;
    // 0x34ab4c: 0x24a52ae0  addiu       $a1, $a1, 0x2AE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10976));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20D60u, 0x34AB48u, 0x34AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB50u;
label_34ab50:
    // 0x34ab50: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34ab54: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x34AB54u;
    {
        const bool branch_taken_0x34ab54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ab54) {
            ctx->pc = 0x34AB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AB54u;
            // 0x34ab58: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ABCCu;
            goto label_34abcc;
        }
    }
    ctx->pc = 0x34AB5Cu;
    // 0x34ab5c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x34AB5Cu;
    SET_GPR_U32(ctx, 31, 0x34AB64u);
    ctx->pc = 0x34AB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB5Cu;
    // 0x34ab60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x34AB5Cu, 0x34AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB64u;
label_34ab64:
    // 0x34ab64: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x34ab64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x34ab68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34ab6c: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x34ab6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x34ab70: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x34AB70u;
    {
        const bool branch_taken_0x34ab70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ab70) {
            ctx->pc = 0x34AB8Cu;
            goto label_34ab8c;
        }
    }
    ctx->pc = 0x34AB78u;
    // 0x34ab78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ab7c: 0x5082000c  beql        $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x34AB7Cu;
    {
        const bool branch_taken_0x34ab7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ab7c) {
            ctx->pc = 0x34AB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AB7Cu;
            // 0x34ab80: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ABB0u;
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34AB84u;
    // 0x34ab84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x34AB84u;
    {
        const bool branch_taken_0x34ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB84u;
        // 0x34ab88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ab84) {
            ctx->pc = 0x34ABB4u;
            goto label_34abb4;
        }
    }
    ctx->pc = 0x34AB8Cu;
label_34ab8c:
    // 0x34ab8c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34ab8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34ab90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ab94: 0xc308358  jal         func_C20D60
    ctx->pc = 0x34AB94u;
    SET_GPR_U32(ctx, 31, 0x34AB9Cu);
    ctx->pc = 0x34AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB94u;
    // 0x34ab98: 0x24a52b30  addiu       $a1, $a1, 0x2B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11056));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20D60u, 0x34AB94u, 0x34AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB9Cu;
label_34ab9c:
    // 0x34ab9c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34aba0: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34ABA0u;
    {
        const bool branch_taken_0x34aba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34aba0) {
            ctx->pc = 0x34ABA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34ABA0u;
            // 0x34aba4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ABC4u;
            goto label_34abc4;
        }
    }
    ctx->pc = 0x34ABA8u;
    // 0x34aba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34abac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x34abacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_34abb0:
    // 0x34abb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34abb4:
    // 0x34abb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34ABB4u;
    {
        const bool branch_taken_0x34abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABB4u;
        // 0x34abb8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34abb4) {
            ctx->pc = 0x34ABD4u;
            goto label_34abd4;
        }
    }
    ctx->pc = 0x34ABBCu;
label_34abbc:
    // 0x34abbc: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x34ABBCu;
    {
        const bool branch_taken_0x34abbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABBCu;
        // 0x34abc0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34abbc) {
            ctx->pc = 0x34ABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34ABC4u;
label_34abc4:
    // 0x34abc4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x34ABC4u;
    {
        const bool branch_taken_0x34abc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABC4u;
        // 0x34abc8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34abc4) {
            ctx->pc = 0x34ABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34ABCCu;
label_34abcc:
    // 0x34abcc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x34ABCCu;
    {
        const bool branch_taken_0x34abcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABCCu;
        // 0x34abd0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34abcc) {
            ctx->pc = 0x34ABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34abb0;
        }
    }
    ctx->pc = 0x34ABD4u;
label_34abd4:
    // 0x34abd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34abd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34abd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34abd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34abdc: 0x3e00008  jr          $ra
    ctx->pc = 0x34ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABDCu;
        // 0x34abe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34ABE4u;
    // 0x34abe4: 0x0  nop
    ctx->pc = 0x34abe4u;
    // NOP
    // 0x34abe8: 0x0  nop
    ctx->pc = 0x34abe8u;
    // NOP
    // 0x34abec: 0x0  nop
    ctx->pc = 0x34abecu;
    // NOP
    ctx->pc = 0x34abf0u;
}
