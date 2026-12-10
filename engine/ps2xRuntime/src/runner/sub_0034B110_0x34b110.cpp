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

// Function: sub_0034B110
// Address: 0x34b110 - 0x34b390
void sub_0034B110_0x34b110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034B110_0x34b110");
#endif

    switch (ctx->pc) {
        case 0x34b184u: goto label_34b184;
        case 0x34b18cu: goto label_34b18c;
        case 0x34b19cu: goto label_34b19c;
        case 0x34b1ccu: goto label_34b1cc;
        case 0x34b1dcu: goto label_34b1dc;
        case 0x34b1f0u: goto label_34b1f0;
        case 0x34b214u: goto label_34b214;
        case 0x34b228u: goto label_34b228;
        case 0x34b258u: goto label_34b258;
        case 0x34b268u: goto label_34b268;
        case 0x34b274u: goto label_34b274;
        case 0x34b290u: goto label_34b290;
        case 0x34b29cu: goto label_34b29c;
        case 0x34b340u: goto label_34b340;
        case 0x34b348u: goto label_34b348;
        case 0x34b358u: goto label_34b358;
        case 0x34b364u: goto label_34b364;
        default: break;
    }

    ctx->pc = 0x34b110u;

    // 0x34b110: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34b110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x34b114: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34b114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34b118: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x34b118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x34b11c: 0x2442fd27  addiu       $v0, $v0, -0x2D9
    ctx->pc = 0x34b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966567));
    // 0x34b120: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x34b124: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34b124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34b128: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x34b128u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b12c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34b12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34b130: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x34b130u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b134: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34b134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34b138: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34b138u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b13c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34b140: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x34b140u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b144: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34b148: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34b148u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b14c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x34b14cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34b154: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x34b154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x34b158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34b15c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x34b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x34b160: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34b160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34b164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34b168: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34b168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34b16c: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x34b16cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34b170: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34b170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x34b174: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b178: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x34B178u;
    {
        const bool branch_taken_0x34b178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B178u;
        // 0x34b17c: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b178) {
            ctx->pc = 0x34B340u;
            goto label_34b340;
        }
    }
    ctx->pc = 0x34B180u;
    // 0x34b180: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_34b184:
    // 0x34b184: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x34b184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x34b188: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b188u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b18c:
    // 0x34b18c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34b18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34b190: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34b190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b194: 0xc308358  jal         func_C20D60
    ctx->pc = 0x34B194u;
    SET_GPR_U32(ctx, 31, 0x34B19Cu);
    ctx->pc = 0x34B198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B194u;
    // 0x34b198: 0x24a52ae0  addiu       $a1, $a1, 0x2AE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10976));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20D60u, 0x34B194u, 0x34B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B19Cu;
label_34b19c:
    // 0x34b19c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b1a0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B1A0u;
    {
        const bool branch_taken_0x34b1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b1a0) {
            ctx->pc = 0x34B1B4u;
            goto label_34b1b4;
        }
    }
    ctx->pc = 0x34B1A8u;
    // 0x34b1a8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b1ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x34b1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x34b1b0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b1b4:
    // 0x34b1b4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34b1b8: 0x2442fd21  addiu       $v0, $v0, -0x2DF
    ctx->pc = 0x34b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966561));
    // 0x34b1bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x34b1c0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b1c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b1c4: 0x54400064  bnel        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x34B1C4u;
    {
        const bool branch_taken_0x34b1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b1c4) {
            ctx->pc = 0x34B1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B1C4u;
            // 0x34b1c8: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B358u;
            goto label_34b358;
        }
    }
    ctx->pc = 0x34B1CCu;
label_34b1cc:
    // 0x34b1cc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34b1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34b1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34b1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b1d4: 0xc308358  jal         func_C20D60
    ctx->pc = 0x34B1D4u;
    SET_GPR_U32(ctx, 31, 0x34B1DCu);
    ctx->pc = 0x34B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1D4u;
    // 0x34b1d8: 0x24a52ae0  addiu       $a1, $a1, 0x2AE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10976));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20D60u, 0x34B1D4u, 0x34B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1DCu;
label_34b1dc:
    // 0x34b1dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34b1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b1e0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x34B1E0u;
    {
        const bool branch_taken_0x34b1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b1e0) {
            ctx->pc = 0x34B20Cu;
            goto label_34b20c;
        }
    }
    ctx->pc = 0x34B1E8u;
    // 0x34b1e8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x34B1E8u;
    SET_GPR_U32(ctx, 31, 0x34B1F0u);
    ctx->pc = 0x34B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1E8u;
    // 0x34b1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x34B1E8u, 0x34B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1F0u;
