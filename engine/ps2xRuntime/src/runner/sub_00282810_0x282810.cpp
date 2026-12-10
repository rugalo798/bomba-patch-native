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

// Function: sub_00282810
// Address: 0x282810 - 0x282a80
void sub_00282810_0x282810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282810_0x282810");
#endif

    switch (ctx->pc) {
        case 0x282858u: goto label_282858;
        case 0x2828b0u: goto label_2828b0;
        case 0x2828bcu: goto label_2828bc;
        case 0x28296cu: goto label_28296c;
        case 0x282974u: goto label_282974;
        case 0x2829e0u: goto label_2829e0;
        case 0x2829f4u: goto label_2829f4;
        case 0x282a2cu: goto label_282a2c;
        case 0x282a34u: goto label_282a34;
        case 0x282a48u: goto label_282a48;
        case 0x282a50u: goto label_282a50;
        default: break;
    }

    ctx->pc = 0x282810u;

    // 0x282810: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x282810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x282814: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x282814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x282818: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x282818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x28281c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x28281cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x282820: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x282820u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282824: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x282824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x282828: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x282828u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28282c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x282830: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x282830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282834: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x282834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x282838: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x282838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28283c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x282840: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x282840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x282844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x282848: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x282848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28284c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x282850: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x282850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x282854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x282854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282858:
    // 0x282858: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x282858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x28285c: 0x90630128  lbu         $v1, 0x128($v1)
    ctx->pc = 0x28285cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 296)));
    // 0x282860: 0x54640074  bnel        $v1, $a0, . + 4 + (0x74 << 2)
    ctx->pc = 0x282860u;
    {
        const bool branch_taken_0x282860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x282860) {
            ctx->pc = 0x282864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x282860u;
            // 0x282864: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282A34u;
            goto label_282a34;
        }
    }
    ctx->pc = 0x282868u;
    // 0x282868: 0x2161821  addu        $v1, $s0, $s6
    ctx->pc = 0x282868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x28286c: 0x90630040  lbu         $v1, 0x40($v1)
    ctx->pc = 0x28286cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x282870: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x282870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x282874: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x282874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x282878: 0x8c6300a8  lw          $v1, 0xA8($v1)
    ctx->pc = 0x282878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x28287c: 0x10600070  beqz        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x28287Cu;
    {
        const bool branch_taken_0x28287c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28287c) {
            ctx->pc = 0x282A40u;
            goto label_282a40;
        }
    }
    ctx->pc = 0x282884u;
    // 0x282884: 0x9064001d  lbu         $a0, 0x1D($v1)
    ctx->pc = 0x282884u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x282888: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x282888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x28288c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x28288cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x282890: 0x427be  dsrl32      $a0, $a0, 30
    ctx->pc = 0x282890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 30));
    // 0x282894: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x282894u;
    {
        const bool branch_taken_0x282894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x282894) {
            ctx->pc = 0x282A40u;
            goto label_282a40;
        }
    }
    ctx->pc = 0x28289Cu;
    // 0x28289c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x28289cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2828a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2828a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2828a4: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x2828a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2828a8: 0xc0a0be0  jal         func_282F80
    ctx->pc = 0x2828A8u;
    SET_GPR_U32(ctx, 31, 0x2828B0u);
    ctx->pc = 0x2828ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2828A8u;
    // 0x2828ac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F80u, 0x2828A8u, 0x2828B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2828B0u;
label_2828b0:
    // 0x2828b0: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2828b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2828b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2828b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2828b8: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x2828b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2828bc:
    // 0x2828bc: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x2828bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2828c0: 0x90420084  lbu         $v0, 0x84($v0)
    ctx->pc = 0x2828c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x2828c4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2828C4u;
    {
        const bool branch_taken_0x2828c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2828c4) {
            ctx->pc = 0x2828C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2828C4u;
            // 0x2828c8: 0xa0600020  sb          $zero, 0x20($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2828D0u;
            goto label_2828d0;
        }
    }
    ctx->pc = 0x2828CCu;
    // 0x2828cc: 0x0  nop
    ctx->pc = 0x2828ccu;
    // NOP
