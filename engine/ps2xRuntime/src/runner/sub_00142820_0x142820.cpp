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

// Function: sub_00142820
// Address: 0x142820 - 0x142a90
void sub_00142820_0x142820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142820_0x142820");
#endif

    switch (ctx->pc) {
        case 0x14289cu: goto label_14289c;
        case 0x1428c4u: goto label_1428c4;
        case 0x1428f8u: goto label_1428f8;
        case 0x142974u: goto label_142974;
        case 0x14297cu: goto label_14297c;
        case 0x1429f8u: goto label_1429f8;
        case 0x142a1cu: goto label_142a1c;
        case 0x142a44u: goto label_142a44;
        case 0x142a60u: goto label_142a60;
        default: break;
    }

    ctx->pc = 0x142820u;

    // 0x142820: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x142820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x142824: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x142824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142828: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x142828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14282c: 0x2463a828  addiu       $v1, $v1, -0x57D8
    ctx->pc = 0x14282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944808));
    // 0x142830: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x142830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x142834: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x142834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x142838: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x142838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14283c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x142840: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x142840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x142844: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x142844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142848: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x142848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14284c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x142850: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x142850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x142854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x142858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x142858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14285c: 0x90c2001e  lbu         $v0, 0x1E($a2)
    ctx->pc = 0x14285cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x142860: 0x90a40014  lbu         $a0, 0x14($a1)
    ctx->pc = 0x142860u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x142864: 0x90de001c  lbu         $fp, 0x1C($a2)
    ctx->pc = 0x142864u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x142868: 0x90d7001d  lbu         $s7, 0x1D($a2)
    ctx->pc = 0x142868u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 29)));
    // 0x14286c: 0x90d1001f  lbu         $s1, 0x1F($a2)
    ctx->pc = 0x14286cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 31)));
    // 0x142870: 0x8cd60024  lw          $s6, 0x24($a2)
    ctx->pc = 0x142870u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x142874: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x142874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x142878: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x142878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14287c: 0x94c50012  lhu         $a1, 0x12($a2)
    ctx->pc = 0x14287cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x142880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x142880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142884: 0x2a880  sll         $s5, $v0, 2
    ctx->pc = 0x142884u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x142888: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x142888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x14288c: 0x64020020  daddiu      $v0, $zero, 0x20
    ctx->pc = 0x14288cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x142890: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142894: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x142894u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142898: 0x2659021  addu        $s2, $s3, $a1
    ctx->pc = 0x142898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_14289c:
    // 0x14289c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x14289cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1428a0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1428A0u;
    {
        const bool branch_taken_0x1428a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1428a0) {
            ctx->pc = 0x1428F8u;
            goto label_1428f8;
        }
    }
    ctx->pc = 0x1428A8u;
    // 0x1428a8: 0x92020069  lbu         $v0, 0x69($s0)
    ctx->pc = 0x1428a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 105)));
    // 0x1428ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1428ACu;
    {
        const bool branch_taken_0x1428ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1428ac) {
            ctx->pc = 0x1428F8u;
            goto label_1428f8;
        }
    }
    ctx->pc = 0x1428B4u;
    // 0x1428b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1428b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1428b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1428b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1428bc: 0xc050c1c  jal         func_143070
    ctx->pc = 0x1428BCu;
    SET_GPR_U32(ctx, 31, 0x1428C4u);
    ctx->pc = 0x1428C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1428BCu;
    // 0x1428c0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143070u, 0x1428BCu, 0x1428C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1428C4u;
label_1428c4:
    // 0x1428c4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1428c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1428c8: 0x2442a830  addiu       $v0, $v0, -0x57D0
    ctx->pc = 0x1428c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944816));
    // 0x1428cc: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x1428ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1428d0: 0x64020020  daddiu      $v0, $zero, 0x20
    ctx->pc = 0x1428d0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x1428d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1428d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1428d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1428d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1428dc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1428dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x1428e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1428e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1428e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1428E4u;
    {
        const bool branch_taken_0x1428e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1428E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1428E4u;
        // 0x1428e8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1428e4) {
            ctx->pc = 0x142908u;
            goto label_142908;
        }
    }
    ctx->pc = 0x1428ECu;
    // 0x1428ec: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1428ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1428f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1428F0u;
    {
        const bool branch_taken_0x1428f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1428f0) {
            ctx->pc = 0x142908u;
            goto label_142908;
        }
    }
    ctx->pc = 0x1428F8u;
