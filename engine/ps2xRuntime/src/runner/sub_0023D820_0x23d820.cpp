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

// Function: sub_0023D820
// Address: 0x23d820 - 0x23e3d0
void sub_0023D820_0x23d820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D820_0x23d820");
#endif

    switch (ctx->pc) {
        case 0x23d8e0u: goto label_23d8e0;
        case 0x23d8e8u: goto label_23d8e8;
        case 0x23d8f8u: goto label_23d8f8;
        case 0x23d950u: goto label_23d950;
        case 0x23d95cu: goto label_23d95c;
        case 0x23d968u: goto label_23d968;
        case 0x23d974u: goto label_23d974;
        case 0x23d984u: goto label_23d984;
        case 0x23d9a0u: goto label_23d9a0;
        case 0x23d9b4u: goto label_23d9b4;
        case 0x23d9bcu: goto label_23d9bc;
        case 0x23d9c4u: goto label_23d9c4;
        case 0x23d9fcu: goto label_23d9fc;
        case 0x23da70u: goto label_23da70;
        case 0x23da8cu: goto label_23da8c;
        case 0x23daa0u: goto label_23daa0;
        case 0x23daccu: goto label_23dacc;
        case 0x23db04u: goto label_23db04;
        case 0x23db78u: goto label_23db78;
        case 0x23db94u: goto label_23db94;
        case 0x23dba8u: goto label_23dba8;
        case 0x23dbe0u: goto label_23dbe0;
        case 0x23dc28u: goto label_23dc28;
        case 0x23dc34u: goto label_23dc34;
        case 0x23dc40u: goto label_23dc40;
        case 0x23dc4cu: goto label_23dc4c;
        case 0x23dc5cu: goto label_23dc5c;
        case 0x23dc78u: goto label_23dc78;
        case 0x23dc8cu: goto label_23dc8c;
        case 0x23dc94u: goto label_23dc94;
        case 0x23dc9cu: goto label_23dc9c;
        case 0x23dcacu: goto label_23dcac;
        case 0x23dd5cu: goto label_23dd5c;
        case 0x23dd64u: goto label_23dd64;
        case 0x23dd6cu: goto label_23dd6c;
        case 0x23dd74u: goto label_23dd74;
        case 0x23dd8cu: goto label_23dd8c;
        case 0x23dda8u: goto label_23dda8;
        case 0x23ddbcu: goto label_23ddbc;
        case 0x23ddc4u: goto label_23ddc4;
        case 0x23ddfcu: goto label_23ddfc;
        case 0x23de88u: goto label_23de88;
        case 0x23de90u: goto label_23de90;
        case 0x23deb8u: goto label_23deb8;
        case 0x23ded0u: goto label_23ded0;
        case 0x23deecu: goto label_23deec;
        case 0x23df24u: goto label_23df24;
        case 0x23df5cu: goto label_23df5c;
        case 0x23dfe8u: goto label_23dfe8;
        case 0x23dff0u: goto label_23dff0;
        case 0x23e018u: goto label_23e018;
        case 0x23e030u: goto label_23e030;
        case 0x23e04cu: goto label_23e04c;
        case 0x23e090u: goto label_23e090;
        case 0x23e130u: goto label_23e130;
        case 0x23e138u: goto label_23e138;
        case 0x23e140u: goto label_23e140;
        case 0x23e148u: goto label_23e148;
        case 0x23e160u: goto label_23e160;
        case 0x23e17cu: goto label_23e17c;
        case 0x23e18cu: goto label_23e18c;
        case 0x23e194u: goto label_23e194;
        case 0x23e19cu: goto label_23e19c;
        case 0x23e1c0u: goto label_23e1c0;
        case 0x23e1c8u: goto label_23e1c8;
        case 0x23e1f8u: goto label_23e1f8;
        case 0x23e218u: goto label_23e218;
        case 0x23e254u: goto label_23e254;
        case 0x23e28cu: goto label_23e28c;
        case 0x23e294u: goto label_23e294;
        case 0x23e2a4u: goto label_23e2a4;
        case 0x23e2c0u: goto label_23e2c0;
        case 0x23e2d0u: goto label_23e2d0;
        case 0x23e2ecu: goto label_23e2ec;
        case 0x23e2f4u: goto label_23e2f4;
        case 0x23e368u: goto label_23e368;
        case 0x23e370u: goto label_23e370;
        case 0x23e378u: goto label_23e378;
        case 0x23e384u: goto label_23e384;
        case 0x23e390u: goto label_23e390;
        case 0x23e39cu: goto label_23e39c;
        case 0x23e3a4u: goto label_23e3a4;
        default: break;
    }

    ctx->pc = 0x23d820u;

    // 0x23d820: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23d820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x23d824: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x23d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x23d828: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23d828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23d82c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23d82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23d830: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23d830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23d834: 0x27b50088  addiu       $s5, $sp, 0x88
    ctx->pc = 0x23d834u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x23d838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23d838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23d83c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d840: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23d840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d848: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23d848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d84c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d850: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x23d850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23d854: 0x80c70069  lb          $a3, 0x69($a2)
    ctx->pc = 0x23d854u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 105)));
    // 0x23d858: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x23d858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23d85c: 0x80c5009d  lb          $a1, 0x9D($a2)
    ctx->pc = 0x23d85cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 157)));
    // 0x23d860: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x23d860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23d864: 0x80c400d1  lb          $a0, 0xD1($a2)
    ctx->pc = 0x23d864u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 209)));
    // 0x23d868: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d86c: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x23d86cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x23d870: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d874: 0x80c80035  lb          $t0, 0x35($a2)
    ctx->pc = 0x23d874u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 53)));
    // 0x23d878: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d87c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d880: 0xa3a7008a  sb          $a3, 0x8A($sp)
    ctx->pc = 0x23d880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 138), (uint8_t)GPR_U32(ctx, 7));
    // 0x23d884: 0x80760001  lb          $s6, 0x1($v1)
    ctx->pc = 0x23d884u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23d888: 0xa3a5008b  sb          $a1, 0x8B($sp)
    ctx->pc = 0x23d888u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 139), (uint8_t)GPR_U32(ctx, 5));
    // 0x23d88c: 0xa3a20088  sb          $v0, 0x88($sp)
    ctx->pc = 0x23d88cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x23d890: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23d890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23d894: 0xa3a4008c  sb          $a0, 0x8C($sp)
    ctx->pc = 0x23d894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 140), (uint8_t)GPR_U32(ctx, 4));
    // 0x23d898: 0x80c70105  lb          $a3, 0x105($a2)
    ctx->pc = 0x23d898u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 261)));
    // 0x23d89c: 0x2442df80  addiu       $v0, $v0, -0x2080
    ctx->pc = 0x23d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958976));
    // 0x23d8a0: 0x80c50139  lb          $a1, 0x139($a2)
    ctx->pc = 0x23d8a0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 313)));
    // 0x23d8a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x23d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23d8a8: 0x80c4016d  lb          $a0, 0x16D($a2)
    ctx->pc = 0x23d8a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 365)));
    // 0x23d8ac: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x23d8acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d8b0: 0xa3a80089  sb          $t0, 0x89($sp)
    ctx->pc = 0x23d8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 137), (uint8_t)GPR_U32(ctx, 8));
    // 0x23d8b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x23d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d8b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23d8bc: 0xa3a7008d  sb          $a3, 0x8D($sp)
    ctx->pc = 0x23d8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 141), (uint8_t)GPR_U32(ctx, 7));
    // 0x23d8c0: 0xa3a5008e  sb          $a1, 0x8E($sp)
    ctx->pc = 0x23d8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 142), (uint8_t)GPR_U32(ctx, 5));
    // 0x23d8c4: 0x106200f3  beq         $v1, $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x23D8C4u;
    {
        const bool branch_taken_0x23d8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8C4u;
        // 0x23d8c8: 0xa3a4008f  sb          $a0, 0x8F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 143), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8c4) {
            ctx->pc = 0x23DC94u;
            goto label_23dc94;
        }
    }
    ctx->pc = 0x23D8CCu;
    // 0x23d8cc: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x23d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23d8d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D8D0u;
    {
        const bool branch_taken_0x23d8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d8d0) {
            ctx->pc = 0x23D8E0u;
            goto label_23d8e0;
        }
    }
    ctx->pc = 0x23D8D8u;
    // 0x23d8d8: 0x1000022d  b           . + 4 + (0x22D << 2)
    ctx->pc = 0x23D8D8u;
    {
        const bool branch_taken_0x23d8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8D8u;
        // 0x23d8dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8d8) {
            ctx->pc = 0x23E190u;
            goto label_23e190;
        }
    }
    ctx->pc = 0x23D8E0u;