label_2828d0:
    // 0x2828d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2828d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2828d4: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x2828d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2828d8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2828D8u;
    {
        const bool branch_taken_0x2828d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2828DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828D8u;
        // 0x2828dc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2828d8) {
            ctx->pc = 0x2828BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2828bc;
        }
    }
    ctx->pc = 0x2828E0u;
    // 0x2828e0: 0x2561821  addu        $v1, $s2, $s6
    ctx->pc = 0x2828e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x2828e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2828e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2828e8: 0x90640040  lbu         $a0, 0x40($v1)
    ctx->pc = 0x2828e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x2828ec: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x2828ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2828f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2828f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2828f4: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x2828f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2828f8: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x2828f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2828fc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2828fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x282900: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x282900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x282904: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x282904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x282908: 0xa0670090  sb          $a3, 0x90($v1)
    ctx->pc = 0x282908u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 144), (uint8_t)GPR_U32(ctx, 7));
    // 0x28290c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x28290cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x282910: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x282910u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x282914: 0xa04700a4  sb          $a3, 0xA4($v0)
    ctx->pc = 0x282914u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 7));
    // 0x282918: 0x926500bd  lbu         $a1, 0xBD($s3)
    ctx->pc = 0x282918u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
    // 0x28291c: 0x28a10020  slti        $at, $a1, 0x20
    ctx->pc = 0x28291cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282920: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x282920u;
    {
        const bool branch_taken_0x282920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282920) {
            ctx->pc = 0x282958u;
            goto label_282958;
        }
    }
    ctx->pc = 0x282928u;
    // 0x282928: 0x926400be  lbu         $a0, 0xBE($s3)
    ctx->pc = 0x282928u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 190)));
    // 0x28292c: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x28292cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282930: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x282930u;
    {
        const bool branch_taken_0x282930 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282930) {
            ctx->pc = 0x282958u;
            goto label_282958;
        }
    }
    ctx->pc = 0x282938u;
    // 0x282938: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x282938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x28293c: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x28293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x282940: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x282940u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x282944: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x282944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x282948: 0xa0470090  sb          $a3, 0x90($v0)
    ctx->pc = 0x282948u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 144), (uint8_t)GPR_U32(ctx, 7));
    // 0x28294c: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x28294cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x282950: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x282950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x282954: 0xa04700a4  sb          $a3, 0xA4($v0)
    ctx->pc = 0x282954u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 7));
label_282958:
    // 0x282958: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28295c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28295cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282960: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x282960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x282964: 0xc0a0aa0  jal         func_282A80
    ctx->pc = 0x282964u;
    SET_GPR_U32(ctx, 31, 0x28296Cu);
    ctx->pc = 0x282968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282964u;
    // 0x282968: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282A80u, 0x282964u, 0x28296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28296Cu;