label_1428f8:
    // 0x1428f8: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1428f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1428fc: 0x1600ffe7  bnez        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1428FCu;
    {
        const bool branch_taken_0x1428fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1428fc) {
            ctx->pc = 0x14289Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14289c;
        }
    }
    ctx->pc = 0x142904u;
    // 0x142904: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142908:
    // 0x142908: 0x12000044  beqz        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x142908u;
    {
        const bool branch_taken_0x142908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x142908) {
            ctx->pc = 0x142A1Cu;
            goto label_142a1c;
        }
    }
    ctx->pc = 0x142910u;
    // 0x142910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x142910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142914: 0x92040068  lbu         $a0, 0x68($s0)
    ctx->pc = 0x142914u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x142918: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x142918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14291c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x14291cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142920: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142924: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x142924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x142928: 0x24428ff0  addiu       $v0, $v0, -0x7010
    ctx->pc = 0x142928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938608));
    // 0x14292c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14292cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142930: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x142930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142934: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x142934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x142938: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x142938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x14293c: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x14293cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x142940: 0x24a58cf0  addiu       $a1, $a1, -0x7310
    ctx->pc = 0x142940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    // 0x142944: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x142944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x142948: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x142948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14294c: 0x2442a83c  addiu       $v0, $v0, -0x57C4
    ctx->pc = 0x14294cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944828));
    // 0x142950: 0x24848d50  addiu       $a0, $a0, -0x72B0
    ctx->pc = 0x142950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937936));
    // 0x142954: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x142954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x142958: 0x64020020  daddiu      $v0, $zero, 0x20
    ctx->pc = 0x142958u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x14295c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14295cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142960: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x142960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142964: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x142964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x142968: 0x2a982  srl         $s5, $v0, 6
    ctx->pc = 0x142968u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x14296c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x14296Cu;
    SET_GPR_U32(ctx, 31, 0x142974u);
    ctx->pc = 0x142970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14296Cu;
    // 0x142970: 0x153980  sll         $a3, $s5, 6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x14296Cu, 0x142974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142974u;
label_142974:
    // 0x142974: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x142974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x142978: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x142978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_14297c:
    // 0x14297c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x14297cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x142980: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x142980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x142984: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x142984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x142988: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x142988u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x14298c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x14298cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x142990: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x142990u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x142994: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x142994u;
    {
        const bool branch_taken_0x142994 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x142998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142994u;
        // 0x142998: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142994) {
            ctx->pc = 0x14297Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14297c;
        }
    }
    ctx->pc = 0x14299Cu;
    // 0x14299c: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x14299cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x1429a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1429a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1429a4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1429a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1429a8: 0x15903c  dsll32      $s2, $s5, 0
    ctx->pc = 0x1429a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) << (32 + 0));
    // 0x1429ac: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1429acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1429b0: 0x17983c  dsll32      $s3, $s7, 0
    ctx->pc = 0x1429b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) << (32 + 0));
    // 0x1429b4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1429b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1429b8: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x1429b8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x1429bc: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x1429bcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1429c0: 0x132e3c  dsll32      $a1, $s3, 24
    ctx->pc = 0x1429c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1429c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1429c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1429c8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1429c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1429cc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1429ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1429d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1429d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1429d4: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x1429d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1429d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1429d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1429dc: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x1429dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1429e0: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x1429e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1429e4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1429e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1429e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1429e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1429ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1429ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1429f0: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x1429F0u;
    SET_GPR_U32(ctx, 31, 0x1429F8u);
    ctx->pc = 0x1429F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1429F0u;
    // 0x1429f4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x1429F0u, 0x1429F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1429F8u;
label_1429f8:
    // 0x1429f8: 0x12217c  dsll32      $a0, $s2, 5
    ctx->pc = 0x1429f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 5));
    // 0x1429fc: 0x131cfc  dsll32      $v1, $s3, 19
    ctx->pc = 0x1429fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 19));
    // 0x142a00: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x142a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x142a04: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x142a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x142a08: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x142a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x142a0c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x142a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x142a10: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x142a10u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
    // 0x142a14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x142A14u;
    {
        const bool branch_taken_0x142a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A14u;
        // 0x142a18: 0xae15006c  sw          $s5, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142a14) {
            ctx->pc = 0x142A60u;
            goto label_142a60;
        }
    }
    ctx->pc = 0x142A1Cu;
label_142a1c:
    // 0x142a1c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x142a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x142a20: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x142a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x142a24: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x142a24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x142a28: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x142a28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x142a2c: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x142a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x142a30: 0x24a58cf0  addiu       $a1, $a1, -0x7310
    ctx->pc = 0x142a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    // 0x142a34: 0x2406058e  addiu       $a2, $zero, 0x58E
    ctx->pc = 0x142a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1422));
    // 0x142a38: 0x24e78d90  addiu       $a3, $a3, -0x7270
    ctx->pc = 0x142a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938000));
    // 0x142a3c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x142A3Cu;
    SET_GPR_U32(ctx, 31, 0x142A44u);
    ctx->pc = 0x142A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142A3Cu;
    // 0x142a40: 0x25088db0  addiu       $t0, $t0, -0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x142A3Cu, 0x142A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142A44u;
label_142a44:
    // 0x142a44: 0x0  nop
    ctx->pc = 0x142a44u;
    // NOP
    // 0x142a48: 0x0  nop
    ctx->pc = 0x142a48u;
    // NOP
    // 0x142a4c: 0x0  nop
    ctx->pc = 0x142a4cu;
    // NOP
    // 0x142a50: 0x0  nop
    ctx->pc = 0x142a50u;
    // NOP
    // 0x142a54: 0x0  nop
    ctx->pc = 0x142a54u;
    // NOP
    // 0x142a58: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x142A58u;
    {
        const bool branch_taken_0x142a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142a58) {
            ctx->pc = 0x142A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142a44;
        }
    }
    ctx->pc = 0x142A60u;
label_142a60:
    // 0x142a60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x142a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x142a64: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x142a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142a68: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x142a68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x142a6c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x142a6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x142a70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x142a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x142a74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x142a74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x142a78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x142a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142a7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x142a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142a84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142a88: 0x3e00008  jr          $ra
    ctx->pc = 0x142A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142A88u;
        // 0x142a8c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142A90u;
}