label_23d8e0:
    // 0x23d8e0: 0xc090e70  jal         func_2439C0
    ctx->pc = 0x23D8E0u;
    SET_GPR_U32(ctx, 31, 0x23D8E8u);
    ctx->pc = 0x2439C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439C0u, 0x23D8E0u, 0x23D8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8E8u;
label_23d8e8:
    // 0x23d8e8: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x23D8E8u;
    {
        const bool branch_taken_0x23d8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d8e8) {
            ctx->pc = 0x23D9BCu;
            goto label_23d9bc;
        }
    }
    ctx->pc = 0x23D8F0u;
    // 0x23d8f0: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x23D8F0u;
    SET_GPR_U32(ctx, 31, 0x23D8F8u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x23D8F0u, 0x23D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D8F8u;
label_23d8f8:
    // 0x23d8f8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x23D8F8u;
    {
        const bool branch_taken_0x23d8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d8f8) {
            ctx->pc = 0x23D9BCu;
            goto label_23d9bc;
        }
    }
    ctx->pc = 0x23D900u;
    // 0x23d900: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x23d900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23d904: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23d904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23d908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d90c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d910: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d914: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d918: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x23d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x23d91c: 0x80450001  lb          $a1, 0x1($v0)
    ctx->pc = 0x23d91cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23d920: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x23d920u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d924: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x23d924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x23d928: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x23d928u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x23d92c: 0x10200217  beqz        $at, . + 4 + (0x217 << 2)
    ctx->pc = 0x23D92Cu;
    {
        const bool branch_taken_0x23d92c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d92c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D934u;
    // 0x23d934: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23d934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23d938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23d938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23d93c: 0x24639a80  addiu       $v1, $v1, -0x6580
    ctx->pc = 0x23d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941312));
    // 0x23d940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d944: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d948: 0x400008  jr          $v0
    ctx->pc = 0x23D948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23D950u: goto label_23d950;
            case 0x23D95Cu: goto label_23d95c;
            case 0x23D968u: goto label_23d968;
            case 0x23D974u: goto label_23d974;
            case 0x23D9B4u: goto label_23d9b4;
            case 0x23E18Cu: goto label_23e18c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D948u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23D950u;