label_28296c:
    // 0x28296c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x28296cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x282970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282974:
    // 0x282974: 0x92240040  lbu         $a0, 0x40($s1)
    ctx->pc = 0x282974u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x282978: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x282978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x28297c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x282980: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x282980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x282984: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x282984u;
    {
        const bool branch_taken_0x282984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282984u;
        // 0x282988: 0x8c6500a8  lw          $a1, 0xA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282984) {
            ctx->pc = 0x282A48u;
            goto label_282a48;
        }
    }
    ctx->pc = 0x28298Cu;
    // 0x28298c: 0x2843821  addu        $a3, $s4, $a0
    ctx->pc = 0x28298cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x282990: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x282990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x282994: 0x90e30167  lbu         $v1, 0x167($a3)
    ctx->pc = 0x282994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 359)));
    // 0x282998: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x282998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x28299c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28299cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2829a0: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x2829a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2829a4: 0x0  nop
    ctx->pc = 0x2829a4u;
    // NOP
    // 0x2829a8: 0x2010  mfhi        $a0
    ctx->pc = 0x2829a8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2829ac: 0x90e20147  lbu         $v0, 0x147($a3)
    ctx->pc = 0x2829acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 327)));
    // 0x2829b0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2829b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2829b4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2829b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2829b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2829b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2829bc: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2829bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2829c0: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2829c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2829c4: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2829c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2829c8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2829c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2829cc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2829ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2829d0: 0x0  nop
    ctx->pc = 0x2829d0u;
    // NOP
    // 0x2829d4: 0x1010  mfhi        $v0
    ctx->pc = 0x2829d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2829d8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2829d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2829dc: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x2829dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2829e0:
    // 0x2829e0: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x2829e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2829e4: 0x90460128  lbu         $a2, 0x128($v0)
    ctx->pc = 0x2829e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x2829e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2829e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829ec: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2829ECu;
    SET_GPR_U32(ctx, 31, 0x2829F4u);
    ctx->pc = 0x2829F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2829ECu;
    // 0x2829f0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x2829ECu, 0x2829F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2829F4u;
label_2829f4:
    // 0x2829f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2829f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2829f8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x2829f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2829fc: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x2829fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282a00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x282a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x282a04: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x282A04u;
    {
        const bool branch_taken_0x282a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x282A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A04u;
        // 0x282a08: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a04) {
            ctx->pc = 0x282974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282974;
        }
    }
    ctx->pc = 0x282A0Cu;
    // 0x282a0c: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x282a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x282a10: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x282a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x282a14: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x282A14u;
    {
        const bool branch_taken_0x282a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282a14) {
            ctx->pc = 0x282A40u;
            goto label_282a40;
        }
    }
    ctx->pc = 0x282A1Cu;
    // 0x282a1c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x282a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a20: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x282a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x282a24: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x282A24u;
    SET_GPR_U32(ctx, 31, 0x282A2Cu);
    ctx->pc = 0x282A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282A24u;
    // 0x282a28: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x282A24u, 0x282A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282A2Cu;
label_282a2c:
    // 0x282a2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x282A2Cu;
    {
        const bool branch_taken_0x282a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A2Cu;
        // 0x282a30: 0xaef20000  sw          $s2, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a2c) {
            ctx->pc = 0x282A40u;
            goto label_282a40;
        }
    }
    ctx->pc = 0x282A34u;
label_282a34:
    // 0x282a34: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x282a34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282a38: 0x1460ff87  bnez        $v1, . + 4 + (-0x79 << 2)
    ctx->pc = 0x282A38u;
    {
        const bool branch_taken_0x282a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282a38) {
            ctx->pc = 0x282858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282858;
        }
    }
    ctx->pc = 0x282A40u;
label_282a40:
    // 0x282a40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x282A40u;
    {
        const bool branch_taken_0x282a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x282a40) {
            ctx->pc = 0x282A50u;
            goto label_282a50;
        }
    }
    ctx->pc = 0x282A48u;
label_282a48:
    // 0x282a48: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x282A48u;
    {
        const bool branch_taken_0x282a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A48u;
        // 0x282a4c: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a48) {
            ctx->pc = 0x2829E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2829e0;
        }
    }
    ctx->pc = 0x282A50u;
label_282a50:
    // 0x282a50: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x282a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x282a54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x282a54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x282a58: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x282a58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x282a5c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x282a5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x282a60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x282a60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282a64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x282a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282a68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x282a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282a6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x282a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x282a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282a74: 0x3e00008  jr          $ra
    ctx->pc = 0x282A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A74u;
        // 0x282a78: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282A7Cu;
    // 0x282a7c: 0x0  nop
    ctx->pc = 0x282a7cu;
    // NOP
    ctx->pc = 0x282a80u;
}
