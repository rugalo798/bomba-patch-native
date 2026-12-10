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

// Function: sub_002E80E0
// Address: 0x2e80e0 - 0x2e8280
void sub_002E80E0_0x2e80e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E80E0_0x2e80e0");
#endif

    switch (ctx->pc) {
        case 0x2e8108u: goto label_2e8108;
        case 0x2e8124u: goto label_2e8124;
        case 0x2e813cu: goto label_2e813c;
        case 0x2e8168u: goto label_2e8168;
        case 0x2e8178u: goto label_2e8178;
        case 0x2e8180u: goto label_2e8180;
        case 0x2e81a4u: goto label_2e81a4;
        case 0x2e81bcu: goto label_2e81bc;
        case 0x2e81f8u: goto label_2e81f8;
        case 0x2e8200u: goto label_2e8200;
        case 0x2e8218u: goto label_2e8218;
        case 0x2e8220u: goto label_2e8220;
        case 0x2e823cu: goto label_2e823c;
        case 0x2e8260u: goto label_2e8260;
        case 0x2e8268u: goto label_2e8268;
        default: break;
    }

    ctx->pc = 0x2e80e0u;

    // 0x2e80e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e80e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e80e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e80e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e80e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e80e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e80ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e80ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e80f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e80f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e80f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e80f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e80f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e80f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e80fc: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e80fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8100: 0xc0b9fc8  jal         func_2E7F20
    ctx->pc = 0x2E8100u;
    SET_GPR_U32(ctx, 31, 0x2E8108u);
    ctx->pc = 0x2E8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8100u;
    // 0x2e8104: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E7F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7F20u, 0x2E8100u, 0x2E8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8108u;
label_2e8108:
    // 0x2e8108: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e8108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e810c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e810cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8110: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8114: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8114u;
    {
        const bool branch_taken_0x2e8114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8114) {
            ctx->pc = 0x2E8124u;
            goto label_2e8124;
        }
    }
    ctx->pc = 0x2E811Cu;
    // 0x2e811c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2E811Cu;
    {
        const bool branch_taken_0x2e811c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E811Cu;
        // 0x2e8120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e811c) {
            ctx->pc = 0x2E8268u;
            goto label_2e8268;
        }
    }
    ctx->pc = 0x2E8124u;
label_2e8124:
    // 0x2e8124: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e812c: 0x24426f80  addiu       $v0, $v0, 0x6F80
    ctx->pc = 0x2e812cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28544));
    // 0x2e8130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8134: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8134u;
    SET_GPR_U32(ctx, 31, 0x2E813Cu);
    ctx->pc = 0x2E8138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8134u;
    // 0x2e8138: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8134u, 0x2E813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E813Cu;
label_2e813c:
    // 0x2e813c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8140: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8144: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e8144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e8148: 0x24426f80  addiu       $v0, $v0, 0x6F80
    ctx->pc = 0x2e8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28544));
    // 0x2e814c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8150: 0x24a57ff0  addiu       $a1, $a1, 0x7FF0
    ctx->pc = 0x2e8150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32752));
    // 0x2e8154: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e815c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e815cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e8160: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8160u;
    SET_GPR_U32(ctx, 31, 0x2E8168u);
    ctx->pc = 0x2E8164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8160u;
    // 0x2e8164: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8160u, 0x2E8168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8168u;
label_2e8168:
    // 0x2e8168: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x2e8168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2e816c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e8170: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8170u;
    {
        const bool branch_taken_0x2e8170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8170) {
            ctx->pc = 0x2E8180u;
            goto label_2e8180;
        }
    }
    ctx->pc = 0x2E8178u;
label_2e8178:
    // 0x2e8178: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2E8178u;
    {
        const bool branch_taken_0x2e8178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8178u;
        // 0x2e817c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8178) {
            ctx->pc = 0x2E8268u;
            goto label_2e8268;
        }
    }
    ctx->pc = 0x2E8180u;
label_2e8180:
    // 0x2e8180: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2e8180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2e8184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e8184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8188: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2e8188u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2e818c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e818cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8190: 0x84520008  lh          $s2, 0x8($v0)
    ctx->pc = 0x2e8190u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2e8194: 0x845002fc  lh          $s0, 0x2FC($v0)
    ctx->pc = 0x2e8194u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 764)));
    // 0x2e8198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e8198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e819c: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x2E819Cu;
    SET_GPR_U32(ctx, 31, 0x2E81A4u);
    ctx->pc = 0x2E81A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E819Cu;
    // 0x2e81a0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x2E819Cu, 0x2E81A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E81A4u;