label_23d950:
    // 0x23d950: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d954: 0x1000020d  b           . + 4 + (0x20D << 2)
    ctx->pc = 0x23D954u;
    {
        const bool branch_taken_0x23d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D954u;
        // 0x23d958: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d954) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D95Cu;
label_23d95c:
    // 0x23d95c: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23d960: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x23D960u;
    {
        const bool branch_taken_0x23d960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D960u;
        // 0x23d964: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d960) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D968u;
label_23d968:
    // 0x23d968: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23d968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d96c: 0x10000207  b           . + 4 + (0x207 << 2)
    ctx->pc = 0x23D96Cu;
    {
        const bool branch_taken_0x23d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D96Cu;
        // 0x23d970: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d96c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D974u;
label_23d974:
    // 0x23d974: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23d974u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d978: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x23d978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23d97c: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23D97Cu;
    SET_GPR_U32(ctx, 31, 0x23D984u);
    ctx->pc = 0x23D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D97Cu;
    // 0x23d980: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23D97Cu, 0x23D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D984u;
label_23d984:
    // 0x23d984: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23d984u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23d988: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23d988u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23d98c: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23d990: 0x146201fe  bne         $v1, $v0, . + 4 + (0x1FE << 2)
    ctx->pc = 0x23D990u;
    {
        const bool branch_taken_0x23d990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d990) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D998u;
    // 0x23d998: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23D998u;
    SET_GPR_U32(ctx, 31, 0x23D9A0u);
    ctx->pc = 0x23D99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D998u;
    // 0x23d99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23D998u, 0x23D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9A0u;
label_23d9a0:
    // 0x23d9a0: 0x144001fa  bnez        $v0, . + 4 + (0x1FA << 2)
    ctx->pc = 0x23D9A0u;
    {
        const bool branch_taken_0x23d9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d9a0) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D9A8u;
    // 0x23d9a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d9ac: 0x100001f7  b           . + 4 + (0x1F7 << 2)
    ctx->pc = 0x23D9ACu;
    {
        const bool branch_taken_0x23d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9ACu;
        // 0x23d9b0: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d9ac) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D9B4u;
label_23d9b4:
    // 0x23d9b4: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x23D9B4u;
    {
        const bool branch_taken_0x23d9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9B4u;
        // 0x23d9b8: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d9b4) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23D9BCu;
label_23d9bc:
    // 0x23d9bc: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x23D9BCu;
    SET_GPR_U32(ctx, 31, 0x23D9C4u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x23D9BCu, 0x23D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9C4u;
label_23d9c4:
    // 0x23d9c4: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x23D9C4u;
    {
        const bool branch_taken_0x23d9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d9c4) {
            ctx->pc = 0x23D9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D9C4u;
            // 0x23d9c8: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DACCu;
            goto label_23dacc;
        }
    }
    ctx->pc = 0x23D9CCu;
    // 0x23d9cc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x23d9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23d9d0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23d9d4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23d9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23d9d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23d9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d9dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d9e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d9e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d9e8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d9ec: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x23d9ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23d9f0: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23d9f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23d9f4: 0x54620227  bnel        $v1, $v0, . + 4 + (0x227 << 2)
    ctx->pc = 0x23D9F4u;
    {
        const bool branch_taken_0x23d9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d9f4) {
            ctx->pc = 0x23D9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D9F4u;
            // 0x23d9f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E294u;
            goto label_23e294;
        }
    }
    ctx->pc = 0x23D9FCu;
label_23d9fc:
    // 0x23d9fc: 0x82850000  lb          $a1, 0x0($s4)
    ctx->pc = 0x23d9fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23da00: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x23da00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x23da04: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x23da04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x23da08: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x23DA08u;
    {
        const bool branch_taken_0x23da08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23da08) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA10u;
    // 0x23da10: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23da10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23da14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23da14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23da18: 0x24639a40  addiu       $v1, $v1, -0x65C0
    ctx->pc = 0x23da18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941248));
    // 0x23da1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23da1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23da20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23da24: 0x400008  jr          $v0
    ctx->pc = 0x23DA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23DA30u: goto label_23da30;
            case 0x23DA40u: goto label_23da40;
            case 0x23DA50u: goto label_23da50;
            case 0x23DA60u: goto label_23da60;
            case 0x23DAA0u: goto label_23daa0;
            case 0x23DAA8u: goto label_23daa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23DA2Cu;
    // 0x23da2c: 0x0  nop
    ctx->pc = 0x23da2cu;
    // NOP
label_23da30:
    // 0x23da30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23da34: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23DA34u;
    {
        const bool branch_taken_0x23da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA34u;
        // 0x23da38: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da34) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA3Cu;
    // 0x23da3c: 0x0  nop
    ctx->pc = 0x23da3cu;
    // NOP
label_23da40:
    // 0x23da40: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23da44: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23DA44u;
    {
        const bool branch_taken_0x23da44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA44u;
        // 0x23da48: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da44) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA4Cu;
    // 0x23da4c: 0x0  nop
    ctx->pc = 0x23da4cu;
    // NOP
label_23da50:
    // 0x23da50: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23da50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23da54: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23DA54u;
    {
        const bool branch_taken_0x23da54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA54u;
        // 0x23da58: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da54) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA5Cu;
    // 0x23da5c: 0x0  nop
    ctx->pc = 0x23da5cu;
    // NOP
label_23da60:
    // 0x23da60: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23da60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23da64: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x23da64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23da68: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23DA68u;
    SET_GPR_U32(ctx, 31, 0x23DA70u);
    ctx->pc = 0x23DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DA68u;
    // 0x23da6c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23DA68u, 0x23DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DA70u;
label_23da70:
    // 0x23da70: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23da70u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23da74: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23da74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23da78: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23da78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23da7c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23DA7Cu;
    {
        const bool branch_taken_0x23da7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23da7c) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA84u;
    // 0x23da84: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23DA84u;
    SET_GPR_U32(ctx, 31, 0x23DA8Cu);
    ctx->pc = 0x23DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DA84u;
    // 0x23da88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23DA84u, 0x23DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DA8Cu;
label_23da8c:
    // 0x23da8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23DA8Cu;
    {
        const bool branch_taken_0x23da8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23da8c) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DA94u;
    // 0x23da94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23da94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23da98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23DA98u;
    {
        const bool branch_taken_0x23da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA98u;
        // 0x23da9c: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da98) {
            ctx->pc = 0x23DAA8u;
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DAA0u;
label_23daa0:
    // 0x23daa0: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x23daa0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23daa4: 0x0  nop
    ctx->pc = 0x23daa4u;
    // NOP
label_23daa8:
    // 0x23daa8: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23daa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23daac: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23daacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23dab0: 0x106201b6  beq         $v1, $v0, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x23DAB0u;
    {
        const bool branch_taken_0x23dab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dab0) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DAB8u;
    // 0x23dab8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dabc: 0x1462ffcf  bne         $v1, $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x23DABCu;
    {
        const bool branch_taken_0x23dabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dabc) {
            ctx->pc = 0x23D9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d9fc;
        }
    }
    ctx->pc = 0x23DAC4u;
    // 0x23dac4: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x23DAC4u;
    {
        const bool branch_taken_0x23dac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dac4) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DACCu;
label_23dacc:
    // 0x23dacc: 0x2c810002  sltiu       $at, $a0, 0x2
    ctx->pc = 0x23daccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23dad0: 0x50200043  beql        $at, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x23DAD0u;
    {
        const bool branch_taken_0x23dad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dad0) {
            ctx->pc = 0x23DAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DAD0u;
            // 0x23dad4: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DBE0u;
            goto label_23dbe0;
        }
    }
    ctx->pc = 0x23DAD8u;
    // 0x23dad8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23dadc: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23dae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23daec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23daecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23daf0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23daf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23daf4: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x23daf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23daf8: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23daf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23dafc: 0x546201e9  bnel        $v1, $v0, . + 4 + (0x1E9 << 2)
    ctx->pc = 0x23DAFCu;
    {
        const bool branch_taken_0x23dafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dafc) {
            ctx->pc = 0x23DB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DAFCu;
            // 0x23db00: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E2A4u;
            goto label_23e2a4;
        }
    }
    ctx->pc = 0x23DB04u;
label_23db04:
    // 0x23db04: 0x82850000  lb          $a1, 0x0($s4)
    ctx->pc = 0x23db04u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23db08: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x23db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x23db0c: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x23db0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x23db10: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x23DB10u;
    {
        const bool branch_taken_0x23db10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23db10) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB18u;
    // 0x23db18: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23db18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23db1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23db20: 0x24639a00  addiu       $v1, $v1, -0x6600
    ctx->pc = 0x23db20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941184));
    // 0x23db24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23db24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23db28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23db28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23db2c: 0x400008  jr          $v0
    ctx->pc = 0x23DB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23DB38u: goto label_23db38;
            case 0x23DB48u: goto label_23db48;
            case 0x23DB58u: goto label_23db58;
            case 0x23DB68u: goto label_23db68;
            case 0x23DBA8u: goto label_23dba8;
            case 0x23DBB0u: goto label_23dbb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23DB34u;
    // 0x23db34: 0x0  nop
    ctx->pc = 0x23db34u;
    // NOP
label_23db38:
    // 0x23db38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23db3c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23DB3Cu;
    {
        const bool branch_taken_0x23db3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB3Cu;
        // 0x23db40: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db3c) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB44u;
    // 0x23db44: 0x0  nop
    ctx->pc = 0x23db44u;
    // NOP
label_23db48:
    // 0x23db48: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23db48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23db4c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23DB4Cu;
    {
        const bool branch_taken_0x23db4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB4Cu;
        // 0x23db50: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db4c) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB54u;
    // 0x23db54: 0x0  nop
    ctx->pc = 0x23db54u;
    // NOP
label_23db58:
    // 0x23db58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23db58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23db5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23DB5Cu;
    {
        const bool branch_taken_0x23db5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB5Cu;
        // 0x23db60: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db5c) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB64u;
    // 0x23db64: 0x0  nop
    ctx->pc = 0x23db64u;
    // NOP
label_23db68:
    // 0x23db68: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23db68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23db6c: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x23db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23db70: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23DB70u;
    SET_GPR_U32(ctx, 31, 0x23DB78u);
    ctx->pc = 0x23DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB70u;
    // 0x23db74: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23DB70u, 0x23DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB78u;
label_23db78:
    // 0x23db78: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23db78u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23db7c: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23db7cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23db80: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23db80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23db84: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23DB84u;
    {
        const bool branch_taken_0x23db84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23db84) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB8Cu;
    // 0x23db8c: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23DB8Cu;
    SET_GPR_U32(ctx, 31, 0x23DB94u);
    ctx->pc = 0x23DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB8Cu;
    // 0x23db90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23DB8Cu, 0x23DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB94u;
label_23db94:
    // 0x23db94: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23DB94u;
    {
        const bool branch_taken_0x23db94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23db94) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DB9Cu;
    // 0x23db9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dba0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23DBA0u;
    {
        const bool branch_taken_0x23dba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBA0u;
        // 0x23dba4: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dba0) {
            ctx->pc = 0x23DBB0u;
            goto label_23dbb0;
        }
    }
    ctx->pc = 0x23DBA8u;
label_23dba8:
    // 0x23dba8: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x23dba8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23dbac: 0x0  nop
    ctx->pc = 0x23dbacu;
    // NOP
label_23dbb0:
    // 0x23dbb0: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23dbb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23dbb4: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23dbb8: 0x10620174  beq         $v1, $v0, . + 4 + (0x174 << 2)
    ctx->pc = 0x23DBB8u;
    {
        const bool branch_taken_0x23dbb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dbb8) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DBC0u;
    // 0x23dbc0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23dbc4: 0x10620171  beq         $v1, $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x23DBC4u;
    {
        const bool branch_taken_0x23dbc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dbc4) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DBCCu;
    // 0x23dbcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dbd0: 0x1462ffcc  bne         $v1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x23DBD0u;
    {
        const bool branch_taken_0x23dbd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dbd0) {
            ctx->pc = 0x23DB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23db04;
        }
    }
    ctx->pc = 0x23DBD8u;
    // 0x23dbd8: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x23DBD8u;
    {
        const bool branch_taken_0x23dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dbd8) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DBE0u;
label_23dbe0:
    // 0x23dbe0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23dbe4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23dbe8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23dbec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23dbf0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x23dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x23dbf4: 0x80450001  lb          $a1, 0x1($v0)
    ctx->pc = 0x23dbf4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23dbf8: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x23dbf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23dbfc: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x23dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x23dc00: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x23dc00u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x23dc04: 0x10200161  beqz        $at, . + 4 + (0x161 << 2)
    ctx->pc = 0x23DC04u;
    {
        const bool branch_taken_0x23dc04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dc04) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC0Cu;
    // 0x23dc0c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23dc10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23dc10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23dc14: 0x246399c0  addiu       $v1, $v1, -0x6640
    ctx->pc = 0x23dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941120));
    // 0x23dc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23dc1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23dc20: 0x400008  jr          $v0
    ctx->pc = 0x23DC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23DC28u: goto label_23dc28;
            case 0x23DC34u: goto label_23dc34;
            case 0x23DC40u: goto label_23dc40;
            case 0x23DC4Cu: goto label_23dc4c;
            case 0x23DC8Cu: goto label_23dc8c;
            case 0x23E18Cu: goto label_23e18c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23DC28u;