label_34b1f0:
    // 0x34b1f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34b1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34b1f4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x34b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34b1f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B1F8u;
    {
        const bool branch_taken_0x34b1f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b1f8) {
            ctx->pc = 0x34B20Cu;
            goto label_34b20c;
        }
    }
    ctx->pc = 0x34B200u;
    // 0x34b200: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b204: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x34b204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x34b208: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b208u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b20c:
    // 0x34b20c: 0xc308548  jal         func_C21520
    ctx->pc = 0x34B20Cu;
    SET_GPR_U32(ctx, 31, 0x34B214u);
    ctx->pc = 0x34B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B20Cu;
    // 0x34b210: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34B20Cu, 0x34B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B214u;
label_34b214:
    // 0x34b214: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34b214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b218: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34B218u;
    {
        const bool branch_taken_0x34b218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b218) {
            ctx->pc = 0x34B23Cu;
            goto label_34b23c;
        }
    }
    ctx->pc = 0x34B220u;
    // 0x34b220: 0xc0ac9a4  jal         func_2B2690
    ctx->pc = 0x34B220u;
    SET_GPR_U32(ctx, 31, 0x34B228u);
    ctx->pc = 0x34B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B220u;
    // 0x34b224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2690u, 0x34B220u, 0x34B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B228u;
label_34b228:
    // 0x34b228: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B228u;
    {
        const bool branch_taken_0x34b228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b228) {
            ctx->pc = 0x34B23Cu;
            goto label_34b23c;
        }
    }
    ctx->pc = 0x34B230u;
    // 0x34b230: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b234: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x34b234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x34b238: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b238u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b23c:
    // 0x34b23c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34b23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b240: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34b240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b244: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x34b244u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b248: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x34b248u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b24c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b250: 0xc0d2b44  jal         func_34AD10
    ctx->pc = 0x34B250u;
    SET_GPR_U32(ctx, 31, 0x34B258u);
    ctx->pc = 0x34B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B250u;
    // 0x34b254: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34AD10u, 0x34B250u, 0x34B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B258u;
label_34b258:
    // 0x34b258: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34b258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34b25c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34b25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b260: 0xc3083e0  jal         func_C20F80
    ctx->pc = 0x34B260u;
    SET_GPR_U32(ctx, 31, 0x34B268u);
    ctx->pc = 0x34B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B260u;
    // 0x34b264: 0x24a5af40  addiu       $a1, $a1, -0x50C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946624));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC20F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC20F80u, 0x34B260u, 0x34B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B268u;
label_34b268:
    // 0x34b268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34b268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b26c: 0xc308548  jal         func_C21520
    ctx->pc = 0x34B26Cu;
    SET_GPR_U32(ctx, 31, 0x34B274u);
    ctx->pc = 0x34B270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B26Cu;
    // 0x34b270: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34B26Cu, 0x34B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B274u;
label_34b274:
    // 0x34b274: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34b274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34b278: 0x1243000f  beq         $s2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x34B278u;
    {
        const bool branch_taken_0x34b278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b278) {
            ctx->pc = 0x34B2B8u;
            goto label_34b2b8;
        }
    }
    ctx->pc = 0x34B280u;
    // 0x34b280: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x34B280u;
    {
        const bool branch_taken_0x34b280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34b280) {
            ctx->pc = 0x34B2B8u;
            goto label_34b2b8;
        }
    }
    ctx->pc = 0x34B288u;
    // 0x34b288: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x34B288u;
    SET_GPR_U32(ctx, 31, 0x34B290u);
    ctx->pc = 0x34B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B288u;
    // 0x34b28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x34B288u, 0x34B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B290u;
label_34b290:
    // 0x34b290: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34b290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b294: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x34B294u;
    SET_GPR_U32(ctx, 31, 0x34B29Cu);
    ctx->pc = 0x34B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B294u;
    // 0x34b298: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x34B294u, 0x34B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B29Cu;