label_2e81a4:
    // 0x2e81a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e81a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e81a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2e81a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e81ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e81acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e81b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e81b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e81b4: 0xc0a1aa0  jal         func_286A80
    ctx->pc = 0x2E81B4u;
    SET_GPR_U32(ctx, 31, 0x2E81BCu);
    ctx->pc = 0x2E81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E81B4u;
    // 0x2e81b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286A80u, 0x2E81B4u, 0x2E81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E81BCu;
label_2e81bc:
    // 0x2e81bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e81bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e81c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2e81c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e81c4: 0x9065192c  lbu         $a1, 0x192C($v1)
    ctx->pc = 0x2e81c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x2e81c8: 0x10a40015  beq         $a1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E81C8u;
    {
        const bool branch_taken_0x2e81c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e81c8) {
            ctx->pc = 0x2E8220u;
            goto label_2e8220;
        }
    }
    ctx->pc = 0x2E81D0u;
    // 0x2e81d0: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E81D0u;
    {
        const bool branch_taken_0x2e81d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e81d0) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E81D8u;
    // 0x2e81d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e81d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e81dc: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E81DCu;
    {
        const bool branch_taken_0x2e81dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e81dc) {
            ctx->pc = 0x2E8200u;
            goto label_2e8200;
        }
    }
    ctx->pc = 0x2E81E4u;
    // 0x2e81e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e81e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e81e8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E81E8u;
    {
        const bool branch_taken_0x2e81e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e81e8) {
            ctx->pc = 0x2E81F8u;
            goto label_2e81f8;
        }
    }
    ctx->pc = 0x2E81F0u;
    // 0x2e81f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E81F0u;
    {
        const bool branch_taken_0x2e81f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e81f0) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E81F8u;
label_2e81f8:
    // 0x2e81f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E81F8u;
    {
        const bool branch_taken_0x2e81f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81F8u;
        // 0x2e81fc: 0x50880b  movn        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e81f8) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E8200u;
label_2e8200:
    // 0x2e8200: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E8200u;
    {
        const bool branch_taken_0x2e8200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8200) {
            ctx->pc = 0x2E8218u;
            goto label_2e8218;
        }
    }
    ctx->pc = 0x2E8208u;
    // 0x2e8208: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8208u;
    {
        const bool branch_taken_0x2e8208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8208) {
            ctx->pc = 0x2E8218u;
            goto label_2e8218;
        }
    }
    ctx->pc = 0x2E8210u;
    // 0x2e8210: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8210u;
    {
        const bool branch_taken_0x2e8210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8210) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E8218u;
label_2e8218:
    // 0x2e8218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8218u;
    {
        const bool branch_taken_0x2e8218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8218u;
        // 0x2e821c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8218) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E8220u;
label_2e8220:
    // 0x2e8220: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8220u;
    {
        const bool branch_taken_0x2e8220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8220) {
            ctx->pc = 0x2E822Cu;
            goto label_2e822c;
        }
    }
    ctx->pc = 0x2E8228u;
    // 0x2e8228: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e8228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e822c:
    // 0x2e822c: 0x1220ffd2  beqz        $s1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2E822Cu;
    {
        const bool branch_taken_0x2e822c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e822c) {
            ctx->pc = 0x2E8178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8178;
        }
    }
    ctx->pc = 0x2E8234u;
    // 0x2e8234: 0xc08c424  jal         func_231090
    ctx->pc = 0x2E8234u;
    SET_GPR_U32(ctx, 31, 0x2E823Cu);
    ctx->pc = 0x231090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231090u, 0x2E8234u, 0x2E823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E823Cu;
label_2e823c:
    // 0x2e823c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e823cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e8240: 0x1840ffcd  blez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2E8240u;
    {
        const bool branch_taken_0x2e8240 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e8240) {
            ctx->pc = 0x2E8178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8178;
        }
    }
    ctx->pc = 0x2E8248u;
    // 0x2e8248: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e8248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e824c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2e824cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2e8250: 0x24847650  addiu       $a0, $a0, 0x7650
    ctx->pc = 0x2e8250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30288));
    // 0x2e8254: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2e8254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2e8258: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E8258u;
    SET_GPR_U32(ctx, 31, 0x2E8260u);
    ctx->pc = 0x2E825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8258u;
    // 0x2e825c: 0x24c66130  addiu       $a2, $a2, 0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E8258u, 0x2E8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8260u;
label_2e8260:
    // 0x2e8260: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x2E8260u;
    {
        const bool branch_taken_0x2e8260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8260) {
            ctx->pc = 0x2E8178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8178;
        }
    }
    ctx->pc = 0x2E8268u;
label_2e8268:
    // 0x2e8268: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e8268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e826c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e826cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e8270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8278: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8278u;
        // 0x2e827c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8280u;
}