label_23dc28:
    // 0x23dc28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dc2c: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x23DC2Cu;
    {
        const bool branch_taken_0x23dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC2Cu;
        // 0x23dc30: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc2c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC34u;
label_23dc34:
    // 0x23dc34: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23dc38: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x23DC38u;
    {
        const bool branch_taken_0x23dc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC38u;
        // 0x23dc3c: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc38) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC40u;
label_23dc40:
    // 0x23dc40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23dc44: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x23DC44u;
    {
        const bool branch_taken_0x23dc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC44u;
        // 0x23dc48: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc44) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC4Cu;
label_23dc4c:
    // 0x23dc4c: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23dc4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23dc50: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x23dc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23dc54: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23DC54u;
    SET_GPR_U32(ctx, 31, 0x23DC5Cu);
    ctx->pc = 0x23DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC54u;
    // 0x23dc58: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23DC54u, 0x23DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC5Cu;
label_23dc5c:
    // 0x23dc5c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23dc5cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23dc60: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23dc60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23dc64: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23dc68: 0x14620148  bne         $v1, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x23DC68u;
    {
        const bool branch_taken_0x23dc68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dc68) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC70u;
    // 0x23dc70: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23DC70u;
    SET_GPR_U32(ctx, 31, 0x23DC78u);
    ctx->pc = 0x23DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC70u;
    // 0x23dc74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23DC70u, 0x23DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC78u;
label_23dc78:
    // 0x23dc78: 0x14400144  bnez        $v0, . + 4 + (0x144 << 2)
    ctx->pc = 0x23DC78u;
    {
        const bool branch_taken_0x23dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dc78) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC80u;
    // 0x23dc80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dc84: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x23DC84u;
    {
        const bool branch_taken_0x23dc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC84u;
        // 0x23dc88: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc84) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC8Cu;
label_23dc8c:
    // 0x23dc8c: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x23DC8Cu;
    {
        const bool branch_taken_0x23dc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC8Cu;
        // 0x23dc90: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc8c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DC94u;
label_23dc94:
    // 0x23dc94: 0xc090e70  jal         func_2439C0
    ctx->pc = 0x23DC94u;
    SET_GPR_U32(ctx, 31, 0x23DC9Cu);
    ctx->pc = 0x2439C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439C0u, 0x23DC94u, 0x23DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC9Cu;
label_23dc9c:
    // 0x23dc9c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x23DC9Cu;
    {
        const bool branch_taken_0x23dc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dc9c) {
            ctx->pc = 0x23DDBCu;
            goto label_23ddbc;
        }
    }
    ctx->pc = 0x23DCA4u;
    // 0x23dca4: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x23DCA4u;
    SET_GPR_U32(ctx, 31, 0x23DCACu);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x23DCA4u, 0x23DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCACu;
label_23dcac:
    // 0x23dcac: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x23DCACu;
    {
        const bool branch_taken_0x23dcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dcac) {
            ctx->pc = 0x23DDBCu;
            goto label_23ddbc;
        }
    }
    ctx->pc = 0x23DCB4u;
    // 0x23dcb4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x23dcb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23dcb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23dcbc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23dcc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dcc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dcc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dccc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dcd0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23dcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23dcd4: 0x80650001  lb          $a1, 0x1($v1)
    ctx->pc = 0x23dcd4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23dcd8: 0x10a20026  beq         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23DCD8u;
    {
        const bool branch_taken_0x23dcd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCD8u;
        // 0x23dcdc: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dcd8) {
            ctx->pc = 0x23DD74u;
            goto label_23dd74;
        }
    }
    ctx->pc = 0x23DCE0u;
    // 0x23dce0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23dce4: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x23DCE4u;
    {
        const bool branch_taken_0x23dce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dce4) {
            ctx->pc = 0x23DD74u;
            goto label_23dd74;
        }
    }
    ctx->pc = 0x23DCECu;
    // 0x23dcec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dcf0: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x23DCF0u;
    {
        const bool branch_taken_0x23dcf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dcf0) {
            ctx->pc = 0x23DD74u;
            goto label_23dd74;
        }
    }
    ctx->pc = 0x23DCF8u;
    // 0x23dcf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23dcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23dcfc: 0x10a3001d  beq         $a1, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x23DCFCu;
    {
        const bool branch_taken_0x23dcfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23dcfc) {
            ctx->pc = 0x23DD74u;
            goto label_23dd74;
        }
    }
    ctx->pc = 0x23DD04u;
    // 0x23dd04: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23dd08: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23DD08u;
    {
        const bool branch_taken_0x23dd08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd08) {
            ctx->pc = 0x23DD6Cu;
            goto label_23dd6c;
        }
    }
    ctx->pc = 0x23DD10u;
    // 0x23dd10: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23dd14: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23DD14u;
    {
        const bool branch_taken_0x23dd14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd14) {
            ctx->pc = 0x23DD6Cu;
            goto label_23dd6c;
        }
    }
    ctx->pc = 0x23DD1Cu;
    // 0x23dd1c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23dd20: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23DD20u;
    {
        const bool branch_taken_0x23dd20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd20) {
            ctx->pc = 0x23DD6Cu;
            goto label_23dd6c;
        }
    }
    ctx->pc = 0x23DD28u;
    // 0x23dd28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dd2c: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23DD2Cu;
    {
        const bool branch_taken_0x23dd2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd2c) {
            ctx->pc = 0x23DD6Cu;
            goto label_23dd6c;
        }
    }
    ctx->pc = 0x23DD34u;
    // 0x23dd34: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23dd38: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23DD38u;
    {
        const bool branch_taken_0x23dd38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd38) {
            ctx->pc = 0x23DD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DD38u;
            // 0x23dd3c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DD64u;
            goto label_23dd64;
        }
    }
    ctx->pc = 0x23DD40u;
    // 0x23dd40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23dd44: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23DD44u;
    {
        const bool branch_taken_0x23dd44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd44) {
            ctx->pc = 0x23DD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DD44u;
            // 0x23dd48: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DD5Cu;
            goto label_23dd5c;
        }
    }
    ctx->pc = 0x23DD4Cu;
    // 0x23dd4c: 0x50a0010f  beql        $a1, $zero, . + 4 + (0x10F << 2)
    ctx->pc = 0x23DD4Cu;
    {
        const bool branch_taken_0x23dd4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dd4c) {
            ctx->pc = 0x23DD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DD4Cu;
            // 0x23dd50: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DD54u;
    // 0x23dd54: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x23DD54u;
    {
        const bool branch_taken_0x23dd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dd54) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DD5Cu;
label_23dd5c:
    // 0x23dd5c: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x23DD5Cu;
    {
        const bool branch_taken_0x23dd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD5Cu;
        // 0x23dd60: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd5c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DD64u;
label_23dd64:
    // 0x23dd64: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x23DD64u;
    {
        const bool branch_taken_0x23dd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD64u;
        // 0x23dd68: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd64) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DD6Cu;
label_23dd6c:
    // 0x23dd6c: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x23DD6Cu;
    {
        const bool branch_taken_0x23dd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD6Cu;
        // 0x23dd70: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd6c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DD74u;
label_23dd74:
    // 0x23dd74: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23dd74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23dd78: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x23dd78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x23dd7c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x23dd7cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x23dd80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23dd80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23dd84: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23DD84u;
    SET_GPR_U32(ctx, 31, 0x23DD8Cu);
    ctx->pc = 0x23DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DD84u;
    // 0x23dd88: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23DD84u, 0x23DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DD8Cu;
label_23dd8c:
    // 0x23dd8c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23dd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23dd90: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23dd90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23dd94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23dd98: 0x146200fc  bne         $v1, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x23DD98u;
    {
        const bool branch_taken_0x23dd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dd98) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DDA0u;
    // 0x23dda0: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23DDA0u;
    SET_GPR_U32(ctx, 31, 0x23DDA8u);
    ctx->pc = 0x23DDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DDA0u;
    // 0x23dda4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23DDA0u, 0x23DDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDA8u;
label_23dda8:
    // 0x23dda8: 0x144000f8  bnez        $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x23DDA8u;
    {
        const bool branch_taken_0x23dda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dda8) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DDB0u;
    // 0x23ddb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ddb4: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x23DDB4u;
    {
        const bool branch_taken_0x23ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDB4u;
        // 0x23ddb8: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ddb4) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DDBCu;
label_23ddbc:
    // 0x23ddbc: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x23DDBCu;
    SET_GPR_U32(ctx, 31, 0x23DDC4u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x23DDBCu, 0x23DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDC4u;
label_23ddc4:
    // 0x23ddc4: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x23DDC4u;
    {
        const bool branch_taken_0x23ddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ddc4) {
            ctx->pc = 0x23DDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DDC4u;
            // 0x23ddc8: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DF24u;
            goto label_23df24;
        }
    }
    ctx->pc = 0x23DDCCu;
    // 0x23ddcc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x23ddccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23ddd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ddd4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ddd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dde0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dde4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dde4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dde8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23dde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23ddec: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x23ddecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23ddf0: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23ddf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23ddf4: 0x54620132  bnel        $v1, $v0, . + 4 + (0x132 << 2)
    ctx->pc = 0x23DDF4u;
    {
        const bool branch_taken_0x23ddf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ddf4) {
            ctx->pc = 0x23DDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DDF4u;
            // 0x23ddf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E2C0u;
            goto label_23e2c0;
        }
    }
    ctx->pc = 0x23DDFCu;
label_23ddfc:
    // 0x23ddfc: 0x82840000  lb          $a0, 0x0($s4)
    ctx->pc = 0x23ddfcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23de00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23de00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23de04: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x23DE04u;
    {
        const bool branch_taken_0x23de04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de04) {
            ctx->pc = 0x23DEB8u;
            goto label_23deb8;
        }
    }
    ctx->pc = 0x23DE0Cu;
    // 0x23de0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23de10: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x23DE10u;
    {
        const bool branch_taken_0x23de10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de10) {
            ctx->pc = 0x23DEB8u;
            goto label_23deb8;
        }
    }
    ctx->pc = 0x23DE18u;
    // 0x23de18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23de18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23de1c: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23DE1Cu;
    {
        const bool branch_taken_0x23de1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de1c) {
            ctx->pc = 0x23DEB8u;
            goto label_23deb8;
        }
    }
    ctx->pc = 0x23DE24u;
    // 0x23de24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23de24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23de28: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x23DE28u;
    {
        const bool branch_taken_0x23de28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23de28) {
            ctx->pc = 0x23DEB8u;
            goto label_23deb8;
        }
    }
    ctx->pc = 0x23DE30u;
    // 0x23de30: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23de30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23de34: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23DE34u;
    {
        const bool branch_taken_0x23de34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de34) {
            ctx->pc = 0x23DEB0u;
            goto label_23deb0;
        }
    }
    ctx->pc = 0x23DE3Cu;
    // 0x23de3c: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23de40: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23DE40u;
    {
        const bool branch_taken_0x23de40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de40) {
            ctx->pc = 0x23DEB0u;
            goto label_23deb0;
        }
    }
    ctx->pc = 0x23DE48u;
    // 0x23de48: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23de48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23de4c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23DE4Cu;
    {
        const bool branch_taken_0x23de4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de4c) {
            ctx->pc = 0x23DEB0u;
            goto label_23deb0;
        }
    }
    ctx->pc = 0x23DE54u;
    // 0x23de54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23de54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23de58: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23DE58u;
    {
        const bool branch_taken_0x23de58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de58) {
            ctx->pc = 0x23DEB0u;
            goto label_23deb0;
        }
    }
    ctx->pc = 0x23DE60u;
    // 0x23de60: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23de60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23de64: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23DE64u;
    {
        const bool branch_taken_0x23de64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de64) {
            ctx->pc = 0x23DEA0u;
            goto label_23dea0;
        }
    }
    ctx->pc = 0x23DE6Cu;
    // 0x23de6c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23de70: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23DE70u;
    {
        const bool branch_taken_0x23de70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23de70) {
            ctx->pc = 0x23DE90u;
            goto label_23de90;
        }
    }
    ctx->pc = 0x23DE78u;
    // 0x23de78: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23DE78u;
    {
        const bool branch_taken_0x23de78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de78) {
            ctx->pc = 0x23DE88u;
            goto label_23de88;
        }
    }
    ctx->pc = 0x23DE80u;
    // 0x23de80: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23DE80u;
    {
        const bool branch_taken_0x23de80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de80) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DE88u;