label_34b29c:
    // 0x34b29c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34b29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34b2a0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x34b2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x34b2a4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B2A4u;
    {
        const bool branch_taken_0x34b2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34b2a4) {
            ctx->pc = 0x34B2B8u;
            goto label_34b2b8;
        }
    }
    ctx->pc = 0x34B2ACu;
    // 0x34b2ac: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b2b0: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x34b2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x34b2b4: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b2b8:
    // 0x34b2b8: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x34b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x34b2bc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34b2c0: 0x2463fd43  addiu       $v1, $v1, -0x2BD
    ctx->pc = 0x34b2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966595));
    // 0x34b2c4: 0x2442fd42  addiu       $v0, $v0, -0x2BE
    ctx->pc = 0x34b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966594));
    // 0x34b2c8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x34b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x34b2cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34b2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x34b2d0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x34b2d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34b2d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34b2d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34b2d8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x34b2d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x34b2dc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x34b2dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x34b2e0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x34b2e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x34b2e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x34b2e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x34b2e8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x34b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x34b2ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34B2ECu;
    {
        const bool branch_taken_0x34b2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b2ec) {
            ctx->pc = 0x34B308u;
            goto label_34b308;
        }
    }
    ctx->pc = 0x34B2F4u;
    // 0x34b2f4: 0x14850004  bne         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34B2F4u;
    {
        const bool branch_taken_0x34b2f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x34b2f4) {
            ctx->pc = 0x34B308u;
            goto label_34b308;
        }
    }
    ctx->pc = 0x34B2FCu;
    // 0x34b2fc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x34b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b300: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x34b300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x34b304: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b304u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b308:
    // 0x34b308: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x34b308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34b30c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x34b30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x34b310: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34B310u;
    {
        const bool branch_taken_0x34b310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b310) {
            ctx->pc = 0x34B338u;
            goto label_34b338;
        }
    }
    ctx->pc = 0x34B318u;
    // 0x34b318: 0x86220014  lh          $v0, 0x14($s1)
    ctx->pc = 0x34b318u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x34b31c: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34B31Cu;
    {
        const bool branch_taken_0x34b31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x34b31c) {
            ctx->pc = 0x34B338u;
            goto label_34b338;
        }
    }
    ctx->pc = 0x34B324u;
    // 0x34b324: 0x86220016  lh          $v0, 0x16($s1)
    ctx->pc = 0x34b324u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x34b328: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34B328u;
    {
        const bool branch_taken_0x34b328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x34b328) {
            ctx->pc = 0x34B338u;
            goto label_34b338;
        }
    }
    ctx->pc = 0x34B330u;
    // 0x34b330: 0x34620200  ori         $v0, $v1, 0x200
    ctx->pc = 0x34b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x34b334: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x34b334u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_34b338:
    // 0x34b338: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x34B338u;
    {
        const bool branch_taken_0x34b338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B338u;
        // 0x34b33c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b338) {
            ctx->pc = 0x34B364u;
            goto label_34b364;
        }
    }
    ctx->pc = 0x34B340u;
label_34b340:
    // 0x34b340: 0xc2e4e34  jal         func_B938D0
    ctx->pc = 0x34B340u;
    SET_GPR_U32(ctx, 31, 0x34B348u);
    ctx->pc = 0x34B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B340u;
    // 0x34b344: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB938D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB938D0u, 0x34B340u, 0x34B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B348u;
label_34b348:
    // 0x34b348: 0x1040ff90  beqz        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x34B348u;
    {
        const bool branch_taken_0x34b348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b348) {
            ctx->pc = 0x34B18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b18c;
        }
    }
    ctx->pc = 0x34B350u;
    // 0x34b350: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x34B350u;
    {
        const bool branch_taken_0x34b350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B350u;
        // 0x34b354: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b350) {
            ctx->pc = 0x34B184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b184;
        }
    }
    ctx->pc = 0x34B358u;
label_34b358:
    // 0x34b358: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x34b358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x34b35c: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x34B35Cu;
    {
        const bool branch_taken_0x34b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B35Cu;
        // 0x34b360: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b35c) {
            ctx->pc = 0x34B1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34b1cc;
        }
    }
    ctx->pc = 0x34B364u;
label_34b364:
    // 0x34b364: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x34b364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34b368: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x34b368u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34b36c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34b36cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34b370: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34b370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34b374: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34b374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34b378: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34b37c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34b37cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34b380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34b380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34b384: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34b384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34b388: 0x3e00008  jr          $ra
    ctx->pc = 0x34B388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B388u;
        // 0x34b38c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B390u;
}