label_23de88:
    // 0x23de88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x23DE88u;
    {
        const bool branch_taken_0x23de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE88u;
        // 0x23de8c: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de88) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DE90u;
label_23de90:
    // 0x23de90: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23de90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23de94: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23DE94u;
    {
        const bool branch_taken_0x23de94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE94u;
        // 0x23de98: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de94) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DE9Cu;
    // 0x23de9c: 0x0  nop
    ctx->pc = 0x23de9cu;
    // NOP
label_23dea0:
    // 0x23dea0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23dea4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23DEA4u;
    {
        const bool branch_taken_0x23dea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEA4u;
        // 0x23dea8: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dea4) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DEACu;
    // 0x23deac: 0x0  nop
    ctx->pc = 0x23deacu;
    // NOP
label_23deb0:
    // 0x23deb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23DEB0u;
    {
        const bool branch_taken_0x23deb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEB0u;
        // 0x23deb4: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23deb0) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DEB8u;
label_23deb8:
    // 0x23deb8: 0x42e3c  dsll32      $a1, $a0, 24
    ctx->pc = 0x23deb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23debc: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23debcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23dec0: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x23dec0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x23dec4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23dec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23dec8: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23DEC8u;
    SET_GPR_U32(ctx, 31, 0x23DED0u);
    ctx->pc = 0x23DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEC8u;
    // 0x23decc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23DEC8u, 0x23DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DED0u;
label_23ded0:
    // 0x23ded0: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23ded0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23ded4: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23ded4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23ded8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ded8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23dedc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23DEDCu;
    {
        const bool branch_taken_0x23dedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23dedc) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DEE4u;
    // 0x23dee4: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23DEE4u;
    SET_GPR_U32(ctx, 31, 0x23DEECu);
    ctx->pc = 0x23DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEE4u;
    // 0x23dee8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23DEE4u, 0x23DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEECu;
label_23deec:
    // 0x23deec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DEECu;
    {
        const bool branch_taken_0x23deec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23deec) {
            ctx->pc = 0x23DF00u;
            goto label_23df00;
        }
    }
    ctx->pc = 0x23DEF4u;
    // 0x23def4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23def4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23def8: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23def8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23defc: 0x0  nop
    ctx->pc = 0x23defcu;
    // NOP
label_23df00:
    // 0x23df00: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23df00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23df04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23df08: 0x106200a0  beq         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x23DF08u;
    {
        const bool branch_taken_0x23df08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23df08) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DF10u;
    // 0x23df10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23df10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23df14: 0x1462ffb9  bne         $v1, $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x23DF14u;
    {
        const bool branch_taken_0x23df14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23df14) {
            ctx->pc = 0x23DDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ddfc;
        }
    }
    ctx->pc = 0x23DF1Cu;
    // 0x23df1c: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x23DF1Cu;
    {
        const bool branch_taken_0x23df1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df1c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23DF24u;
label_23df24:
    // 0x23df24: 0x2c810002  sltiu       $at, $a0, 0x2
    ctx->pc = 0x23df24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23df28: 0x50200059  beql        $at, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x23DF28u;
    {
        const bool branch_taken_0x23df28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df28) {
            ctx->pc = 0x23DF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DF28u;
            // 0x23df2c: 0x41840  sll         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E090u;
            goto label_23e090;
        }
    }
    ctx->pc = 0x23DF30u;
    // 0x23df30: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23df30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23df34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23df38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23df38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23df3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23df40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23df40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23df44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23df44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23df48: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23df4c: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x23df4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23df50: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23df50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23df54: 0x546200de  bnel        $v1, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x23DF54u;
    {
        const bool branch_taken_0x23df54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23df54) {
            ctx->pc = 0x23DF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DF54u;
            // 0x23df58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E2D0u;
            goto label_23e2d0;
        }
    }
    ctx->pc = 0x23DF5Cu;
label_23df5c:
    // 0x23df5c: 0x82840000  lb          $a0, 0x0($s4)
    ctx->pc = 0x23df5cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23df60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23df60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23df64: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x23DF64u;
    {
        const bool branch_taken_0x23df64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23df64) {
            ctx->pc = 0x23E018u;
            goto label_23e018;
        }
    }
    ctx->pc = 0x23DF6Cu;
    // 0x23df6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23df70: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x23DF70u;
    {
        const bool branch_taken_0x23df70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23df70) {
            ctx->pc = 0x23E018u;
            goto label_23e018;
        }
    }
    ctx->pc = 0x23DF78u;
    // 0x23df78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23df7c: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23DF7Cu;
    {
        const bool branch_taken_0x23df7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23df7c) {
            ctx->pc = 0x23E018u;
            goto label_23e018;
        }
    }
    ctx->pc = 0x23DF84u;
    // 0x23df84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23df84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23df88: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x23DF88u;
    {
        const bool branch_taken_0x23df88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23df88) {
            ctx->pc = 0x23E018u;
            goto label_23e018;
        }
    }
    ctx->pc = 0x23DF90u;
    // 0x23df90: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23df90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23df94: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23DF94u;
    {
        const bool branch_taken_0x23df94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23df94) {
            ctx->pc = 0x23E010u;
            goto label_23e010;
        }
    }
    ctx->pc = 0x23DF9Cu;
    // 0x23df9c: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23dfa0: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23DFA0u;
    {
        const bool branch_taken_0x23dfa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dfa0) {
            ctx->pc = 0x23E010u;
            goto label_23e010;
        }
    }
    ctx->pc = 0x23DFA8u;
    // 0x23dfa8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23dfac: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23DFACu;
    {
        const bool branch_taken_0x23dfac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dfac) {
            ctx->pc = 0x23E010u;
            goto label_23e010;
        }
    }
    ctx->pc = 0x23DFB4u;
    // 0x23dfb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dfb8: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23DFB8u;
    {
        const bool branch_taken_0x23dfb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dfb8) {
            ctx->pc = 0x23E010u;
            goto label_23e010;
        }
    }
    ctx->pc = 0x23DFC0u;
    // 0x23dfc0: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23dfc4: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23DFC4u;
    {
        const bool branch_taken_0x23dfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dfc4) {
            ctx->pc = 0x23E000u;
            goto label_23e000;
        }
    }
    ctx->pc = 0x23DFCCu;
    // 0x23dfcc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23dfd0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23DFD0u;
    {
        const bool branch_taken_0x23dfd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dfd0) {
            ctx->pc = 0x23DFF0u;
            goto label_23dff0;
        }
    }
    ctx->pc = 0x23DFD8u;
    // 0x23dfd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23DFD8u;
    {
        const bool branch_taken_0x23dfd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dfd8) {
            ctx->pc = 0x23DFE8u;
            goto label_23dfe8;
        }
    }
    ctx->pc = 0x23DFE0u;
    // 0x23dfe0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23DFE0u;
    {
        const bool branch_taken_0x23dfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dfe0) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23DFE8u;
label_23dfe8:
    // 0x23dfe8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x23DFE8u;
    {
        const bool branch_taken_0x23dfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFE8u;
        // 0x23dfec: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dfe8) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23DFF0u;
label_23dff0:
    // 0x23dff0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23dff4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23DFF4u;
    {
        const bool branch_taken_0x23dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFF4u;
        // 0x23dff8: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dff4) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23DFFCu;
    // 0x23dffc: 0x0  nop
    ctx->pc = 0x23dffcu;
    // NOP
label_23e000:
    // 0x23e000: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e004: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23E004u;
    {
        const bool branch_taken_0x23e004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E004u;
        // 0x23e008: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e004) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23E00Cu;
    // 0x23e00c: 0x0  nop
    ctx->pc = 0x23e00cu;
    // NOP
label_23e010:
    // 0x23e010: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23E010u;
    {
        const bool branch_taken_0x23e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E010u;
        // 0x23e014: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e010) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23E018u;
label_23e018:
    // 0x23e018: 0x42e3c  dsll32      $a1, $a0, 24
    ctx->pc = 0x23e018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23e01c: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23e01cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23e020: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x23e020u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x23e024: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23e024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e028: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23E028u;
    SET_GPR_U32(ctx, 31, 0x23E030u);
    ctx->pc = 0x23E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E028u;
    // 0x23e02c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23E028u, 0x23E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E030u;
label_23e030:
    // 0x23e030: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23e030u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23e034: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23e034u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23e038: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23e038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e03c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23E03Cu;
    {
        const bool branch_taken_0x23e03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e03c) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23E044u;
    // 0x23e044: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23E044u;
    SET_GPR_U32(ctx, 31, 0x23E04Cu);
    ctx->pc = 0x23E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E044u;
    // 0x23e048: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23E044u, 0x23E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E04Cu;
label_23e04c:
    // 0x23e04c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E04Cu;
    {
        const bool branch_taken_0x23e04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e04c) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23E054u;
    // 0x23e054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e058: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23e058u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23e05c: 0x0  nop
    ctx->pc = 0x23e05cu;
    // NOP
label_23e060:
    // 0x23e060: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23e060u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23e064: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23e068: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x23E068u;
    {
        const bool branch_taken_0x23e068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e068) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E070u;
    // 0x23e070: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e074: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x23E074u;
    {
        const bool branch_taken_0x23e074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e074) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E07Cu;
    // 0x23e07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e080: 0x1462ffb6  bne         $v1, $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x23E080u;
    {
        const bool branch_taken_0x23e080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e080) {
            ctx->pc = 0x23DF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23df5c;
        }
    }
    ctx->pc = 0x23E088u;
    // 0x23e088: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23E088u;
    {
        const bool branch_taken_0x23e088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e088) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E090u;
label_23e090:
    // 0x23e090: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23e090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23e094: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e098: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e09c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e0a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e0a4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23e0a8: 0x80650001  lb          $a1, 0x1($v1)
    ctx->pc = 0x23e0a8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23e0ac: 0x10a20026  beq         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23E0ACu;
    {
        const bool branch_taken_0x23e0ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E0ACu;
        // 0x23e0b0: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e0ac) {
            ctx->pc = 0x23E148u;
            goto label_23e148;
        }
    }
    ctx->pc = 0x23E0B4u;
    // 0x23e0b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e0b8: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x23E0B8u;
    {
        const bool branch_taken_0x23e0b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e0b8) {
            ctx->pc = 0x23E148u;
            goto label_23e148;
        }
    }
    ctx->pc = 0x23E0C0u;
    // 0x23e0c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e0c4: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x23E0C4u;
    {
        const bool branch_taken_0x23e0c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e0c4) {
            ctx->pc = 0x23E148u;
            goto label_23e148;
        }
    }
    ctx->pc = 0x23E0CCu;
    // 0x23e0cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e0d0: 0x10a3001d  beq         $a1, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x23E0D0u;
    {
        const bool branch_taken_0x23e0d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e0d0) {
            ctx->pc = 0x23E148u;
            goto label_23e148;
        }
    }
    ctx->pc = 0x23E0D8u;
    // 0x23e0d8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x23e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23e0dc: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23E0DCu;
    {
        const bool branch_taken_0x23e0dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e0dc) {
            ctx->pc = 0x23E140u;
            goto label_23e140;
        }
    }
    ctx->pc = 0x23E0E4u;
    // 0x23e0e4: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x23e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23e0e8: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23E0E8u;
    {
        const bool branch_taken_0x23e0e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e0e8) {
            ctx->pc = 0x23E140u;
            goto label_23e140;
        }
    }
    ctx->pc = 0x23E0F0u;
    // 0x23e0f0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23e0f4: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23E0F4u;
    {
        const bool branch_taken_0x23e0f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e0f4) {
            ctx->pc = 0x23E140u;
            goto label_23e140;
        }
    }
    ctx->pc = 0x23E0FCu;
    // 0x23e0fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e100: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23E100u;
    {
        const bool branch_taken_0x23e100 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e100) {
            ctx->pc = 0x23E140u;
            goto label_23e140;
        }
    }
    ctx->pc = 0x23E108u;
    // 0x23e108: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x23e108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x23e10c: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23E10Cu;
    {
        const bool branch_taken_0x23e10c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e10c) {
            ctx->pc = 0x23E110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E10Cu;
            // 0x23e110: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E138u;
            goto label_23e138;
        }
    }
    ctx->pc = 0x23E114u;
    // 0x23e114: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e118: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E118u;
    {
        const bool branch_taken_0x23e118 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e118) {
            ctx->pc = 0x23E11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E118u;
            // 0x23e11c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E130u;
            goto label_23e130;
        }
    }
    ctx->pc = 0x23E120u;
    // 0x23e120: 0x50a0001a  beql        $a1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x23E120u;
    {
        const bool branch_taken_0x23e120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e120) {
            ctx->pc = 0x23E124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E120u;
            // 0x23e124: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E128u;
    // 0x23e128: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23E128u;
    {
        const bool branch_taken_0x23e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e128) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E130u;
label_23e130:
    // 0x23e130: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23E130u;
    {
        const bool branch_taken_0x23e130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E130u;
        // 0x23e134: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e130) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E138u;
label_23e138:
    // 0x23e138: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23E138u;
    {
        const bool branch_taken_0x23e138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E138u;
        // 0x23e13c: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e138) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E140u;
label_23e140:
    // 0x23e140: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23E140u;
    {
        const bool branch_taken_0x23e140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E140u;
        // 0x23e144: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e140) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E148u;
label_23e148:
    // 0x23e148: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23e148u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23e14c: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x23e14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x23e150: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x23e150u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x23e154: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23e154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e158: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23E158u;
    SET_GPR_U32(ctx, 31, 0x23E160u);
    ctx->pc = 0x23E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E158u;
    // 0x23e15c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23E158u, 0x23E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E160u;
label_23e160:
    // 0x23e160: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23e160u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23e164: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x23e164u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23e168: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23e168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e16c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E16Cu;
    {
        const bool branch_taken_0x23e16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e16c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E174u;
    // 0x23e174: 0xc08f418  jal         func_23D060
    ctx->pc = 0x23E174u;
    SET_GPR_U32(ctx, 31, 0x23E17Cu);
    ctx->pc = 0x23E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E174u;
    // 0x23e178: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D060u, 0x23E174u, 0x23E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E17Cu;
label_23e17c:
    // 0x23e17c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E17Cu;
    {
        const bool branch_taken_0x23e17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e17c) {
            ctx->pc = 0x23E18Cu;
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E184u;
    // 0x23e184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e188: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x23e188u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_23e18c:
    // 0x23e18c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x23e18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e190:
    // 0x23e190: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x23e190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23e194:
    // 0x23e194: 0xc08d048  jal         func_234120
    ctx->pc = 0x23E194u;
    SET_GPR_U32(ctx, 31, 0x23E19Cu);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x23E194u, 0x23E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E19Cu;
label_23e19c:
    // 0x23e19c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23E19Cu;
    {
        const bool branch_taken_0x23e19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e19c) {
            ctx->pc = 0x23E1C8u;
            goto label_23e1c8;
        }
    }
    ctx->pc = 0x23E1A4u;
    // 0x23e1a4: 0x82a50000  lb          $a1, 0x0($s5)
    ctx->pc = 0x23e1a4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23e1a8: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x23e1a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23e1ac: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23E1ACu;
    {
        const bool branch_taken_0x23e1ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e1ac) {
            ctx->pc = 0x23E1F8u;
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E1B4u;
    // 0x23e1b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23e1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e1b8: 0xc08f4c4  jal         func_23D310
    ctx->pc = 0x23E1B8u;
    SET_GPR_U32(ctx, 31, 0x23E1C0u);
    ctx->pc = 0x23E1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1B8u;
    // 0x23e1bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D310u, 0x23E1B8u, 0x23E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1C0u;
label_23e1c0:
    // 0x23e1c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23E1C0u;
    {
        const bool branch_taken_0x23e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1C0u;
        // 0x23e1c4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1c0) {
            ctx->pc = 0x23E1FCu;
            goto label_23e1fc;
        }
    }
    ctx->pc = 0x23E1C8u;
label_23e1c8:
    // 0x23e1c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23e1cc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23e1d0: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x23e1d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x23e1d4: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x23E1D4u;
    {
        const bool branch_taken_0x23e1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e1d4) {
            ctx->pc = 0x23E2ECu;
            goto label_23e2ec;
        }
    }
    ctx->pc = 0x23E1DCu;
    // 0x23e1dc: 0x82a50000  lb          $a1, 0x0($s5)
    ctx->pc = 0x23e1dcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23e1e0: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x23e1e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23e1e4: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E1E4u;
    {
        const bool branch_taken_0x23e1e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e1e4) {
            ctx->pc = 0x23E1F8u;
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E1ECu;
    // 0x23e1ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23e1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e1f0: 0xc08f43c  jal         func_23D0F0
    ctx->pc = 0x23E1F0u;
    SET_GPR_U32(ctx, 31, 0x23E1F8u);
    ctx->pc = 0x23E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1F0u;
    // 0x23e1f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D0F0u, 0x23E1F0u, 0x23E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1F8u;
label_23e1f8:
    // 0x23e1f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x23e1f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_23e1fc:
    // 0x23e1fc: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x23e1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x23e200: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x23e200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23e204: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x23E204u;
    {
        const bool branch_taken_0x23e204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E204u;
        // 0x23e208: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e204) {
            ctx->pc = 0x23E194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e194;
        }
    }
    ctx->pc = 0x23E20Cu;
    // 0x23e20c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x23e20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23e210: 0xc08f534  jal         func_23D4D0
    ctx->pc = 0x23E210u;
    SET_GPR_U32(ctx, 31, 0x23E218u);
    ctx->pc = 0x23E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E210u;
    // 0x23e214: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D4D0u, 0x23E210u, 0x23E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E218u;
label_23e218:
    // 0x23e218: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x23e218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23e21c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x23e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x23e220: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x23e220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x23e224: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x23e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23e228: 0x24710088  addiu       $s1, $v1, 0x88
    ctx->pc = 0x23e228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 136));
    // 0x23e22c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e230: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x23e230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23e234: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x23e234u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23e238: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e23c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23e240: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x23e240u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e244: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23e244u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23e248: 0x54830047  bnel        $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x23E248u;
    {
        const bool branch_taken_0x23e248 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e248) {
            ctx->pc = 0x23E24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E248u;
            // 0x23e24c: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E368u;
            goto label_23e368;
        }
    }
    ctx->pc = 0x23E250u;
    // 0x23e250: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x23e250u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_23e254:
    // 0x23e254: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x23e254u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23e258: 0x14830047  bne         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x23E258u;
    {
        const bool branch_taken_0x23e258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e258) {
            ctx->pc = 0x23E378u;
            goto label_23e378;
        }
    }
    ctx->pc = 0x23E260u;
    // 0x23e260: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x23e260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23e264: 0x16263c  dsll32      $a0, $s6, 24
    ctx->pc = 0x23e264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 24));
    // 0x23e268: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23e268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23e26c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x23e26cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x23e270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e274: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23e278: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e27c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23e27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23e280: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23e280u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23e284: 0x1483003c  bne         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x23E284u;
    {
        const bool branch_taken_0x23e284 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e284) {
            ctx->pc = 0x23E378u;
            goto label_23e378;
        }
    }
    ctx->pc = 0x23E28Cu;
label_23e28c:
    // 0x23e28c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x23E28Cu;
    {
        const bool branch_taken_0x23e28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E28Cu;
        // 0x23e290: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e28c) {
            ctx->pc = 0x23E3A4u;
            goto label_23e3a4;
        }
    }
    ctx->pc = 0x23E294u;
label_23e294:
    // 0x23e294: 0x1462ffbd  bne         $v1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x23E294u;
    {
        const bool branch_taken_0x23e294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e294) {
            ctx->pc = 0x23E18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E29Cu;
    // 0x23e29c: 0x1000fdd7  b           . + 4 + (-0x229 << 2)
    ctx->pc = 0x23E29Cu;
    {
        const bool branch_taken_0x23e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e29c) {
            ctx->pc = 0x23D9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d9fc;
        }
    }
    ctx->pc = 0x23E2A4u;
label_23e2a4:
    // 0x23e2a4: 0x1062fe17  beq         $v1, $v0, . + 4 + (-0x1E9 << 2)
    ctx->pc = 0x23E2A4u;
    {
        const bool branch_taken_0x23e2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e2a4) {
            ctx->pc = 0x23DB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23db04;
        }
    }
    ctx->pc = 0x23E2ACu;
    // 0x23e2ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e2b0: 0x1462ffb6  bne         $v1, $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x23E2B0u;
    {
        const bool branch_taken_0x23e2b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e2b0) {
            ctx->pc = 0x23E18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E2B8u;
    // 0x23e2b8: 0x1000fe12  b           . + 4 + (-0x1EE << 2)
    ctx->pc = 0x23E2B8u;
    {
        const bool branch_taken_0x23e2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e2b8) {
            ctx->pc = 0x23DB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23db04;
        }
    }
    ctx->pc = 0x23E2C0u;
label_23e2c0:
    // 0x23e2c0: 0x1462ffb2  bne         $v1, $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x23E2C0u;
    {
        const bool branch_taken_0x23e2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e2c0) {
            ctx->pc = 0x23E18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E2C8u;
    // 0x23e2c8: 0x1000fecc  b           . + 4 + (-0x134 << 2)
    ctx->pc = 0x23E2C8u;
    {
        const bool branch_taken_0x23e2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e2c8) {
            ctx->pc = 0x23DDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ddfc;
        }
    }
    ctx->pc = 0x23E2D0u;
label_23e2d0:
    // 0x23e2d0: 0x1062ff22  beq         $v1, $v0, . + 4 + (-0xDE << 2)
    ctx->pc = 0x23E2D0u;
    {
        const bool branch_taken_0x23e2d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e2d0) {
            ctx->pc = 0x23DF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23df5c;
        }
    }
    ctx->pc = 0x23E2D8u;
    // 0x23e2d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e2dc: 0x1462ffab  bne         $v1, $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x23E2DCu;
    {
        const bool branch_taken_0x23e2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23e2dc) {
            ctx->pc = 0x23E18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e18c;
        }
    }
    ctx->pc = 0x23E2E4u;
    // 0x23e2e4: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
    ctx->pc = 0x23E2E4u;
    {
        const bool branch_taken_0x23e2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e2e4) {
            ctx->pc = 0x23DF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23df5c;
        }
    }
    ctx->pc = 0x23E2ECu;
label_23e2ec:
    // 0x23e2ec: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x23E2ECu;
    SET_GPR_U32(ctx, 31, 0x23E2F4u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x23E2ECu, 0x23E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E2F4u;
label_23e2f4:
    // 0x23e2f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e2f8: 0x1443ffbf  bne         $v0, $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x23E2F8u;
    {
        const bool branch_taken_0x23e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e2f8) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E300u;
    // 0x23e300: 0x82250001  lb          $a1, 0x1($s1)
    ctx->pc = 0x23e300u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23e304: 0x82a40000  lb          $a0, 0x0($s5)
    ctx->pc = 0x23e304u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23e308: 0x1085ffbb  beq         $a0, $a1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x23E308u;
    {
        const bool branch_taken_0x23e308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x23e308) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E310u;
    // 0x23e310: 0x2e810002  sltiu       $at, $s4, 0x2
    ctx->pc = 0x23e310u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e314: 0x1020ffb8  beqz        $at, . + 4 + (-0x48 << 2)
    ctx->pc = 0x23E314u;
    {
        const bool branch_taken_0x23e314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e314) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E31Cu;
    // 0x23e31c: 0x58a00002  blezl       $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E31Cu;
    {
        const bool branch_taken_0x23e31c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x23e31c) {
            ctx->pc = 0x23E320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E31Cu;
            // 0x23e320: 0x51823  negu        $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E328u;
            goto label_23e328;
        }
    }
    ctx->pc = 0x23E324u;
    // 0x23e324: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23e324u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e328:
    // 0x23e328: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23e328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23e32c: 0x1062ffb2  beq         $v1, $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x23E32Cu;
    {
        const bool branch_taken_0x23e32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e32c) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E334u;
    // 0x23e334: 0x58a00002  blezl       $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E334u;
    {
        const bool branch_taken_0x23e334 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x23e334) {
            ctx->pc = 0x23E338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E334u;
            // 0x23e338: 0x51823  negu        $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E340u;
            goto label_23e340;
        }
    }
    ctx->pc = 0x23E33Cu;
    // 0x23e33c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23e33cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e340:
    // 0x23e340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e344: 0x1062ffac  beq         $v1, $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x23E344u;
    {
        const bool branch_taken_0x23e344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e344) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E34Cu;
    // 0x23e34c: 0x58a00001  blezl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E34Cu;
    {
        const bool branch_taken_0x23e34c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x23e34c) {
            ctx->pc = 0x23E350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E34Cu;
            // 0x23e350: 0x52823  negu        $a1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E354u;
            goto label_23e354;
        }
    }
    ctx->pc = 0x23E354u;
label_23e354:
    // 0x23e354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e358: 0x10a2ffa7  beq         $a1, $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x23E358u;
    {
        const bool branch_taken_0x23e358 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e358) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E360u;
    // 0x23e360: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x23E360u;
    {
        const bool branch_taken_0x23e360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E360u;
        // 0x23e364: 0xa2240001  sb          $a0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e360) {
            ctx->pc = 0x23E1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e1f8;
        }
    }
    ctx->pc = 0x23E368u;
label_23e368:
    // 0x23e368: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E368u;
    SET_GPR_U32(ctx, 31, 0x23E370u);
    ctx->pc = 0x23E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E368u;
    // 0x23e36c: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E368u, 0x23E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E370u;
label_23e370:
    // 0x23e370: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x23E370u;
    {
        const bool branch_taken_0x23e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E370u;
        // 0x23e374: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e370) {
            ctx->pc = 0x23E254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e254;
        }
    }
    ctx->pc = 0x23E378u;
label_23e378:
    // 0x23e378: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e37c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E37Cu;
    SET_GPR_U32(ctx, 31, 0x23E384u);
    ctx->pc = 0x23E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E37Cu;
    // 0x23e380: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E37Cu, 0x23E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E384u;
label_23e384:
    // 0x23e384: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e388: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E388u;
    SET_GPR_U32(ctx, 31, 0x23E390u);
    ctx->pc = 0x23E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E388u;
    // 0x23e38c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E388u, 0x23E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E390u;
label_23e390:
    // 0x23e390: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e394: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E394u;
    SET_GPR_U32(ctx, 31, 0x23E39Cu);
    ctx->pc = 0x23E398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E394u;
    // 0x23e398: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E394u, 0x23E39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E39Cu;
label_23e39c:
    // 0x23e39c: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x23E39Cu;
    {
        const bool branch_taken_0x23e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e39c) {
            ctx->pc = 0x23E28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e28c;
        }
    }
    ctx->pc = 0x23E3A4u;
label_23e3a4:
    // 0x23e3a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23e3a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23e3a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23e3a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e3ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23e3acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e3b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23e3b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e3b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23e3b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e3b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e3b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e3bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x23E3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3C0u;
        // 0x23e3c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E3C8u;
    // 0x23e3c8: 0x0  nop
    ctx->pc = 0x23e3c8u;
    // NOP
    // 0x23e3cc: 0x0  nop
    ctx->pc = 0x23e3ccu;
    // NOP
    ctx->pc = 0x23e3d0u;
}
